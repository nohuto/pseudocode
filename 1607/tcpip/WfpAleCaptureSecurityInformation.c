/*
 * XREFs of WfpAleCaptureSecurityInformation @ 0x1C006BA30
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1C006B4F0 (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C006C120 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpAleEndpointCreationAccessCheck @ 0x1C014DF9C (WfpAleEndpointCreationAccessCheck.c)
 */

__int64 __fastcall WfpAleCaptureSecurityInformation(__int64 a1, struct _KPROCESS *a2, struct _KTHREAD *CurrentThread)
{
  __int64 v5; // rdi
  char v6; // r14
  PACCESS_TOKEN ClientToken; // r15
  PVOID v8; // rcx
  __int64 v9; // rbx
  HANDLE v10; // rdi
  unsigned int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  PVOID v16; // r15
  HANDLE v17; // rdi
  unsigned int v18; // eax
  __int64 v19; // rcx
  unsigned int v20; // eax
  __int64 v21; // rcx
  PVOID v22; // rcx
  __int64 v23; // r15
  ULONG_PTR v24; // rdi
  bool v25; // bl
  __int64 v26; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v27; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v29; // rcx
  char v30; // r9
  signed __int32 v31; // edx
  _DWORD *v32; // rcx
  __int64 v34; // [rsp+40h] [rbp-F8h] BYREF
  struct _KPROCESS *v35; // [rsp+48h] [rbp-F0h]
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp-E8h] BYREF
  PVOID Object; // [rsp+58h] [rbp-E0h]
  PVOID TokenInformation; // [rsp+60h] [rbp-D8h] BYREF
  PVOID P; // [rsp+68h] [rbp-D0h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v40; // [rsp+70h] [rbp-C8h]
  __int64 v41; // [rsp+78h] [rbp-C0h]
  __int64 v42; // [rsp+80h] [rbp-B8h]
  __int64 v43; // [rsp+88h] [rbp-B0h]
  __int64 v44; // [rsp+90h] [rbp-A8h]
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+98h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+B8h] [rbp-80h] BYREF
  HANDLE v47; // [rsp+C0h] [rbp-78h]
  PACCESS_TOKEN PrimaryToken; // [rsp+C8h] [rbp-70h]
  HANDLE v49; // [rsp+D0h] [rbp-68h] BYREF
  HANDLE v50; // [rsp+D8h] [rbp-60h]
  ULONG_PTR v51; // [rsp+E0h] [rbp-58h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E8h] [rbp-50h] BYREF
  volatile signed __int32 *v54; // [rsp+148h] [rbp+10h]
  __int64 v55; // [rsp+158h] [rbp+20h] BYREF

  v5 = a1;
  v6 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v40 = 0LL;
  if ( !ExGetPreviousMode() )
    a2 = systemProcess;
  v35 = a2;
  SeCaptureSubjectContextEx(CurrentThread, a2, &SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  Object = SubjectContext.PrimaryToken;
  PrimaryToken = SubjectContext.PrimaryToken;
  ClientToken = SubjectContext.ClientToken;
  v9 = WfpAleEndpointCreationAccessCheck(v5, a2, &SubjectContext);
  if ( v9 )
    goto LABEL_82;
  if ( CurrentThread )
  {
    if ( ClientToken )
    {
      v6 = 1;
      v42 = 0LL;
      LOBYTE(v55) = 1;
      v9 = 0LL;
      v10 = 0LL;
      v47 = 0LL;
      v11 = ObOpenObjectByPointer(ClientToken, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &Handle);
      if ( v11 )
      {
        v9 = WfpReportSysErrorAsNtStatus(v12, "ObOpenObjectByPointer", v11);
      }
      else
      {
        v10 = Handle;
        v47 = Handle;
      }
      if ( v9 )
      {
        WfpReportError(v9, "WfpAleOpenTokenObjectByPointer");
      }
      else
      {
        v9 = 0LL;
        TokenInformation = 0LL;
        v41 = ALE_LUID_NULL;
        v13 = SeQueryInformationToken(ClientToken, TokenStatistics, &TokenInformation);
        if ( v13 )
        {
          v9 = WfpReportSysErrorAsNtStatus(v14, "SeQueryInformationToken", v13);
          v8 = TokenInformation;
        }
        else
        {
          v8 = TokenInformation;
          v41 = *((_QWORD *)TokenInformation + 6);
        }
        if ( v8 )
          ExFreePoolWithTag(v8, 0);
        if ( !v9 )
        {
          v9 = WfpAleAcquireTokenInformationFromToken(ClientToken, (__int64)&v55);
          if ( !v9 )
            *(_QWORD *)(a1 + 448) = v42;
        }
      }
      if ( v10 && (_BYTE)v55 )
        ObCloseHandle(v10, 0);
      if ( v9 )
      {
        WfpReportError(v9, "WfpAleCaptureTokenInformation");
        goto LABEL_82;
      }
      v5 = a1;
    }
  }
  else
  {
    v6 = 0;
    CurrentThread = KeGetCurrentThread();
  }
  if ( (*((_DWORD *)CurrentThread + 29) & 0x400) != 0
    || (unsigned __int8)KeIsAttachedProcess()
    || (v15 = *((_QWORD *)CurrentThread + 30)) == 0 )
  {
    v16 = Object;
  }
  else
  {
    *(_QWORD *)(v5 + 656) = *(_QWORD *)(v15 + 5920);
    v16 = Object;
  }
  if ( !v6 )
  {
    if ( !v16 )
    {
      v9 = WfpReportSysErrorAsNtStatus(v8, "WfpAleCaptureSecurityInformation", 3221225596LL);
      goto LABEL_82;
    }
    v44 = 0LL;
    LOBYTE(v34) = 1;
    v9 = 0LL;
    v17 = 0LL;
    v50 = 0LL;
    v18 = ObOpenObjectByPointer(v16, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &v49);
    if ( v18 )
    {
      v9 = WfpReportSysErrorAsNtStatus(v19, "ObOpenObjectByPointer", v18);
    }
    else
    {
      v17 = v49;
      v50 = v49;
    }
    if ( v9 )
    {
      WfpReportError(v9, "WfpAleOpenTokenObjectByPointer");
    }
    else
    {
      v9 = 0LL;
      P = 0LL;
      v43 = ALE_LUID_NULL;
      v20 = SeQueryInformationToken(v16, TokenStatistics, &P);
      if ( v20 )
      {
        v9 = WfpReportSysErrorAsNtStatus(v21, "SeQueryInformationToken", v20);
        v22 = P;
      }
      else
      {
        v22 = P;
        v43 = *((_QWORD *)P + 6);
      }
      if ( v22 )
        ExFreePoolWithTag(v22, 0);
      if ( !v9 )
      {
        v9 = WfpAleAcquireTokenInformationFromToken(v16, (__int64)&v34);
        v23 = a1;
        if ( !v9 )
          *(_QWORD *)(a1 + 448) = v44;
        goto LABEL_47;
      }
    }
    v23 = a1;
LABEL_47:
    if ( v17 && (_BYTE)v34 )
      ObCloseHandle(v17, 0);
    if ( v9 )
    {
      WfpReportError(v9, "WfpAleCaptureTokenInformation");
      goto LABEL_82;
    }
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v23 + 448) + 8LL), 4u);
    goto LABEL_55;
  }
  v23 = a1;
