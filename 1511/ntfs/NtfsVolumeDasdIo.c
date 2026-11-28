/*
 * XREFs of NtfsVolumeDasdIo @ 0x1C00178C0
 * Callers:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsLockUserBuffer @ 0x1C00122E8 (NtfsLockUserBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsWaitOnIo @ 0x1C0017CC0 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C0018184 (NtfsSingleAsync.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsVolumeDasdIo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ULONG a6)
{
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 v10; // r13
  __int64 v11; // r8
  __int64 v12; // rax
  bool v13; // si
  int v14; // ecx
  unsigned int v15; // esi
  int v16; // ecx
  char v17; // bl
  ULONG v18; // ebx
  unsigned int v19; // ebx
  struct _KTHREAD *CurrentThread; // rcx
  int v21; // r14d
  PEPROCESS ThreadProcess; // rax
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  struct _ERESOURCE *v27; // rcx
  char v29; // [rsp+40h] [rbp-68h]
  char v30; // [rsp+50h] [rbp-58h]
  __int64 v31; // [rsp+58h] [rbp-50h]
  unsigned int v32; // [rsp+58h] [rbp-50h]
  char v35; // [rsp+C8h] [rbp+20h]

  v7 = a3;
  v8 = a2;
  v31 = *(_QWORD *)(a2 + 184);
  v10 = *(_QWORD *)(a3 + 176);
  v11 = 0LL;
  v35 = 0;
  v30 = 0;
  v13 = 0;
  if ( *(_BYTE *)(a1 + 24) == 3 )
  {
    v12 = *(unsigned int *)(v10 + 348);
    if ( a6 == (_DWORD)v12 && (!a5 || a5 >= v12 * *(_QWORD *)(v10 + 408)) )
      v13 = 1;
  }
  if ( (*(_DWORD *)(a4 + 4) & 0x200) == 0 || v13 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v7 + 168), v7, 0);
    v14 = *(_DWORD *)(v7 + 496) & 0x10000;
    v30 = 1;
  }
  else
  {
    LOBYTE(v11) = 1;
    NtfsAcquireExclusiveVcb(a1, v10, v11);
    v14 = (*(_BYTE *)(v10 + 4) & 1) == 0;
    v35 = 1;
  }
  if ( v14 && (*(_QWORD *)(v10 + 1480) & 0xFFFFFFFFFFFFFFFEuLL) != *(_QWORD *)(v31 + 48) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 788055LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 788057LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 788057LL);
  }
  if ( (*(_DWORD *)(a4 + 4) & 0x200) == 0 || v13 )
  {
    v15 = 0;
  }
  else
  {
    v23 = NtfsFlushVolume(a1, v10, 5LL);
    v32 = v23;
    v15 = 0;
    if ( v23 < 0 && v23 != -1073741566 && v23 != -1073741774 && v23 != -1073741741 )
    {
      if ( v23 == -1073741797 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 788096LL);
        v32 = -1073741757;
      }
      if ( (_BYTE)NtfsStatusDebugFlags && v32 )
        NtfsStatusTraceAndDebugInternal(a1, v32, 788099LL);
      NtfsRaiseStatusInternal(a1, v32, 0, 0, 788099LL);
    }
    *(_DWORD *)(a4 + 4) &= ~0x200u;
  }
  NtfsLockUserBuffer(a1, v8, (LOCK_OPERATION)(*(_BYTE *)(a1 + 24) == 3), a6);
  v16 = *(_DWORD *)(a1 + 8);
  v17 = 0;
  if ( (v16 & 0x1000008) != 0 )
    v17 = 4;
  if ( (v16 & 1) == 0 )
  {
    v24 = *(_QWORD *)(a1 + 168);
    v25 = *(_QWORD *)(v24 + 48);
    if ( (v25 & 3) == 0 )
    {
      *(_QWORD *)(v24 + 48) = v25 | 3;
      v26 = *(_QWORD *)(a1 + 168);
      v27 = *(struct _ERESOURCE **)(v26 + 40);
      if ( v27 )
        ExSetResourceOwnerPointerEx(v27, *(PVOID *)(v26 + 48), 1u);
    }
  }
  v29 = v17;
  v18 = a6;
  NtfsSingleAsync(a1, *(_QWORD *)(v10 + 208), 0, 0, a5, a6, v8, *(_BYTE *)(a1 + 24), v29);
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    v21 = *(_BYTE *)(a1 + 24) == 4;
    LOBYTE(v15) = *(_BYTE *)(a1 + 24) != 4;
    if ( *(_BYTE *)(a1 + 24) == 4 )
      v18 = 0;
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v18, a6 & -v21, v15, v21, 0);
    v7 = a3;
    v8 = a2;
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
  {
    NtfsWaitOnIo(a1);
    v19 = *(_DWORD *)(v8 + 48);
  }
  else
  {
    *(_QWORD *)(a1 + 168) = 0LL;
    NtfsCleanupIrpContext(a1, 1LL);
    v19 = 259;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, 788200LL);
  }
  if ( v35 )
    ExReleaseResourceLite((PERESOURCE)(v10 + 2176));
  if ( v30 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v7 + 168));
  return v19;
}
