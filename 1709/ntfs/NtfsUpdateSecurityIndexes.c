/*
 * XREFs of NtfsUpdateSecurityIndexes @ 0x1C01E3D28
 * Callers:
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C01E3F6C (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsAddRecords @ 0x1C011A704 (NtOfsAddRecords.c)
 *     NtOfsDeleteRecords @ 0x1C01552F8 (NtOfsDeleteRecords.c)
 */

__int64 __fastcall NtfsUpdateSecurityIndexes(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  int v12; // [rsp+38h] [rbp-70h] BYREF
  __int64 v13; // [rsp+40h] [rbp-68h]
  int v14; // [rsp+48h] [rbp-60h]
  __int64 v15; // [rsp+50h] [rbp-58h]
  int v16; // [rsp+58h] [rbp-50h] BYREF
  __int64 v17; // [rsp+60h] [rbp-48h]
  __int64 v18; // [rsp+68h] [rbp-40h]

  v16 = 8;
  v17 = a3;
  v18 = 0LL;
  NtOfsDeleteRecords(a1, *(_QWORD *)(a2 + 120), a3, (__int64)&v16);
  v12 = 8;
  v13 = a4;
  v14 = 20;
  v15 = a4;
  NtOfsAddRecords(a1, *(_QWORD *)(a2 + 120), v8, (__int64)&v12);
  v16 = 4;
  v17 = a3 + 4;
  v18 = 0LL;
  NtOfsDeleteRecords(a1, *(_QWORD *)(a2 + 112), v9, (__int64)&v16);
  v12 = 4;
  v13 = a4 + 4;
  v14 = 20;
  v15 = a4;
  NtOfsAddRecords(a1, *(_QWORD *)(a2 + 112), v10, (__int64)&v12);
  return 0LL;
}
