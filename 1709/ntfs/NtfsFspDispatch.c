/*
 * XREFs of NtfsFspDispatch @ 0x1C0022D10
 * Callers:
 *     NtfsCleanCheckpoint @ 0x1C01DB268 (NtfsCleanCheckpoint.c)
 * Callees:
 *     NtfsSetCancelRoutine @ 0x1C0009848 (NtfsSetCancelRoutine.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCommonRead @ 0x1C000F2C0 (NtfsCommonRead.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 *     WPP_SF_ @ 0x1C003DFE8 (WPP_SF_.c)
 *     NtfsCommonDeviceControl @ 0x1C00A5390 (NtfsCommonDeviceControl.c)
 *     NtfsCommonSetEa @ 0x1C00AEC18 (NtfsCommonSetEa.c)
 *     NtfsCommonVolumeOpen @ 0x1C00AF684 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonFlushBuffers @ 0x1C00B0164 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonQueryEa @ 0x1C00B2AE8 (NtfsCommonQueryEa.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B81AC (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonDirectoryControl @ 0x1C00B9798 (NtfsCommonDirectoryControl.c)
 *     NtfsCommonQueryInformation @ 0x1C00D34D0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsCommonSetInformation @ 0x1C00F2F90 (NtfsCommonSetInformation.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C0117950 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonFileSystemControl @ 0x1C0133D84 (NtfsCommonFileSystemControl.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0141728 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C0155934 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C016B5D4 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCommonLockControl @ 0x1C01DA970 (NtfsCommonLockControl.c)
 *     NtfsCommonQueryQuota @ 0x1C01DC7DC (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01DCC84 (NtfsCommonSetQuota.c)
 */

