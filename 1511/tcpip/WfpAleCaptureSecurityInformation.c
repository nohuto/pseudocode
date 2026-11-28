/*
 * XREFs of WfpAleCaptureSecurityInformation @ 0x1C0007440
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1C000B1A0 (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00046B0 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C0004F94 (WfpAleModifyFlagsAtomic.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpAleCaptureTokenId @ 0x1C00774F8 (WfpAleCaptureTokenId.c)
 *     WfpAleOpenTokenObjectByPointer @ 0x1C0077554 (WfpAleOpenTokenObjectByPointer.c)
 */

__int64 __fastcall WfpAleCaptureSecurityInformation(__int64 a1, struct _KPROCESS *a2, struct _KTHREAD *CurrentThread)
{
  __int64 v5; // rbx
  char v6; // r15
  PACCESS_TOKEN v7; // rdi
  int v8; // r12d
  __int64 v9; // rbx
  HANDLE v10; // r12
  __int64 v11; // rax
  PACCESS_TOKEN v12; // rax
  __int64 v13; // rcx
  HANDLE v14; // r12
  __int64 v15; // r13
  ULONG_PTR v16; // r12
  bool v17; // bl
  __int64 v18; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v21; // rcx
  char v22; // r9
  signed __int32 v23; // edx
  _DWORD *v24; // rcx
  int v26; // [rsp+30h] [rbp-C8h]
  BOOLEAN EffectiveOnly; // [rsp+40h] [rbp-B8h] BYREF
  BOOLEAN CopyOnOpen[3]; // [rsp+41h] [rbp-B7h] BYREF
  int v29; // [rsp+44h] [rbp-B4h]
  struct _LOCK_STATE_EX LockState; // [rsp+48h] [rbp-B0h] BYREF
  HANDLE v31; // [rsp+50h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A0h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v33; // [rsp+60h] [rbp-98h]
  PACCESS_TOKEN v34; // [rsp+68h] [rbp-90h]
  unsigned __int8 *v35; // [rsp+70h] [rbp-88h] BYREF
  unsigned __int8 *v36; // [rsp+78h] [rbp-80h] BYREF
  unsigned __int8 v37[8]; // [rsp+80h] [rbp-78h] BYREF
  unsigned __int8 v38[8]; // [rsp+88h] [rbp-70h] BYREF
  ULONG_PTR v39; // [rsp+90h] [rbp-68h]
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+98h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A0h] [rbp-58h] BYREF
  volatile signed __int32 *v43; // [rsp+108h] [rbp+10h]
  __int64 v44; // [rsp+110h] [rbp+18h] BYREF
  __int64 v45; // [rsp+118h] [rbp+20h] BYREF

  v5 = a1;
  v6 = 0;
  v7 = 0LL;
  v34 = 0LL;
  v8 = 0;
  v26 = 0;
  v29 = 0;
  v33 = 0LL;
  if ( !ExGetPreviousMode() )
    a2 = systemProcess;
  if ( !CurrentThread )
  {
    v6 = 0;
    CurrentThread = KeGetCurrentThread();
    goto LABEL_17;
  }
  v7 = PsReferenceImpersonationToken(CurrentThread, CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
  v34 = v7;
  if ( !v7 )
  {
LABEL_17:
    if ( (*((_DWORD *)CurrentThread + 29) & 0x400) == 0 && !(unsigned __int8)KeIsAttachedProcess() )
    {
      v11 = *((_QWORD *)CurrentThread + 30);
      if ( v11 )
        *(_QWORD *)(v5 + 656) = *(_QWORD *)(v11 + 5920);
    }
    if ( !v6 )
    {
      v12 = PsReferencePrimaryToken(a2);
      v7 = v12;
      if ( !v12 )
      {
        v9 = WfpReportSysErrorAsNtStatus(v13, "WfpAleCaptureSecurityInformation", 3221225596LL);
        goto LABEL_62;
      }
      v6 = 1;
      v26 = 1;
      v36 = 0LL;
      v31 = 0LL;
      LOBYTE(v45) = 1;
      v9 = WfpAleOpenTokenObjectByPointer(v12, &v31);
      if ( v9 || (v9 = WfpAleCaptureTokenId(v7, v38)) != 0 )
      {
        v14 = v31;
        v15 = a1;
      }
      else
      {
        v14 = v31;
        v9 = WfpAleAcquireTokenInformationFromToken(v7, v31, v38, &v36, &v45);
        v15 = a1;
        if ( !v9 )
          *(_QWORD *)(a1 + 448) = v36;
      }
      if ( v14 && (_BYTE)v45 )
        ObCloseHandle(v14, 0);
      if ( v9 )
        goto LABEL_14;
      WfpAleModifyFlagsAtomic((volatile signed __int32 *)(*(_QWORD *)(v15 + 448) + 8LL), 4u, 1);
    }
    v16 = ((HIBYTE(a2)
          + 37
          * (BYTE6(a2)
           + 37
           * (BYTE5(a2)
            + 37 * (BYTE4(a2) + 37 * (BYTE3(a2) + 37 * (BYTE2(a2) + 37 * (BYTE1(a2) + 37LL * (unsigned __int8)a2))))))) << gAleNumHashEntryBits) | 3;
    v39 = v16;
    v17 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
    if ( !v17 && gWfpPerProContext )
    {
      v18 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v18 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v18 = 4;
      v16 = v39;
    }
    v9 = 0LL;
    v19 = 0LL;
    if ( !v16 )
      v16 = -1LL;
    NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v16, &Context);
    if ( NextEntryHashTable )
    {
      while ( (struct _KPROCESS *)NextEntryHashTable[-4].Linkage.Flink != a2 )
      {
        NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
        if ( !NextEntryHashTable )
          goto LABEL_44;
      }
      v19 = NextEntryHashTable - 4;
    }
LABEL_44:
    if ( v19 )
      v33 = v19;
    else
      v9 = WfpReportSysErrorAsNtStatus(v21, "WfpAlepLookupProcessInformation", 3221226021LL);
    if ( !v9 )
    {
      v43 = (volatile signed __int32 *)&v33[3];
      v22 = BYTE5(v33[3].Linkage.Flink);
      while ( 1 )
      {
        v23 = *v43;
        if ( (*v43 & 2) != 0 || (v23 & 1) == 0 && (v22 || (v23 & 0xFFFFFFFC) == 0) )
          break;
        v21 = *v43 & 3 ^ ((*v43 & 0xFFFFFFFC) + 4);
        if ( v23 == _InterlockedCompareExchange(v43, v21, v23) )
          goto LABEL_56;
      }
      v9 = WfpReportSysErrorAsNtStatus(v21, "WfpAleAcquireProcessInformation", 3221226021LL);
    }
LABEL_56:
    if ( gWfpPerProContext )
    {
      v24 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v24 == 4 )
        *v24 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &LockState);
    if ( !v9 )
      *(_QWORD *)(a1 + 440) = v33;
    goto LABEL_61;
  }
  v6 = 1;
  v26 = 2;
  v29 = 2;
  v35 = 0LL;
  Handle = 0LL;
  LOBYTE(v44) = 1;
  v9 = WfpAleOpenTokenObjectByPointer(v7, &Handle);
  if ( v9 || (v9 = WfpAleCaptureTokenId(v7, v37)) != 0 )
  {
    v10 = Handle;
  }
  else
  {
    v10 = Handle;
    v9 = WfpAleAcquireTokenInformationFromToken(v7, Handle, v37, &v35, &v44);
    if ( !v9 )
      *(_QWORD *)(a1 + 448) = v35;
  }
  if ( v10 && (_BYTE)v44 )
    ObCloseHandle(v10, 0);
  if ( !v9 )
  {
    v5 = a1;
    v8 = 2;
    goto LABEL_17;
  }
LABEL_14:
  WfpReportError(v9, "WfpAleCaptureTokenInformation");
LABEL_61:
  v8 = v26;
LABEL_62:
  if ( v6 )
  {
    if ( v8 == 1 )
      PsDereferencePrimaryToken(v7);
    else
      PsDereferenceImpersonationToken(v7);
  }
  if ( v9 )
    WfpReportError(v9, "WfpAleCaptureSecurityInformation");
  return v9;
}
