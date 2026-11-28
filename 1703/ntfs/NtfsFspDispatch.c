/*
 * XREFs of NtfsFspDispatch @ 0x1C001FD80
 * Callers:
 *     NtfsCleanCheckpoint @ 0x1C01C78B8 (NtfsCleanCheckpoint.c)
 * Callees:
 *     NtfsSetCancelRoutine @ 0x1C0007D08 (NtfsSetCancelRoutine.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCommonRead @ 0x1C000BB10 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 *     WPP_SF_ @ 0x1C003A218 (WPP_SF_.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C009FFE8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00AADDC (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1C00AC4AC (NtfsCommonFlushBuffers.c)
 *     NtfsCommonVolumeOpen @ 0x1C00ACFFC (NtfsCommonVolumeOpen.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B3DAC (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonDirectoryControl @ 0x1C00B5E18 (NtfsCommonDirectoryControl.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsCommonQueryInformation @ 0x1C00CC090 (NtfsCommonQueryInformation.c)
 *     NtfsCommonQueryEa @ 0x1C00D881C (NtfsCommonQueryEa.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00E9F70 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetInformation @ 0x1C00FB66C (NtfsCommonSetInformation.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsCommonSetEa @ 0x1C01036C4 (NtfsCommonSetEa.c)
 *     NtfsCommonFileSystemControl @ 0x1C010FCC0 (NtfsCommonFileSystemControl.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C015BEA8 (NtfsCommonSetVolumeInfo.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C015C49C (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCommonDeviceControl @ 0x1C01AA3AC (NtfsCommonDeviceControl.c)
 *     NtfsCommonLockControl @ 0x1C01C6FCC (NtfsCommonLockControl.c)
 *     NtfsCommonQueryQuota @ 0x1C01C8D5C (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C01C91F4 (NtfsCommonSetQuota.c)
 */

