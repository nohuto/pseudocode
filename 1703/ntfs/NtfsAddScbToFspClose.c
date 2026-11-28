/*
 * XREFs of NtfsAddScbToFspClose @ 0x1C00075E0
 * Callers:
 *     NtfsNonCachedIo @ 0x1C000DF60 (NtfsNonCachedIo.c)
 *     NtfsRemoveScb @ 0x1C00C1E50 (NtfsRemoveScb.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsMoveLinkToNewDir @ 0x1C010C644 (NtfsMoveLinkToNewDir.c)
 * Callees:
 *     NtfsQueueClose @ 0x1C0007728 (NtfsQueueClose.c)
 *     NtfsSetIrpContextVcb @ 0x1C0007A20 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     NtfsIncrementCloseCounts @ 0x1C0013AB0 (NtfsIncrementCloseCounts.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

char __fastcall NtfsAddScbToFspClose(__int64 a1, _QWORD *a2, char a3, char a4)
{
  _QWORD *v6; // rdi
  __int128 *v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 *v11; // rcx
  __int128 *ActivityIdThread; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v17; // rdx
  __int64 **v18; // rax
  __int64 v19; // rax
  __int64 **v20; // rdx
  _QWORD v21[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v22; // [rsp+30h] [rbp-38h] BYREF

  v6 = a2;
  v8 = 0LL;
  v21[0] = 0LL;
  LOBYTE(a2) = 1;
  NtfsInitializeIrpContext(0LL, a2, 0LL, v21);
  v9 = v21[0];
  if ( !v21[0] )
    return 0;
  NtfsSetIrpContextVcb(v21[0], v6[22]);
  *(_BYTE *)(v9 + 24) = 2;
  *(_QWORD *)(v9 + 72) = v6;
  LOBYTE(v10) = 1;
  *(_DWORD *)(v9 + 20) = 5;
  NtfsIncrementCloseCounts(v6, v10, 0LL);
  if ( a4 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6[21] + 96LL) + 8LL));
    v11 = v6 + 19;
    if ( v6[19] != v6[21] + 56LL )
    {
      v17 = *v11;
      v18 = (__int64 **)v6[20];
      if ( *(__int64 **)(*v11 + 8) != v11 || *v18 != v11 )
        __fastfail(3u);
      *v18 = (__int64 *)v17;
      *(_QWORD *)(v17 + 8) = v18;
      v19 = v6[21] + 56LL;
      v20 = *(__int64 ***)(v6[21] + 64LL);
      if ( *v20 != (__int64 *)v19 )
        __fastfail(3u);
      *v11 = v19;
      v6[20] = v20;
      *v20 = v11;
      *(_QWORD *)(v19 + 8) = v11;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6[21] + 96LL) + 8LL));
  }
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 80)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread()) != 0LL )
  {
    v8 = &v22;
    v22 = *ActivityIdThread;
  }
  v21[1] = v8;
  v13 = IoSetActivityIdThread(v8);
  LOBYTE(v14) = a3;
  v15 = v13;
  NtfsQueueClose(v9, v14);
  IoClearActivityIdThread(v15);
  return 1;
}