void __fastcall NtfsFspDispatch(_QWORD *StartContext)
{
  __int64 v2; // rcx
  __int64 v3; // r13
  int v4; // edi
  __int64 v5; // r15
  int v6; // eax
  int v7; // r12d
  __int128 *v8; // rax
  __int128 *v9; // rcx
  __int64 v10; // rcx
  ULONG_PTR v11; // rcx
  struct _KTHREAD *CurrentThread; // rbx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  int v14; // ebx
  __int64 v15; // r9
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  __int64 v21; // r12
  __int64 v22; // rdi
  __int16 v23; // bx
  int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  char v33; // bl
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  KIRQL v36; // al
  int v37; // ecx
  _QWORD *v38; // rdi
  __int64 v39; // rbx
  KSPIN_LOCK *v40; // rcx
  char v41; // al
  __int64 v42; // rcx
  _QWORD *v43; // rax
  unsigned int v44; // eax
  KIRQL *v45; // rdi
  char v46; // [rsp+30h] [rbp-118h]
  KIRQL NewIrql; // [rsp+31h] [rbp-117h]
  char v48; // [rsp+33h] [rbp-115h]
  char v49; // [rsp+34h] [rbp-114h]
  int v50; // [rsp+38h] [rbp-110h]
  bool v51; // [rsp+3Ch] [rbp-10Ch]
  _QWORD *v52; // [rsp+40h] [rbp-108h]
  int v53; // [rsp+48h] [rbp-100h]
  int v54; // [rsp+4Ch] [rbp-FCh]
  int v55; // [rsp+50h] [rbp-F8h]
  int v56; // [rsp+54h] [rbp-F4h]
  int v57; // [rsp+60h] [rbp-E8h]
  ULONG_PTR v58; // [rsp+70h] [rbp-D8h]
  __int64 v59; // [rsp+78h] [rbp-D0h]
  struct _KEVENT Event; // [rsp+A8h] [rbp-A0h] BYREF
  char v61[40]; // [rsp+C0h] [rbp-88h] BYREF
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+E8h] [rbp-60h] BYREF
  __int128 *v63; // [rsp+F8h] [rbp-50h]
  __int128 v64; // [rsp+100h] [rbp-48h] BYREF

  v2 = 0LL;
  v55 = 0;
  v53 = 0;
  v3 = 0LL;
  v4 = 0;
  v50 = 0;
  v49 = 0;
  v52 = StartContext;
  StartContext[17] = StartContext + 16;
  StartContext[16] = StartContext + 16;
  StartContext[15] = StartContext + 14;
  StartContext[14] = StartContext + 14;
  v5 = StartContext[9];
  if ( v5 )
    v2 = *(_QWORD *)(v5 + 184);
  v6 = *((_DWORD *)StartContext + 1);
  v56 = v6 & 0x4000000;
  v57 = v6 & 0x4000000;
  v46 = v6 & 1;
  *((_DWORD *)StartContext + 1) = v6 & 0xFFFFFFFE;
  *((_DWORD *)StartContext + 2) |= 1u;
  if ( (v6 & 0x4000000) == 0 )
  {
    if ( v5 && *(_QWORD *)(v2 + 48) )
    {
      v3 = *(_QWORD *)(v2 + 40);
      ObfReferenceObject((PVOID)v3);
    }
    v51 = (*((_DWORD *)StartContext + 1) & 0x400000) != 0;
  }
  do
  {
    v59 = 0LL;
    KeEnterCriticalRegion();
    v7 = *((_DWORD *)StartContext + 3) & 0x100;
    v54 = v7;
    if ( !v7 )
    {
      v8 = (__int128 *)StartContext[10];
      if ( v8 )
      {
        v64 = *v8;
        v9 = &v64;
      }
      else
      {
        v9 = 0LL;
      }
      v63 = v9;
      v59 = IoSetActivityIdThread();
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
        McTemplateK0pq(v10, &WORKITEM_START, v63, StartContext, 0);
    }
    v11 = NtfsInitializeTopLevelIrp((__int64)&v61, 1, 1);
    v58 = v11;
    if ( v5 )
    {
      PriorityInfo.Size = 16;
      *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
      PriorityInfo.IoPriority = IoPriorityNormal;
      if ( IoRetrievePriorityInfo(0LL, 0LL, KeGetCurrentThread(), &PriorityInfo) >= 0 )
      {
        CurrentThread = KeGetCurrentThread();
        IoPriorityHint = IoGetIoPriorityHint((PIRP)v5);
        IoSetIoPriorityHintIntoThread(CurrentThread, (unsigned int)IoPriorityHint);
        v49 = 1;
      }
      v4 = 0;
      v50 = 0;
      StartContext = v52;
      v11 = v58;
    }
    ++NtfsPostRequests;
    do
    {
      v14 = *((_DWORD *)StartContext + 99);
      NtfsUpdateIrpContextWithTopLevel((__int64)StartContext, v11);
      *((_DWORD *)StartContext + 99) = v14;
      v48 = 0;
      *((_DWORD *)StartContext + 4) = 0;
      *((_DWORD *)StartContext + 2) |= 0x40u;
      if ( StartContext[20] )
      {
        NtfsCheckpointForLogFileFull(StartContext);
        if ( (unsigned int)++v55 >= 2 )
          *((_DWORD *)StartContext + 1) |= 0x10u;
      }
      NtfsPreRequestProcessingExtend((__int64)StartContext, v4);
      if ( !v5 )
      {
        LOBYTE(v15) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)v52, 0LL, 0, v15, 1);
        StartContext = 0LL;
        v52 = 0LL;
        goto LABEL_50;
      }
      v16 = *((unsigned __int8 *)StartContext + 24);
      if ( v16 <= 0xB )
      {
        if ( v16 == 11 )
        {
          NtfsCommonSetVolumeInfo((_DWORD)StartContext);
          goto LABEL_78;
        }
        if ( v16 > 6 )
        {
          v26 = v16 - 7;
          if ( !v26 )
          {
            NtfsCommonQueryEa(StartContext, v5);
            goto LABEL_78;
          }
          v27 = v26 - 1;
          if ( !v27 )
          {
            NtfsCommonSetEa(StartContext);
            goto LABEL_78;
          }
          v28 = v27 - 1;
          if ( v28 )
          {
            if ( v28 == 1 )
            {
              NtfsCommonQueryVolumeInfo(StartContext, v5);
              goto LABEL_78;
            }
            goto LABEL_71;
          }
          NtfsCommonFlushBuffers((_DWORD)StartContext, (PIRP)v5);
        }
        else if ( v16 == 6 )
        {
          KeInitializeEvent(&Event, NotificationEvent, 0);
          StartContext[22] = &Event;
          v4 = NtfsCommonSetInformation((int)StartContext);
          v50 = v4;
          if ( v4 == 871 )
          {
            NtfsWaitForOplockCompletionEvent((PIRP)v5, &Event);
            v48 = 1;
            v33 = v46;
            goto LABEL_79;
          }
        }
        else
        {
          if ( !*((_BYTE *)StartContext + 24) )
          {
            *((_DWORD *)StartContext + 2) &= ~2u;
            v21 = StartContext[21];
            if ( (StartContext[1] & 0x200) != 0 )
            {
              v24 = NtfsCommonVolumeOpen(StartContext, v5);
            }
            else
            {
              v22 = *(_QWORD *)(v21 + 200);
              v23 = *(_WORD *)(v21 + 86);
              memset((void *)v21, 0, 0xF8uLL);
              *(_QWORD *)(v21 + 200) = v22;
              *(_WORD *)(v21 + 86) = v23;
              *(_QWORD *)(v21 + 192) = *(_QWORD *)(v5 + 184);
              v24 = NtfsCommonCreate(StartContext, (PIRP)v5);
            }
            v4 = v24;
            v50 = v24;
            v7 = v54;
            goto LABEL_78;
          }
          v18 = v16 - 2;
          if ( !v18 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41)
              && (*((_DWORD *)StartContext + 3) & 0x100000) == 0 )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_eb0f6a5e45c23910eb574115963877cb_Traceguids);
            }
            KeBugCheckEx(0x24u, 0xB200130183uLL, 0LL, 0LL, 0LL);
          }
          v19 = v18 - 1;
          if ( !v19 )
          {
            NtfsCommonRead(StartContext, (_IRP *)v5);
            goto LABEL_78;
          }
          v20 = v19 - 1;
          if ( v20 )
          {
            if ( v20 == 1 )
            {
              NtfsCommonQueryInformation((_DWORD)StartContext);
              goto LABEL_78;
            }
LABEL_71:
            StartContext = v52;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v52, 3221225488LL, 1245782LL);
            LOBYTE(v15) = v5 != 0;
            NtfsExtendedCompleteRequestInternal((__int64)v52, (_IRP *)v5, -1073741808, v15, 0);
