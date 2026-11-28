/*
 * XREFs of IsReusableAssignment @ 0x1C00A0C54
 * Callers:
 *     InetAcquirePort @ 0x1C0023388 (InetAcquirePort.c)
 *     SelectPortFromRange @ 0x1C00B8268 (SelectPortFromRange.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     RtlStringCbPrintfW @ 0x1C00A0F70 (RtlStringCbPrintfW.c)
 *     QueryPortEndpointLocalAddress @ 0x1C00A10D8 (QueryPortEndpointLocalAddress.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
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
        _DWORD *a9,
        __int64 a10,
        struct _KLOCK_QUEUE_HANDLE *a11)
{
  __int64 v12; // rdi
  int v13; // eax
  __int64 i; // rsi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(unsigned __int64, __int64); // rax
  __int64 v17; // rdx
  void *v18; // rdi
  int v19; // eax
  NTSTATUS v20; // ecx
  BOOLEAN v21; // bl
  __int64 v22; // r8
  __int64 result; // rax
  GENERIC_MAPPING *GenericMapping; // rax
  int AccessStatus; // [rsp+48h] [rbp-B8h]
  NTSTATUS v26; // [rsp+60h] [rbp-A0h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+64h] [rbp-9Ch] BYREF
  _WORD v28[2]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v29[4]; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v30; // [rsp+70h] [rbp-90h]
  PKLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h]
  __int64 v32; // [rsp+80h] [rbp-80h]
  _DWORD *v33; // [rsp+88h] [rbp-78h] BYREF
  PETHREAD Thread; // [rsp+90h] [rbp-70h]
  __int64 v35; // [rsp+98h] [rbp-68h]
  PEPROCESS Process; // [rsp+A0h] [rbp-60h]
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A8h] [rbp-58h] BYREF
  _UNICODE_STRING v38; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING v39; // [rsp+D8h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-18h] BYREF
  wchar_t pszDest[16]; // [rsp+F8h] [rbp-8h] BYREF

  Process = a6;
  v12 = a1;
  Thread = a7;
  LockHandle = a11;
  v13 = *a3;
  v30 = a4;
  v35 = a2;
  v32 = a1;
  if ( (v13 & 4) != 0 )
    return 3221225506LL;
  if ( (v13 & 1) == 0 || (a5 & 2) == 0 )
  {
    for ( i = *((_QWORD *)a3 + 1); ; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( !i )
        return 0LL;
      v15 = QueryPortEndpointLocalAddress(v12, i, v28, &v33);
      if ( v15 != -1 )
        break;
LABEL_31:
      ;
    }
    KeReleaseInStackQueuedSpinLock(LockHandle);
    v16 = *(__int64 (__fastcall **)(unsigned __int64, __int64))(v12 + 120);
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
    if ( v33 == a9 )
      goto LABEL_12;
    if ( v33 )
    {
      if ( a9 )
      {
        if ( *v33 == *a9 )
        {
LABEL_12:
          v19 = -1073741802;
          goto LABEL_13;
        }
        v19 = 0;
      }
      else
      {
        v19 = (a5 & 0x20) != 0 ? 0xC0000043 : 0;
      }
    }
    else
    {
      v19 = v18 != 0LL ? 259 : -1073741790;
    }
LABEL_13:
    v26 = v19;
    if ( *(_QWORD *)(v32 + 136) )
    {
      LOBYTE(v17) = i & 3;
      if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD))(v32 + 136))(
             i & 0xFFFFFFFFFFFFFFFCuLL,
             v17,
             0LL) )
      {
        v19 = v26;
      }
      else
      {
        v19 = (a5 & 0x20) != 0 ? v26 : 0;
        v26 = v19;
      }
    }
    if ( v19 != -1073741802 )
      goto LABEL_22;
    if ( (a5 & 0x10) != 0 )
    {
      v20 = v18 == 0LL ? 0xC0000022 : 0;
      goto LABEL_21;
    }
    if ( v28[0] == a8 && v15 == a10 )
    {
      v20 = (a5 & *(_BYTE *)a3 & 8) != 0 ? 259 : -1073741757;
      goto LABEL_21;
    }
    if ( v28[0] )
    {
      if ( !a8 )
        goto LABEL_49;
      if ( v28[0] != a8 )
      {
LABEL_20:
        v20 = 0;
LABEL_21:
        v26 = v20;
LABEL_22:
        SeCaptureSubjectContextEx(Thread, Process, &SubjectContext);
        SeLockSubjectContext(&SubjectContext);
        if ( v26 == 259 )
        {
          GenericMapping = IoGetFileObjectGenericMapping();
          v21 = SeAccessCheck(v18, &SubjectContext, 1u, 3u, 0, 0LL, GenericMapping, 1, &GrantedAccess, &v26);
        }
        else if ( v26 < 0 )
        {
          v21 = 0;
          GrantedAccess = 0;
        }
        else
        {
          v21 = 1;
          GrantedAccess = 3;
        }
        RtlInitUnicodeString(&DestinationString, L"TCP/IP");
        RtlInitUnicodeString(&v39, L"InternetPort");
        RtlStringCbPrintfW(pszDest, 0x20uLL, L"Port %u", v30);
        RtlInitUnicodeString(&v38, (PCWSTR)pszDest);
        if ( v18 )
        {
          LOBYTE(AccessStatus) = v21;
          SeOpenObjectAuditAlarmForNonObObject(
            &DestinationString,
            0LL,
            &v39,
            &v38,
            v18,
            &SubjectContext,
            3,
            GrantedAccess,
            0LL,
            AccessStatus,
            v29);
        }
        SeUnlockSubjectContext(&SubjectContext);
        SeReleaseSubjectContext(&SubjectContext);
        if ( v18 )
          ObDereferenceSecurityDescriptor(v18, 1LL, v22);
        RtlAcquireWriteLock(v35, LockHandle);
        result = (unsigned int)v26;
        if ( v26 < 0 )
          return result;
        v12 = v32;
        goto LABEL_31;
      }
      if ( v15 )
      {
        if ( a10 )
          goto LABEL_20;
LABEL_49:
        v20 = (a5 & 0x20) != 0 ? 0xC0000043 : 0;
        goto LABEL_21;
      }
    }
    v20 = v18 != 0LL ? 259 : -1073741790;
    goto LABEL_21;
  }
  return 0LL;
}
