/*
 * XREFs of NtOfsFindLastRecord @ 0x1C0111F50
 * Callers:
 *     NtfsInitializeQuotaIndex @ 0x1C0111450 (NtfsInitializeQuotaIndex.c)
 *     NtfsInitializeSecurity @ 0x1C0111978 (NtfsInitializeSecurity.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupIndexContext @ 0x1C00B5AAC (NtfsCleanupIndexContext.c)
 *     FindFirstIndexEntry @ 0x1C00D0B50 (FindFirstIndexEntry.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C018B928 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtOfsFindLastRecord(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v9; // edi
  _QWORD *v10; // r9
  unsigned __int16 *v11; // rdx
  unsigned __int16 *v12; // r8
  unsigned __int16 v13; // ax
  unsigned __int64 v14; // rax
  __int64 v16[46]; // [rsp+60h] [rbp-1B8h] BYREF

  v9 = 0;
  memset(v16, 0, sizeof(v16));
  memset(v16, 0, 0x58uLL);
  v16[12] = (__int64)&v16[14];
  LOWORD(v16[41]) = 3;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(a2 + 168), a2, 0);
  FindFirstIndexEntry(a1, a2, a3, (__int64)v16);
  v10 = (_QWORD *)v16[38];
  v11 = (unsigned __int16 *)(*(_QWORD *)(v16[38] + 16) + **(unsigned int **)(v16[38] + 16));
  if ( (v11[6] & 2) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741198, 2950084);
    v9 = -1073741198;
  }
  else
  {
    if ( v16[38] == v16[12] )
    {
      *(_QWORD *)(a5 + 24) = v16[2];
      v16[2] = 0LL;
    }
    else
    {
      *(_QWORD *)(a5 + 24) = *(_QWORD *)v16[38];
      *v10 = 0LL;
    }
    *(_QWORD *)(a5 + 16) = 0LL;
    do
    {
      v12 = v11;
      v13 = v11[4];
      if ( !v13 )
      {
        NtfsAttachCorruption_IndexAttribute(
          (int)a1,
          2,
          2950130,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x142002D03F2LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 2950130);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2950130LL);
      }
      v11 = (unsigned __int16 *)((char *)v11 + v13);
      v14 = v10[2];
      if ( (unsigned __int64)v11 < v14 || (unsigned __int64)(v11 + 8) > v14 + *(unsigned int *)(v14 + 8) )
      {
        NtfsAttachCorruption_IndexAttribute(
          (int)a1,
          2,
          2950139,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x129002D03FBLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 2950139);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2950139LL);
      }
    }
    while ( (v11[6] & 2) == 0 );
    *(_QWORD *)(a4 + 8) = v12 + 8;
    *(_DWORD *)a4 = v12[5];
    *(_QWORD *)(a4 + 24) = (char *)v12 + *v12;
    *(_DWORD *)(a4 + 16) = v12[1];
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v16);
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(a2 + 168));
  return v9;
}