LABEL_50:
            v4 = v50;
            goto LABEL_78;
          }
          NtfsCommonWrite((__int64)StartContext, (_QWORD *)v5);
        }
      }
      else
      {
        v17 = v16 - 12;
        if ( v17 )
        {
          v25 = v17 - 1;
          if ( v25 )
          {
            v29 = v25 - 1;
            if ( v29 )
            {
              v30 = v29 - 3;
              if ( !v30 )
              {
                NtfsCommonLockControl(StartContext, (PIRP)v5);
                goto LABEL_78;
              }
              v31 = v30 - 1;
              if ( !v31 )
              {
                NtfsCommonCleanup(StartContext, v5);
                goto LABEL_78;
              }
              v32 = v31 - 2;
              if ( v32 )
              {
                v34 = v32 - 1;
                if ( !v34 )
                {
                  NtfsCommonSetSecurityInfo(StartContext, v5);
                  goto LABEL_78;
                }
                v35 = v34 - 4;
                if ( !v35 )
                {
                  NtfsCommonQueryQuota((int)StartContext);
                  goto LABEL_78;
                }
                if ( v35 == 1 )
                {
                  NtfsCommonSetQuota(StartContext);
                  goto LABEL_78;
                }
                goto LABEL_71;
              }
              NtfsCommonQuerySecurityInfo(StartContext, v5);
            }
            else
            {
              NtfsCommonDeviceControl(StartContext, v5);
            }
          }
          else
          {
            NtfsCommonFileSystemControl(StartContext);
          }
        }
        else
        {
          NtfsCommonDirectoryControl(StartContext, v5);
        }
      }
