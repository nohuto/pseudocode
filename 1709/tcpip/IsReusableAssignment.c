/*
 * XREFs of IsReusableAssignment @ 0x1C009BF40
 * Callers:
 *     InetAcquirePort @ 0x1C00758DC (InetAcquirePort.c)
 *     SelectPortFromRange @ 0x1C00A8528 (SelectPortFromRange.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C00B7518 (RtlStringCbPrintfW.c)
 *     QueryPortEndpointLocalAddress @ 0x1C00B7B4C (QueryPortEndpointLocalAddress.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsReusableAssignment(
        __int64 a1,
        KSPIN_LOCK *a2,
        int *a3,
        unsigned int a4,
        unsigned __int8 a5,
        struct _KPROCESS *a6,
        struct _KTHREAD *a7,
        __int16 a8,
        __int64 a9,
        struct _KLOCK_QUEUE_HANDLE *a10)
{
  __int64 v11; // rbx
  int v12; // eax
  __int64 result; // rax
  __int64 i; // rdi
  __int64 PortEndpointLocalAddress; // rsi
  __int64 (__fastcall *v16)(unsigned __int64, __int64); // rax
  __int64 v17; // rdx
  void *v18; // rbx
  unsigned __int8 (__fastcall *v19)(unsigned __int64, __int64, _QWORD); // rax
  NTSTATUS v20; // ecx
  NTSTATUS v21; // ecx
  BOOLEAN v22; // si
  PKSPIN_LOCK v23; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  int AccessStatus; // [rsp+48h] [rbp-B8h]
  NTSTATUS v26; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v27[4]; // [rsp+64h] [rbp-9Ch] BYREF
  _WORD v28[2]; // [rsp+68h] [rbp-98h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v30; // [rsp+70h] [rbp-90h]
  PKLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h]
  __int64 v32; // [rsp+80h] [rbp-80h]
  PEPROCESS Process; // [rsp+88h] [rbp-78h]
  PETHREAD Thread; // [rsp+90h] [rbp-70h]
  PKSPIN_LOCK SpinLock; // [rsp+98h] [rbp-68h]
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING v37; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING v38; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-20h] BYREF
  wchar_t pszDest[16]; // [rsp+F0h] [rbp-10h] BYREF

  Process = a6;
  v11 = a1;
  Thread = a7;
  LockHandle = a10;
  v12 = *a3;
  v30 = a4;
  SpinLock = a2;
  v32 = a1;
  if ( (v12 & 4) != 0 )
    return 3221225506LL;
  if ( (v12 & 1) == 0 || (a5 & 2) == 0 )
  {
    for ( i = *((_QWORD *)a3 + 1); ; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( !i )
        return 0LL;
      v26 = -1073741802;
      PortEndpointLocalAddress = QueryPortEndpointLocalAddress(v11, i, v28);
      if ( PortEndpointLocalAddress != -1 )
        break;
LABEL_31:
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
    v19 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD))(v32 + 136);
    if ( !v19 || (LOBYTE(v17) = i & 3, v19(i & 0xFFFFFFFFFFFFFFFCuLL, v17, 0LL)) )
    {
      v20 = v26;
    }
    else
    {
      v20 = (a5 & 0x20) != 0 ? v26 : 0;
      v26 = v20;
    }
    if ( v20 != -1073741802 )
    {
LABEL_20:
      SeCaptureSubjectContextEx(Thread, Process, &SubjectContext);
      SeLockSubjectContext(&SubjectContext);
      if ( v26 == 259 )
      {
        GenericMapping = IoGetFileObjectGenericMapping();
        v22 = SeAccessCheck(v18, &SubjectContext, 1u, 3u, 0, 0LL, GenericMapping, 1, &GrantedAccess, &v26);
      }
      else if ( v26 < 0 )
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
      RtlInitUnicodeString(&v38, L"InternetPort");
      RtlStringCbPrintfW(pszDest, 0x20uLL, L"Port %u", v30);
      RtlInitUnicodeString(&v37, (PCWSTR)pszDest);
      if ( v18 )
      {
        LOBYTE(AccessStatus) = v22;
        SeOpenObjectAuditAlarmForNonObObject(
          &DestinationString,
          0LL,
          &v38,
          &v37,
          v18,
          &SubjectContext,
          3,
          GrantedAccess,
          0LL,
          AccessStatus,
          v27);
      }
      SeUnlockSubjectContext(&SubjectContext);
      SeReleaseSubjectContext(&SubjectContext);
      if ( v18 )
        ObDereferenceSecurityDescriptor(v18, 1LL);
      v23 = SpinLock;
      KeAcquireInStackQueuedSpinLock(SpinLock, LockHandle);
      while ( *((_DWORD *)v23 + 2) )
        ;
      result = (unsigned int)v26;
      if ( v26 < 0 )
        return result;
      v11 = v32;
      goto LABEL_31;
    }
    if ( (a5 & 0x10) != 0 )
    {
      v21 = v18 == 0LL ? 0xC0000022 : 0;
      goto LABEL_19;
    }
    if ( v28[0] == a8 && PortEndpointLocalAddress == a9 )
    {
      v21 = (a5 & *(_BYTE *)a3 & 8) != 0 ? 259 : -1073741757;
      goto LABEL_19;
    }
    if ( v28[0] )
    {
      if ( !a8 )
        goto LABEL_40;
      if ( v28[0] != a8 )
      {
LABEL_18:
        v21 = 0;
LABEL_19:
        v26 = v21;
        goto LABEL_20;
      }
      if ( PortEndpointLocalAddress )
      {
        if ( a9 )
          goto LABEL_18;
LABEL_40:
        v21 = (a5 & 0x20) != 0 ? 0xC0000043 : 0;
        goto LABEL_19;
      }
    }
    v21 = v18 != 0LL ? 259 : -1073741790;
    goto LABEL_19;
  }
  return 0LL;
}
