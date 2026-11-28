/*
 * XREFs of NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C01D9C5C
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01DE8C8 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsFindRecord @ 0x1C00E8264 (NtOfsFindRecord.c)
 *     NtOfsDeleteRecords @ 0x1C0116C10 (NtOfsDeleteRecords.c)
 *     NtfsRepairLogAddMsg @ 0x1C01DAE74 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairDeleteReparseIndexEntryByFileReference(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v8; // r8
  int v9; // [rsp+48h] [rbp-90h] BYREF
  __int64 *v10; // [rsp+50h] [rbp-88h]
  bool (__fastcall *v11)(__int64, _QWORD *); // [rsp+58h] [rbp-80h]
  _QWORD *v12; // [rsp+60h] [rbp-78h]
  __int64 v13[3]; // [rsp+68h] [rbp-70h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-58h]
  _BYTE v15[8]; // [rsp+88h] [rbp-50h] BYREF
  __int64 *v16; // [rsp+90h] [rbp-48h]
  __int64 v17; // [rsp+A8h] [rbp-30h] BYREF
  int v18; // [rsp+B0h] [rbp-28h]

  v6 = a1[8];
  if ( *(_QWORD *)(v6 + 152) )
  {
    v17 = 0LL;
    v18 = 0;
    v10 = &v17;
    v9 = 12;
    v11 = MatchReparsePointFileReference;
    v12 = a2;
    Bcb = 0LL;
    NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(v6 + 152), 0);
    if ( !(unsigned int)NtOfsFindRecord(
                          (__int64)a1,
                          *(_QWORD *)(v6 + 152),
                          (__int64)&v9,
                          (__int64)v15,
                          (__int64)v13,
                          0LL) )
    {
      v17 = *v16;
      v18 = *((_DWORD *)v16 + 2);
      NtOfsDeleteRecords(a1, *(_QWORD *)(v6 + 152), v8, (__int64)&v9);
      if ( a3 )
      {
        *(_DWORD *)(a3 + 8) |= 0x100000u;
        *(_DWORD *)(a3 + 12) |= 1u;
        *(_QWORD *)(a3 + 96) |= 0x200000uLL;
        NtfsRepairLogAddMsg(
          a3,
          27108LL,
          L"%I64x%I64x",
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 152) + 168LL) + 8LL),
          *a2);
      }
    }
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v6 + 152) + 168LL), v8);
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  return 0;
}
