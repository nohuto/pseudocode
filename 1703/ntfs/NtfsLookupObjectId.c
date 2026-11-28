/*
 * XREFs of NtfsLookupObjectId @ 0x1C011A868
 * Callers:
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsFindRecord @ 0x1C00E8264 (NtOfsFindRecord.c)
 */

__int64 __fastcall NtfsLookupObjectId(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int128 *v7; // rax
  __int128 v8; // xmm0
  int Record; // esi
  __int64 v10; // r8
  int v12; // [rsp+48h] [rbp-E0h] BYREF
  __int128 *v13; // [rsp+50h] [rbp-D8h]
  __int64 v14; // [rsp+58h] [rbp-D0h]
  __int64 v15[3]; // [rsp+68h] [rbp-C0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-A8h]
  __int128 v17; // [rsp+88h] [rbp-A0h]
  __int128 v18; // [rsp+98h] [rbp-90h]
  __int128 v19; // [rsp+A8h] [rbp-80h]
  __int64 v20; // [rsp+B8h] [rbp-70h]
  _BYTE v21[24]; // [rsp+C0h] [rbp-68h] BYREF
  __int128 *v22; // [rsp+D8h] [rbp-50h]
  __int128 v23; // [rsp+E0h] [rbp-48h] BYREF

  v7 = *(__int128 **)(a3 + 8);
  if ( *(_WORD *)a3 == 16 )
    v8 = *v7;
  else
    v8 = *(__int128 *)((char *)v7 + 2);
  v23 = v8;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), *(_QWORD *)(a2 + 160), 0);
  v13 = &v23;
  v12 = 16;
  v14 = 0LL;
  Bcb = 0LL;
  Record = NtOfsFindRecord(a1, *(_QWORD *)(a2 + 160), (__int64)&v12, (__int64)v21, (__int64)v15, 0LL);
  if ( Record >= 0 )
  {
    v17 = *v22;
    v18 = v22[1];
    v19 = v22[2];
    v20 = *((_QWORD *)v22 + 6);
    *a4 = v17;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 168LL), v10);
  if ( Bcb )
    CcUnpinData(Bcb);
  return (unsigned int)Record;
}