void __fastcall NtfsFspDispatch(LARGE_INTEGER *StartContext)
{
  __int64 v2; // rcx
  __int64 v3; // r13
  int v4; // edi
  __int64 QuadPart; // r15
  LONG HighPart; // eax
  int v7; // r12d
  __int128 *v8; // rax
  __int128 *v9; // rcx
  __int64 v10; // rcx
  ULONG_PTR v11; // rcx
  struct _KTHREAD *CurrentThread; // rbx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  LONG v14; // ebx
  __int64 v15; // r9
  unsigned int LowPart_low; // ecx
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
  char v29; // bl
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  KIRQL v36; // al
  int v37; // ecx
  _QWORD *v38; // rdi
  __int64 v39; // rbx
  KSPIN_LOCK *v40; // rcx
  unsigned int v41; // eax
  char v42; // al
  __int64 v43; // rcx
  _QWORD *v44; // rax
  KIRQL *v45; // rdi
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-118h]
  char v47; // [rsp+30h] [rbp-108h]
  KIRQL NewIrql; // [rsp+31h] [rbp-107h]
  char v49; // [rsp+33h] [rbp-105h]
  char v50; // [rsp+34h] [rbp-104h]
  int v51; // [rsp+38h] [rbp-100h]
  bool v52; // [rsp+3Ch] [rbp-FCh]
  LARGE_INTEGER *v53; // [rsp+40h] [rbp-F8h]
  int v54; // [rsp+48h] [rbp-F0h]
  int v55; // [rsp+4Ch] [rbp-ECh]
  int v56; // [rsp+50h] [rbp-E8h]
  int v57; // [rsp+54h] [rbp-E4h]
  int v58; // [rsp+60h] [rbp-D8h]
  ULONG_PTR v59; // [rsp+70h] [rbp-C8h]
  __int64 v60; // [rsp+78h] [rbp-C0h]
  struct _KEVENT Event; // [rsp+A0h] [rbp-98h] BYREF
  char v62[40]; // [rsp+B8h] [rbp-80h] BYREF
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+E0h] [rbp-58h] BYREF
  __int128 *v64; // [rsp+F0h] [rbp-48h]
  __int128 v65; // [rsp+F8h] [rbp-40h] BYREF

  v2 = 0LL;
  v56 = 0;
  v54 = 0;
  v3 = 0LL;
  v4 = 0;
  v51 = 0;
  v50 = 0;
  v53 = StartContext;
  StartContext[17].QuadPart = (LONGLONG)&StartContext[16];
  StartContext[16].QuadPart = (LONGLONG)&StartContext[16];
  StartContext[15].QuadPart = (LONGLONG)&StartContext[14];
  StartContext[14].QuadPart = (LONGLONG)&StartContext[14];
  QuadPart = StartContext[9].QuadPart;
  if ( QuadPart )
    v2 = *(_QWORD *)(QuadPart + 184);
  HighPart = StartContext->HighPart;
  v57 = HighPart & 0x4000000;
  v58 = HighPart & 0x4000000;
  v47 = HighPart & 1;
  StartContext->HighPart = HighPart & 0xFFFFFFFE;
  StartContext[1].LowPart |= 1u;
  if ( (HighPart & 0x4000000) == 0 )
  {
    if ( QuadPart && *(_QWORD *)(v2 + 48) )
    {
      v3 = *(_QWORD *)(v2 + 40);
      ObfReferenceObject((PVOID)v3);
    }
    v52 = (StartContext->HighPart & 0x400000) != 0;
  }
  do
  {
    v60 = 0LL;
    KeEnterCriticalRegion();
    v7 = StartContext[1].HighPart & 0x100;
    v55 = v7;
    if ( !v7 )
    {
      v8 = (__int128 *)StartContext[10].QuadPart;
      if ( v8 )
      {
        v65 = *v8;
        v9 = &v65;
      }
      else
      {
        v9 = 0LL;
      }
      v64 = v9;
      v60 = IoSetActivityIdThread(v9);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      {
        LODWORD(BugCheckParameter4) = 0;
        Template_pq(v10, &WORKITEM_START, v64, StartContext, BugCheckParameter4);
      }
    }
    v11 = NtfsInitializeTopLevelIrp((__int64)&v62, 1, 1);
    v59 = v11;
    if ( QuadPart )
    {
      PriorityInfo.Size = 16;
      *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
      PriorityInfo.IoPriority = IoPriorityNormal;
      if ( IoRetrievePriorityInfo(0LL, 0LL, KeGetCurrentThread(), &PriorityInfo) >= 0 )
      {
        CurrentThread = KeGetCurrentThread();
        IoPriorityHint = IoGetIoPriorityHint((PIRP)QuadPart);
        IoSetIoPriorityHintIntoThread(CurrentThread, (unsigned int)IoPriorityHint);
        v50 = 1;
      }
      v4 = 0;
      v51 = 0;
      StartContext = v53;
      v11 = v59;
    }
    ++NtfsPostRequests;
    do
    {
      v14 = StartContext[49].HighPart;
      NtfsUpdateIrpContextWithTopLevel((__int64)StartContext, v11);
      StartContext[49].HighPart = v14;
      v49 = 0;
      StartContext[2].LowPart = 0;
      StartContext[1].LowPart |= 0x40u;
      if ( StartContext[20].QuadPart )
      {
        NtfsCheckpointForLogFileFull(StartContext);
        if ( (unsigned int)++v56 >= 2 )
          StartContext->HighPart |= 0x10u;
      }
      NtfsPreRequestProcessingExtend((__int64)StartContext, v4);
      if ( !QuadPart )
      {
        LOBYTE(v15) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)v53, 0LL, 0, v15, 1);
        StartContext = 0LL;
        v53 = 0LL;
LABEL_77:
        v4 = v51;
        goto LABEL_78;
      }
      LowPart_low = LOBYTE(StartContext[3].LowPart);
      if ( LowPart_low <= 0xB )
      {
        if ( LowPart_low == 11 )
        {
          NtfsCommonSetVolumeInfo((_DWORD)StartContext);
        }
        else if ( LowPart_low > 6 )
        {
          v26 = LowPart_low - 7;
          if ( v26 )
          {
            v27 = v26 - 1;
            if ( v27 )
            {
              v28 = v27 - 1;
              if ( v28 )
              {
                if ( v28 != 1 )
                  goto LABEL_67;
                NtfsCommonQueryVolumeInfo((_DWORD)StartContext);
              }
              else
              {
                NtfsCommonFlushBuffers((_DWORD)StartContext, (PIRP)QuadPart);
              }
            }
            else
            {
              NtfsCommonSetEa((_DWORD)StartContext);
            }
          }
          else
          {
            NtfsCommonQueryEa(StartContext, QuadPart);
          }
        }
        else if ( LowPart_low == 6 )
        {
          KeInitializeEvent(&Event, NotificationEvent, 0);
          StartContext[22].QuadPart = (LONGLONG)&Event;
          v4 = NtfsCommonSetInformation((int)StartContext);
          v51 = v4;
          if ( v4 == 871 )
          {
            NtfsWaitForOplockCompletionEvent((PIRP)QuadPart, &Event);
            v49 = 1;
            v29 = v47;
            goto LABEL_79;
          }
        }
        else
        {
          if ( !LOBYTE(StartContext[3].LowPart) )
          {
            StartContext[1].LowPart &= ~2u;
            v21 = StartContext[21].QuadPart;
            if ( (StartContext[1].LowPart & 0x200) != 0 )
            {
              v24 = NtfsCommonVolumeOpen(StartContext, QuadPart);
            }
            else
            {
              v22 = *(_QWORD *)(v21 + 200);
              v23 = *(_WORD *)(v21 + 86);
              memset((void *)v21, 0, 0xF8uLL);
              *(_QWORD *)(v21 + 200) = v22;
              *(_WORD *)(v21 + 86) = v23;
              *(_QWORD *)(v21 + 192) = *(_QWORD *)(QuadPart + 184);
              v24 = NtfsCommonCreate((_DWORD)StartContext, (PIRP)QuadPart, v21);
            }
            v4 = v24;
            v51 = v24;
            v7 = v55;
            goto LABEL_78;
          }
          v18 = LowPart_low - 2;
          if ( !v18 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41)
              && (StartContext[1].HighPart & 0x100000) == 0 )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_eb0f6a5e45c23910eb574115963877cb_Traceguids);
            }
            KeBugCheckEx(0x24u, 0xB200130183uLL, 0LL, 0LL, 0LL);
          }
          v19 = v18 - 1;
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( v20 )
            {
              if ( v20 != 1 )
                goto LABEL_67;
              NtfsCommonQueryInformation((_DWORD)StartContext);
            }
            else
            {
              NtfsCommonWrite(StartContext, (_IRP *)QuadPart);
            }
          }
          else
          {
            NtfsCommonRead((char *)StartContext, (_IRP *)QuadPart);
          }
        }
      }
      else
      {
        v17 = LowPart_low - 12;
        if ( v17 )
        {
          v25 = v17 - 1;
          if ( v25 )
          {
            v30 = v25 - 1;
            if ( !v30 )
            {
              NtfsCommonDeviceControl((_DWORD)StartContext);
              goto LABEL_78;
            }
            v31 = v30 - 3;
            if ( !v31 )
            {
              NtfsCommonLockControl(StartContext, (PIRP)QuadPart);
              goto LABEL_78;
            }
            v32 = v31 - 1;
            if ( !v32 )
            {
              NtfsCommonCleanup(StartContext, QuadPart);
              goto LABEL_78;
            }
            v33 = v32 - 2;
            if ( !v33 )
            {
              NtfsCommonQuerySecurityInfo(StartContext, QuadPart);
              goto LABEL_78;
            }
            v34 = v33 - 1;
            if ( !v34 )
            {
              NtfsCommonSetSecurityInfo(StartContext, QuadPart);
              goto LABEL_78;
            }
            v35 = v34 - 4;
            if ( !v35 )
            {
              NtfsCommonQueryQuota((int)StartContext);
              goto LABEL_78;
            }
            if ( v35 != 1 )
            {
LABEL_67:
              StartContext = v53;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v53, 3221225488LL, 1245782LL);
              LOBYTE(v15) = 1;
              NtfsExtendedCompleteRequestInternal((__int64)v53, (_IRP *)QuadPart, -1073741808, v15, 0);
              goto LABEL_77;
            }
            NtfsCommonSetQuota((_DWORD)StartContext);
          }
          else
          {
            NtfsCommonFileSystemControl((_DWORD)StartContext);
          }
        }
        else
        {
          NtfsCommonDirectoryControl((_DWORD)StartContext, QuadPart);
        }
      }
