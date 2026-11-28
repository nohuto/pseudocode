/*
 * XREFs of NtfsAddScbToFspClose @ 0x1C00EFFC8
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0007140 (NtfsNonCachedIo.c)
 *     NtfsRemoveScb @ 0x1C00C29F0 (NtfsRemoveScb.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00F01F0 (NtfsMoveLinkToNewDir.c)
 *     NtfsGetReparsePointValue @ 0x1C010946C (NtfsGetReparsePointValue.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsIncrementCloseCounts @ 0x1C0007058 (NtfsIncrementCloseCounts.c)
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsQueueClose @ 0x1C0015FE8 (NtfsQueueClose.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 */

char __fastcall NtfsAddScbToFspClose(__int64 a1, _QWORD *a2, char a3, char a4, _BYTE *a5)
{
  _BYTE *v5; // rdi
  __int128 *v6; // rbx
  __int64 v12; // rcx
  __int64 *v13; // rcx
  __int64 v14; // rdx
  __int64 **v15; // rax
  __int64 v16; // rax
  __int64 **v17; // rdx
  __int128 *ActivityIdThread; // rax
  __int64 v19; // rbx
  void *v20[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v21; // [rsp+30h] [rbp-38h] BYREF

  v5 = a5;
  v6 = 0LL;
  v20[0] = a5;
  if ( !a5 )
  {
    NtfsInitializeIrpContext(0LL, 1, 0, v20);
    v5 = v20[0];
    if ( !v20[0] )
      return 0;
  }
  NtfsSetIrpContextVcb((__int64)v5, a2[22]);
  v5[24] = 2;
  *((_QWORD *)v5 + 9) = a2;
  *((_DWORD *)v5 + 5) = 5;
  NtfsIncrementCloseCounts((__int64)a2, 1, 0);
  if ( a4 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2[21] + 96LL) + 8LL));
    v13 = a2 + 19;
    if ( a2[19] != a2[21] + 56LL )
    {
      v14 = *v13;
      v15 = (__int64 **)a2[20];
      if ( *(__int64 **)(*v13 + 8) != v13 || *v15 != v13 )
        __fastfail(3u);
      *v15 = (__int64 *)v14;
      *(_QWORD *)(v14 + 8) = v15;
      v16 = a2[21] + 56LL;
      v17 = *(__int64 ***)(a2[21] + 64LL);
      if ( *v17 != (__int64 *)v16 )
        __fastfail(3u);
      *v13 = v16;
      a2[20] = v17;
      *v17 = v13;
      *(_QWORD *)(v16 + 8) = v13;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2[21] + 96LL) + 8LL));
  }
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 80)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v12)) != 0LL )
  {
    v6 = &v21;
    v21 = *ActivityIdThread;
  }
  v20[1] = v6;
  v19 = IoSetActivityIdThread(v6);
  NtfsQueueClose((__int64)v5, a3);
  IoClearActivityIdThread(v19);
  return 1;
}
