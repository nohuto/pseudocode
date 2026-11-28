/*
 * XREFs of HidpIrpMajorCreate @ 0x1C0001660
 * Callers:
 *     HidpMajorHandler @ 0x1C0001E50 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqLLLDL @ 0x1C0001D00 (WPP_RECORDER_SF_qdqqLLLDL.c)
 *     WPP_RECORDER_SF_qdqqlllll @ 0x1C0002C30 (WPP_RECORDER_SF_qdqqlllll_ea_1C0002C30.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C00031A0 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qdqqqq @ 0x1C00032C0 (WPP_RECORDER_SF_qdqqqq.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0004434 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qsL @ 0x1C0005D60 (WPP_RECORDER_SF_qsL.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0005E40 (HidFdoRunTimePolicyEngine.c)
 *     memset @ 0x1C0008F00 (memset.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C000FFB0 (TraceLoggingIrpCreateFailed.c)
 *     WPP_RECORDER_SF_qdqqLd @ 0x1C00105E4 (WPP_RECORDER_SF_qdqqLd.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C00138EC (TraceLoggingGetClassCollectionFailed.c)
 */

__int64 __fastcall HidpIrpMajorCreate(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rbp
  char v4; // al
  __int64 v5; // rcx
  __int64 v6; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  KSPIN_LOCK v8; // rbx
  KSPIN_LOCK v9; // rsi
  NTSTATUS RequestorSessionId; // eax
  unsigned __int32 v11; // r12d
  KSPIN_LOCK *v12; // r13
  char *v13; // r9
  unsigned int v14; // r10d
  unsigned int v15; // r8d
  int v16; // eax
  char *v17; // rcx
  KPROCESSOR_MODE RequestorMode; // dl
  KSPIN_LOCK *PoolWithQuotaTag; // rax
  int v20; // edx
  KSPIN_LOCK *v21; // rdi
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  int ShareAccess; // r14d
  unsigned int DesiredAccess; // r8d
  int v25; // r15d
  int v26; // edx
  int v27; // r9d
  int v28; // edx
  int v29; // r8d
  KIRQL v30; // al
  bool v31; // zf
  KSPIN_LOCK **v32; // rax
  KSPIN_LOCK *v33; // rdx
  KSPIN_LOCK v34; // rcx
  KSPIN_LOCK v35; // rcx
  __int64 InitiatorProcess; // rax
  KIRQL LowPart; // al
  int v38; // edx
  int v39; // r8d
  int v40; // r9d
  int v41; // ecx
  int v42; // edx
  int v43; // r8d
  int v44; // r9d
  int v45; // edx
  int v47; // r9d
  __int64 v48; // rdx
  void *v49; // rcx
  __int64 v50; // rdx
  int v51; // r8d
  int v52; // r9d
  int v53; // [rsp+20h] [rbp-98h]
  int v54; // [rsp+20h] [rbp-98h]
  int v55; // [rsp+70h] [rbp-48h]
  _IO_STACK_LOCATION *v56; // [rsp+78h] [rbp-40h]
  LUID PrivilegeValue; // [rsp+C0h] [rbp+8h] BYREF
  KIRQL v58; // [rsp+D0h] [rbp+18h]
  ULONG pSessionId; // [rsp+D8h] [rbp+20h] BYREF

  v2 = a2;
  pSessionId = 0;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      30,
      (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids);
  }
  v4 = *(_BYTE *)(a1 + 24);
  if ( v4 )
    v5 = *(_QWORD *)(a1 + 96);
  else
    v5 = a1;
  if ( !v4 )
  {
    v11 = -1073741823;
    LOBYTE(a2) = 3;
    WPP_RECORDER_SF_qqd(
      *(_QWORD *)(v5 + 632),
      (_DWORD)a2,
      4,
      31,
      (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
      *(_QWORD *)(v5 + 32),
      (char)v2,
      1);
    TraceLoggingIrpCreateFailed(a1 + 32, "Receive unexpected Open for FDO");
    goto LABEL_44;
  }
  v6 = *(_QWORD *)(a1 + 96);
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  v8 = a1 + 32;
  v56 = CurrentStackLocation;
  v9 = v6 + 32;
  RequestorSessionId = IoGetRequestorSessionId(v2, &pSessionId);
  v11 = RequestorSessionId;
  if ( RequestorSessionId < 0 )
  {
    v50 = *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL);
    LOBYTE(v50) = 2;
    WPP_RECORDER_SF_qdqqd(
      *(_QWORD *)(v9 + 600),
      v50,
      4,
      32,
      (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
      *(_DWORD *)(v8 + 8),
      *(_QWORD *)(v8 + 48),
      (char)v2,
      RequestorSessionId);
    goto LABEL_44;
  }
  if ( !pSessionId )
  {
    v48 = *(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 8);
    v49 = *(void **)(v48 + 32);
    if ( !v49 )
      v49 = *(void **)(v48 + 48);
    v11 = SeQuerySessionIdToken(v49, &pSessionId);
  }
  v2->IoStatus.Information = 0LL;
  v12 = 0LL;
  v13 = *(char **)(v9 + 80);
  v14 = *(_DWORD *)(v8 + 8);
  if ( !v13 )
    goto LABEL_63;
  if ( v13 == MmBadPointer )
    goto LABEL_63;
  v15 = *(_DWORD *)(v9 + 96);
  v16 = 0;
  if ( !v15 )
    goto LABEL_63;
  while ( 1 )
  {
    v17 = &v13[336 * v16];
    if ( *(_DWORD *)v17 == v14 )
      break;
    if ( ++v16 >= v15 )
      goto LABEL_63;
  }
  v12 = (KSPIN_LOCK *)&v13[336 * v16];
  if ( !v17 )
  {
LABEL_63:
    TraceLoggingGetClassCollectionFailed(v9, v14);
    if ( !v12 )
    {
      v11 = -1073741667;
      WPP_RECORDER_SF_qdqqLd(
        *(_QWORD *)(v9 + 600),
        *(_QWORD *)(v8 + 64),
        v51,
        v52,
        v53,
        *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
        *(_DWORD *)(v8 + 8),
        *(_QWORD *)(v8 + 48),
        (char)v2,
        *(_DWORD *)(v8 + 8));
      TraceLoggingIrpCreateFailed(v9, "Fail to find collection");
      goto LABEL_44;
    }
  }
  RequestorMode = v2->RequestorMode;
  PrivilegeValue = (LUID)7LL;
  LOBYTE(PrivilegeValue.LowPart) = SeSinglePrivilegeCheck((LUID)7LL, RequestorMode);
  PoolWithQuotaTag = (KSPIN_LOCK *)ExAllocatePoolWithQuotaTag((POOL_TYPE)520, 0x98uLL, 0x43646948u);
  v21 = PoolWithQuotaTag;
  if ( PoolWithQuotaTag )
    memset(PoolWithQuotaTag, 0, 0x98uLL);
  if ( v21 )
  {
    memset(v21, 0, 0x98uLL);
    SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
    ShareAccess = CurrentStackLocation->Parameters.Create.ShareAccess;
    DesiredAccess = SecurityContext->DesiredAccess;
    v25 = DesiredAccess & 1;
    v55 = DesiredAccess & 2;
    LOBYTE(v26) = ((DesiredAccess & 3) != 0) + 3;
    WPP_RECORDER_SF_qdqqLLLDL(
      *(_QWORD *)(v9 + 600),
      v26,
      DesiredAccess,
      v27,
      v53,
      *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
      *(_DWORD *)(v8 + 8),
      *(_QWORD *)(v8 + 48),
      (char)v2,
      DesiredAccess,
      DesiredAccess & 1,
      v55 != 0,
      ShareAccess,
      ShareAccess);
    if ( *(_DWORD *)(v8 + 156) )
    {
      WPP_RECORDER_SF_qdqqqq(
        *(_QWORD *)(v9 + 600),
        v28,
        v29,
        36,
        v54,
        *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
        *(_DWORD *)(v8 + 8),
        *(_QWORD *)(v8 + 48),
        (char)v2,
        *(_QWORD *)(v8 + 240),
        *(_QWORD *)(v8 + 248));
    }
    else if ( !*(_DWORD *)(v8 + 136) || ShareAccess )
    {
      if ( *(_DWORD *)(v8 + 148) && v25 )
      {
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v9 + 600),
          v28,
          v29,
          38,
          v54,
          *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
          *(_DWORD *)(v8 + 8),
          *(_QWORD *)(v8 + 48),
          (char)v2,
          *(_QWORD *)(v8 + 208),
          *(_QWORD *)(v8 + 216));
      }
      else if ( *(_DWORD *)(v8 + 152) && v55 )
      {
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v9 + 600),
          v28,
          v29,
          39,
          v54,
          *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
          *(_DWORD *)(v8 + 8),
          *(_QWORD *)(v8 + 48),
          (char)v2,
          *(_QWORD *)(v8 + 224),
          *(_QWORD *)(v8 + 232));
      }
      else if ( !*(_DWORD *)(v8 + 140) || (ShareAccess & 1) != 0 )
      {
        if ( !*(_DWORD *)(v8 + 144) || (ShareAccess & 2) != 0 )
        {
          if ( (v56->Parameters.Create.Options & 1) == 0 )
          {
            v30 = KeAcquireSpinLockRaiseToDpc(v12 + 4);
            v31 = *(_DWORD *)(v9 + 1648) == 0;
            v58 = v30;
            if ( v31 || (unsigned int)(*(_DWORD *)(v8 + 4) - 3) > 2 )
            {
              v11 = -1073741667;
              TraceLoggingIrpCreateFailed(v9, "Device not started");
            }
            else
            {
              *(_DWORD *)v21 = *(_DWORD *)(v8 + 8);
              v21[1] = v9;
              v21[2] = v8;
              v21[12] = (KSPIN_LOCK)v56->FileObject;
              *((_BYTE *)v21 + 117) = 0;
              v21[6] = (KSPIN_LOCK)(v21 + 5);
              v21[5] = (KSPIN_LOCK)(v21 + 5);
              v21[4] = (KSPIN_LOCK)(v21 + 3);
              v21[3] = (KSPIN_LOCK)(v21 + 3);
              KeInitializeSpinLock(v21 + 9);
              *((_BYTE *)v21 + 114) = 0;
              v32 = (KSPIN_LOCK **)(v12 + 2);
              *((_DWORD *)v21 + 22) = 0;
              *((_DWORD *)v21 + 32) = 0;
              v33 = v21 + 7;
              *((_DWORD *)v21 + 23) = 32;
              v34 = v12[2];
              if ( *(KSPIN_LOCK **)(v34 + 8) != v12 + 2 )
                __fastfail(3u);
              v21[8] = (KSPIN_LOCK)v32;
              *v33 = v34;
              *(_QWORD *)(v34 + 8) = v33;
              *v32 = v33;
              *((_WORD *)v21 + 52) = v56->Parameters.Create.FileAttributes;
              *((_DWORD *)v21 + 27) = *(_DWORD *)(v56->Parameters.WMI.ProviderId + 16);
              v35 = v21[12];
              *((_WORD *)v21 + 56) = v56->Parameters.Create.ShareAccess;
              *((_BYTE *)v21 + 118) = PrivilegeValue.LowPart;
              *((_DWORD *)v21 + 30) = 0;
              *((_DWORD *)v21 + 31) = pSessionId;
              InitiatorProcess = IoGetInitiatorProcess(v35);
              *((_DWORD *)v21 + 36) = 0;
              v21[17] = InitiatorProcess;
              v56->FileObject->FsContext = v21;
              LowPart = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 1696));
              v41 = ++*(_DWORD *)(v9 + 176);
              LOBYTE(PrivilegeValue.LowPart) = LowPart;
              if ( v41 == 2 )
              {
                WPP_RECORDER_SF_qsL(*(_QWORD *)(v9 + 600), v38, v39, v40, v54, *(_QWORD *)v9, (__int64)"incremented", 2);
                HidFdoRunTimePolicyEngine(v9, &PrivilegeValue);
                LowPart = PrivilegeValue.LowPart;
              }
              KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 1696), LowPart);
              _InterlockedIncrement((volatile signed __int32 *)(v8 + 136));
              *(_QWORD *)(v8 + 160) = PsGetCurrentProcessId();
              *(_QWORD *)(v8 + 168) = PsGetCurrentThreadId();
              if ( v25 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v8 + 140));
                *(_QWORD *)(v8 + 176) = PsGetCurrentProcessId();
                *(_QWORD *)(v8 + 184) = PsGetCurrentThreadId();
              }
              if ( v55 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v8 + 144));
                *(_QWORD *)(v8 + 192) = PsGetCurrentProcessId();
                *(_QWORD *)(v8 + 200) = PsGetCurrentThreadId();
              }
              if ( (ShareAccess & 1) == 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v8 + 148));
                *(_QWORD *)(v8 + 208) = PsGetCurrentProcessId();
                *(_QWORD *)(v8 + 216) = PsGetCurrentThreadId();
              }
              if ( (ShareAccess & 2) == 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v8 + 152));
                *(_QWORD *)(v8 + 224) = PsGetCurrentProcessId();
                *(_QWORD *)(v8 + 232) = PsGetCurrentThreadId();
              }
              if ( !ShareAccess )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v8 + 156));
                *(_QWORD *)(v8 + 240) = PsGetCurrentProcessId();
                *(_QWORD *)(v8 + 248) = PsGetCurrentThreadId();
              }
              v21 = 0LL;
              WPP_RECORDER_SF_qdqqlllll(
                *(_QWORD *)(v9 + 600),
                v42,
                v43,
                v44,
                v54,
                *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
                *(_DWORD *)(v8 + 8),
                *(_QWORD *)(v8 + 48),
                (char)v2,
                *(_DWORD *)(v8 + 136),
                *(_DWORD *)(v9 + 176),
                *(_DWORD *)(v8 + 148),
                *(_DWORD *)(v8 + 152),
                *(_DWORD *)(v8 + 156));
            }
            KeReleaseSpinLock(v12 + 4, v58);
            goto LABEL_42;
          }
          v11 = -1073741565;
          v47 = 43;
          goto LABEL_52;
        }
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v9 + 600),
          v28,
          v29,
          41,
          v54,
          *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
          *(_DWORD *)(v8 + 8),
          *(_QWORD *)(v8 + 48),
          (char)v2,
          *(_QWORD *)(v8 + 192),
          *(_QWORD *)(v8 + 200));
      }
      else
      {
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v9 + 600),
          v28,
          v29,
          40,
          v54,
          *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
          *(_DWORD *)(v8 + 8),
          *(_QWORD *)(v8 + 48),
          (char)v2,
          *(_QWORD *)(v8 + 176),
          *(_QWORD *)(v8 + 184));
      }
    }
    else
    {
      WPP_RECORDER_SF_qdqqqq(
        *(_QWORD *)(v9 + 600),
        v28,
        v29,
        37,
        v54,
        *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
        *(_DWORD *)(v8 + 8),
        *(_QWORD *)(v8 + 48),
        (char)v2,
        *(_QWORD *)(v8 + 160),
        *(_QWORD *)(v8 + 168));
    }
    v47 = 42;
    v11 = -1073741757;
LABEL_52:
    LOBYTE(v28) = 3;
    WPP_RECORDER_SF_qdqqd(
      *(_QWORD *)(v9 + 600),
      v28,
      4,
      v47,
      (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
      *(_DWORD *)(v8 + 8),
      *(_QWORD *)(v8 + 48),
      (char)v2,
      v11);
    goto LABEL_42;
  }
  v11 = -1073741670;
  LOBYTE(v20) = 2;
  WPP_RECORDER_SF_qdqqd(
    *(_QWORD *)(v9 + 600),
    v20,
    4,
    34,
    (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
    *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
    *(_DWORD *)(v8 + 8),
    *(_QWORD *)(v8 + 48),
    (char)v2,
    154);
LABEL_42:
  if ( v21 )
    ExFreePoolWithTag(v21, 0);
LABEL_44:
  v2->IoStatus.Status = v11;
  IofCompleteRequest(v2, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v45) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v45,
      4,
      45,
      (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids);
  }
  return v11;
}
