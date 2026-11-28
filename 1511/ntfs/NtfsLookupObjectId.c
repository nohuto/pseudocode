/*
 * XREFs of NtfsLookupObjectId @ 0x1C0192F1C
 * Callers:
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsFindRecord @ 0x1C00B34D4 (NtOfsFindRecord.c)
 */

__int64 __fastcall NtfsLookupObjectId(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int128 *v7; // rax
  __int128 v8; // xmm0
  int Record; // esi
  __int64 v11[3]; // [rsp+48h] [rbp-E0h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-C8h]
  int v13; // [rsp+68h] [rbp-C0h] BYREF
  __int128 *v14; // [rsp+70h] [rbp-B8h]
  __int64 v15; // [rsp+78h] [rbp-B0h]
  __int128 v16; // [rsp+88h] [rbp-A0h]
  __int128 v17; // [rsp+98h] [rbp-90h]
  __int128 v18; // [rsp+A8h] [rbp-80h]
  __int64 v19; // [rsp+B8h] [rbp-70h]
  _BYTE v20[24]; // [rsp+C0h] [rbp-68h] BYREF
  __int128 *v21; // [rsp+D8h] [rbp-50h]
  __int128 v22; // [rsp+E0h] [rbp-48h] BYREF

  v7 = *(__int128 **)(a3 + 8);
  if ( *(_WORD *)a3 == 16 )
    v8 = *v7;
  else
    v8 = *(__int128 *)((char *)v7 + 2);
  v22 = v8;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), *(_QWORD *)(a2 + 160), 0);
  v14 = &v22;
  v13 = 16;
  v15 = 0LL;
  Bcb = 0LL;
  Record = NtOfsFindRecord(a1, *(_QWORD *)(a2 + 160), (__int64)&v13, (__int64)v20, (__int64)v11, 0LL);
  if ( Record >= 0 )
  {
    v16 = *v21;
    v17 = v21[1];
    v18 = v21[2];
    v19 = *((_QWORD *)v21 + 6);
    *a4 = v16;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL));
  if ( Bcb )
    CcUnpinData(Bcb);
  return (unsigned int)Record;
}