LABEL_55:
  v24 = ((HIBYTE(v35)
        + 37
        * (BYTE6(v35)
         + 37
         * (BYTE5(v35)
          + 37 * (BYTE4(v35) + 37 * (BYTE3(v35) + 37 * (BYTE2(v35) + 37 * (BYTE1(v35) + 37LL * (unsigned __int8)a2))))))) << gAleNumHashEntryBits) | 3;
  v51 = v24;
  v25 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
  if ( !v25 && gWfpPerProContext )
  {
    v26 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v26 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v26 = 4;
    v24 = v51;
  }
  v9 = 0LL;
  v27 = 0LL;
  if ( !v24 )
    v24 = -1LL;
  NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v24, &Context);
  if ( NextEntryHashTable )
  {
    while ( (struct _KPROCESS *)NextEntryHashTable[-4].Linkage.Flink != a2 )
    {
      NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
      if ( !NextEntryHashTable )
        goto LABEL_65;
    }
    v27 = NextEntryHashTable - 4;
  }
LABEL_65:
  if ( v27 )
    v40 = v27;
  else
    v9 = WfpReportSysErrorAsNtStatus(v29, "WfpAlepLookupProcessInformation", 3221226021LL);
  if ( !v9 )
  {
    v54 = (volatile signed __int32 *)&v40[3];
    v30 = BYTE5(v40[3].Linkage.Flink);
    while ( 1 )
    {
      v31 = *v54;
      if ( (*v54 & 2) != 0 || (v31 & 1) == 0 && (v30 || (v31 & 0xFFFFFFFC) == 0) )
        break;
      v29 = *v54 & 3 ^ ((*v54 & 0xFFFFFFFC) + 4);
      if ( v31 == _InterlockedCompareExchange(v54, v29, v31) )
        goto LABEL_77;
    }
    v9 = WfpReportSysErrorAsNtStatus(v29, "WfpAleAcquireProcessInformation", 3221226021LL);
  }
LABEL_77:
  if ( gWfpPerProContext )
  {
    v32 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v32 == 4 )
      *v32 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  if ( !v9 )
    *(_QWORD *)(v23 + 440) = v40;
LABEL_82:
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  if ( v9 )
    WfpReportError(v9, "WfpAleCaptureSecurityInformation");
  return v9;
}
