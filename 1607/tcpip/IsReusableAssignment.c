/*
 * XREFs of IsReusableAssignment @ 0x1C0085728
 * Callers:
 *     InetAcquirePort @ 0x1C006256C (InetAcquirePort.c)
 *     SelectPortFromRange @ 0x1C00BF450 (SelectPortFromRange.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     RtlStringCbPrintfW @ 0x1C00859FC (RtlStringCbPrintfW.c)
 *     QueryPortEndpointLocalAddress @ 0x1C0085D14 (QueryPortEndpointLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsReusableAssignment(
        __int64 a1,
        __int64 a2,
        int *a3,
        unsigned int a4,
        unsigned __int8 a5,
        struct _KPROCESS *a6,
        struct _KTHREAD *a7,
        __int16 a8,
        __int64 a9,
        struct _KLOCK_QUEUE_HANDLE *a10)
{
  __int64 v11; // rdi
  int v12; // eax
  __int64 i; // rbx
  __int64 result; // rax
  __int64 PortEndpointLocalAddress; // rsi
  __int64 (__fastcall *v16)(unsigned __int64, __int64); // rax
  __int64 v17; // rdx
  void *v18; // rdi
  unsigned __int8 (__fastcall *v19)(unsigned __int64, __int64, _QWORD); // rax
  NTSTATUS v20; // ecx
  NTSTATUS v21; // ecx
  BOOLEAN v22; // si
  GENERIC_MAPPING *GenericMapping; // rax
  int AccessStatus; // [rsp+48h] [rbp-B8h]
  NTSTATUS v25; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v26[4]; // [rsp+64h] [rbp-9Ch] BYREF
  _WORD v27[2]; // [rsp+68h] [rbp-98h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v29; // [rsp+70h] [rbp-90h]
  PKLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h]
  __int64 v31; // [rsp+80h] [rbp-80h]
  PEPROCESS Process; // [rsp+88h] [rbp-78h]
  PETHREAD Thread; // [rsp+90h] [rbp-70h]
  __int64 v34; // [rsp+98h] [rbp-68h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING v36; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING v37; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-20h] BYREF
  wchar_t pszDest[16]; // [rsp+F0h] [rbp-10h] BYREF

  Process = a6;
  v11 = a1;
  Thread = a7;
  LockHandle = a10;
  v12 = *a3;
  v29 = a4;
  v34 = a2;
  v31 = a1;
  if ( (v12 & 4) != 0 )
    return 3221225506LL;
  if ( (v12 & 1) == 0 || (a5 & 2) == 0 )
  {
    for ( i = *((_QWORD *)a3 + 1); ; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( !i )
        return 0LL;
      v25 = -1073741802;
      PortEndpointLocalAddress = QueryPortEndpointLocalAddress(v11, i, v27);
      if ( PortEndpointLocalAddress != -1 )
        break;
LABEL_7:
      ;
    }
    KeReleaseInStackQueuedSpinLock(LockHandle);
    v16 = *(__int64 (__fastcall **)(unsigned __int64, __int64))(v11 + 120);
    v17 = 0LL;
    if ( v16 )
    {
      LOBYTE(v17) = i & 3;
      v18 = (void *)v16(i & 0xFFFFFFFFFFFFFFFCuLL, v17);
      v17 = 0LL;
    }
    else
    {
      v18 = 0LL;
    }
    v19 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD))(v31 + 136);
    if ( !v19 || (LOBYTE(v17) = i & 3, v19(i & 0xFFFFFFFFFFFFFFFCuLL, v17, 0LL)) )
    {
      v20 = v25;
    }
    else
    {
      v20 = (a5 & 0x20) != 0 ? v25 : 0;
      v25 = v20;
    }
    if ( v20 != -1073741802 )
    {
LABEL_22:
      SeCaptureSubjectContextEx(Thread, Process, &SubjectContext);
      SeLockSubjectContext(&SubjectContext);
      if ( v25 == 259 )
      {
        GenericMapping = IoGetFileObjectGenericMapping();
        v22 = SeAccessCheck(v18, &SubjectContext, 1u, 3u, 0, 0LL, GenericMapping, 1, &GrantedAccess, &v25);
      }
      else if ( v25 < 0 )
      {
        v22 = 0;
        GrantedAccess = 0;
      }
      else
      {
        v22 = 1;
        GrantedAccess = 3;
      }
      RtlInitUnicodeString(&DestinationString, L"TCP/IP");
      RtlInitUnicodeString(&v37, L"InternetPort");
      RtlStringCbPrintfW(pszDest, 0x20uLL, L"Port %u", v29);
      RtlInitUnicodeString(&v36, (PCWSTR)pszDest);
      if ( v18 )
      {
        LOBYTE(AccessStatus) = v22;
        SeOpenObjectAuditAlarmForNonObObject(
          &DestinationString,
          0LL,
          &v37,
          &v36,
          v18,
          &SubjectContext,
          3,
          GrantedAccess,
          0LL,
          AccessStatus,
          v26);
      }
      SeUnlockSubjectContext(&SubjectContext);
      SeReleaseSubjectContext(&SubjectContext);
      if ( v18 )
        ObDereferenceSecurityDescriptor(v18, 1LL);
      RtlAcquireWriteLock(v34, LockHandle);
      result = (unsigned int)v25;
      if ( v25 < 0 )
        return result;
      v11 = v31;
      goto LABEL_7;
    }
    if ( (a5 & 0x10) != 0 )
    {
      v21 = v18 == 0LL ? 0xC0000022 : 0;
      goto LABEL_21;
    }
    if ( v27[0] == a8 && PortEndpointLocalAddress == a9 )
    {
      v21 = (a5 & *(_BYTE *)a3 & 8) != 0 ? 259 : -1073741757;
      goto LABEL_21;
    }
    if ( v27[0] )
    {
      if ( !a8 )
        goto LABEL_42;
      if ( v27[0] != a8 )
      {
LABEL_20:
        v21 = 0;
LABEL_21:
        v25 = v21;
        goto LABEL_22;
      }
      if ( PortEndpointLocalAddress )
      {
        if ( a9 )
          goto LABEL_20;
LABEL_42:
        v21 = (a5 & 0x20) != 0 ? 0xC0000043 : 0;
        goto LABEL_21;
      }
    }
    v21 = v18 != 0LL ? 259 : -1073741790;
    goto LABEL_21;
  }
  return 0LL;
}