LABEL_78:
      v33 = v46;
LABEL_79:
      v11 = v58;
    }
    while ( v48 );
    if ( v49 )
    {
      IoApplyPriorityInfoThread(&PriorityInfo, 0LL, KeGetCurrentThread());
      v49 = 0;
      v4 = v50;
      StartContext = v52;
    }
    if ( !v7 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
        McTemplateK0pq(v11, &WORKITEM_COMPLETE, v63, StartContext, 0);
      IoClearActivityIdThread(v59);
    }
    KeLeaveCriticalRegion();
    if ( v57 )
      continue;
    if ( !v3 )
    {
      if ( v51 )
        KeReleaseSemaphore(&NtfsGlobalPostThrottle, 0, 1, 0);
      return;
    }
    v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 5696));
    NewIrql = v36;
    if ( v33 )
      --*(_DWORD *)(v3 + 5596);
    while ( 2 )
    {
      v37 = *(_DWORD *)(v3 + 5600);
      if ( v37 || (v38 = 0LL, v39 = 0LL, *(_DWORD *)(v3 + 5648)) )
      {
        v39 = v3 + 5648;
        if ( *(_DWORD *)(v3 + 5648) && (v44 = *(_DWORD *)(v3 + 5596), v44 < 3) )
        {
          if ( (unsigned int)++v53 > 0x14 || !v37 )
          {
            v53 = 0;
            *(_DWORD *)(v3 + 5596) = v44 + 1;
            v41 = 1;
            goto LABEL_104;
          }
          v39 = v3 + 5600;
        }
        else
        {
          v53 = 0;
          v39 = 0LL;
          if ( v37 )
            v39 = v3 + 5600;
        }
        v41 = 0;
LABEL_104:
        v46 = v41;
        if ( !v39 )
        {
          v38 = 0LL;
LABEL_109:
          v36 = NewIrql;
          break;
        }
        v38 = *(_QWORD **)(v39 + 32);
        StartContext = v38 - 14;
        v52 = v38 - 14;
        v5 = *(v38 - 5);
        if ( NtfsSetCancelRoutine(v5, 0LL, 0LL, 0) )
        {
          --*(_DWORD *)v39;
          v42 = *v38;
          v43 = (_QWORD *)v38[1];
          if ( *(_QWORD **)(*v38 + 8LL) != v38 || (_QWORD *)*v43 != v38 )
            __fastfail(3u);
          *v43 = v42;
          *(_QWORD *)(v42 + 8) = v43;
          StartContext[17] = StartContext + 16;
          StartContext[16] = StartContext + 16;
          v38[1] = v38;
          *v38 = v38;
          goto LABEL_109;
        }
        if ( v46 )
          --*(_DWORD *)(v3 + 5596);
        v45 = (KIRQL *)(v5 + 69);
        IoAcquireCancelSpinLock((PKIRQL)(v5 + 69));
        if ( _InterlockedExchange64((volatile __int64 *)(v5 + 104), 0LL) )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 5696), *v45);
          *v45 = NewIrql;
          _guard_dispatch_icall_fptr();
        }
        else
        {
          IoReleaseCancelSpinLock(*v45);
          KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 5696), NewIrql);
        }
        v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 5696));
        NewIrql = v36;
        StartContext = v52;
        continue;
      }
      break;
    }
    v40 = (KSPIN_LOCK *)(v3 + 5696);
    if ( !v38 )
    {
      --*(_DWORD *)(v3 + 5592);
      KeReleaseSpinLock(v40, v36);
      ObfDereferenceObject((PVOID)v3);
      return;
    }
    KeReleaseSpinLock(v40, v36);
    if ( *(_DWORD *)v39 < (unsigned int)dword_1C00845E8 )
      KeSetEvent((PRKEVENT)(v39 + 8), 0, 0);
    v55 = 0;
    *((_DWORD *)StartContext + 2) |= 1u;
    v4 = v50;
  }
  while ( !v56 );
}