LABEL_78:
      v29 = v47;
LABEL_79:
      v11 = v59;
    }
    while ( v49 );
    if ( v50 )
    {
      IoApplyPriorityInfoThread(&PriorityInfo, 0LL, KeGetCurrentThread());
      v50 = 0;
      v4 = v51;
      StartContext = v53;
    }
    if ( !v7 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      {
        LODWORD(BugCheckParameter4) = 0;
        Template_pq(v11, &WORKITEM_COMPLETE, v64, StartContext, BugCheckParameter4);
      }
      IoClearActivityIdThread(v60);
    }
    KeLeaveCriticalRegion();
    if ( v58 )
      continue;
    if ( !v3 )
    {
      if ( v52 )
        KeReleaseSemaphore(&NtfsGlobalPostThrottle, 0, 1, 0);
      return;
    }
    v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 5760));
    NewIrql = v36;
    if ( v29 )
      --*(_DWORD *)(v3 + 5660);
    while ( 2 )
    {
      v37 = *(_DWORD *)(v3 + 5664);
      if ( v37 || (v38 = 0LL, v39 = 0LL, *(_DWORD *)(v3 + 5712)) )
      {
        v39 = v3 + 5712;
        if ( *(_DWORD *)(v3 + 5712) && (v41 = *(_DWORD *)(v3 + 5660), v41 < 3) )
        {
          if ( (unsigned int)++v54 > 0x14 || !v37 )
          {
            v54 = 0;
            *(_DWORD *)(v3 + 5660) = v41 + 1;
            v42 = 1;
LABEL_100:
            v47 = v42;
            if ( !v39 )
            {
              v38 = 0LL;
LABEL_105:
              v36 = NewIrql;
              break;
            }
            v38 = *(_QWORD **)(v39 + 32);
            StartContext = (LARGE_INTEGER *)(v38 - 14);
            v53 = (LARGE_INTEGER *)(v38 - 14);
            QuadPart = *(v38 - 5);
            if ( NtfsSetCancelRoutine(QuadPart, 0LL, 0LL, 0) )
            {
              --*(_DWORD *)v39;
              v43 = *v38;
              v44 = (_QWORD *)v38[1];
              if ( *(_QWORD **)(*v38 + 8LL) != v38 || (_QWORD *)*v44 != v38 )
                __fastfail(3u);
              *v44 = v43;
              *(_QWORD *)(v43 + 8) = v44;
              StartContext[17].QuadPart = (LONGLONG)&StartContext[16];
              StartContext[16].QuadPart = (LONGLONG)&StartContext[16];
              v38[1] = v38;
              *v38 = v38;
              goto LABEL_105;
            }
            if ( v47 )
              --*(_DWORD *)(v3 + 5660);
            v45 = (KIRQL *)(QuadPart + 69);
            IoAcquireCancelSpinLock((PKIRQL)(QuadPart + 69));
            if ( _InterlockedExchange64((volatile __int64 *)(QuadPart + 104), 0LL) )
            {
              KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 5760), *v45);
              *v45 = NewIrql;
              _guard_dispatch_icall_fptr();
            }
            else
            {
              IoReleaseCancelSpinLock(*v45);
              KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 5760), NewIrql);
            }
            v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 5760));
            NewIrql = v36;
            StartContext = v53;
            continue;
          }
          v39 = v3 + 5664;
        }
        else
        {
          v54 = 0;
          v39 = 0LL;
          if ( v37 )
            v39 = v3 + 5664;
        }
        v42 = 0;
        goto LABEL_100;
      }
      break;
    }
    v40 = (KSPIN_LOCK *)(v3 + 5760);
    if ( !v38 )
    {
      --*(_DWORD *)(v3 + 5656);
      KeReleaseSpinLock(v40, v36);
      ObfDereferenceObject((PVOID)v3);
      return;
    }
    KeReleaseSpinLock(v40, v36);
    if ( *(_DWORD *)v39 < (unsigned int)dword_1C007F5B8 )
      KeSetEvent((PRKEVENT)(v39 + 8), 0, 0);
    v56 = 0;
    StartContext[1].LowPart |= 1u;
    v4 = v51;
  }
  while ( !v57 );
}
