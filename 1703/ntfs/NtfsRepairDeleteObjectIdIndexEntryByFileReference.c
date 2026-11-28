/*
 * XREFs of NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01D9978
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

char __fastcall NtfsRepairDeleteObjectIdIndexEntryByFileReference(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v8; // r8
  void *TargetContext; // rcx
  _STRING StreamName; // [rsp+58h] [rbp-100h] BYREF
  __int64 v11; // [rsp+68h] [rbp-F0h]
  _QWORD *v12; // [rsp+70h] [rbp-E8h]
  int v13; // [rsp+78h] [rbp-E0h] BYREF
  _OWORD *v14; // [rsp+80h] [rbp-D8h]
  bool (__fastcall *v15)(__int64, _QWORD *); // [rsp+88h] [rbp-D0h]
  _QWORD *v16; // [rsp+90h] [rbp-C8h]
  _BYTE v17[8]; // [rsp+98h] [rbp-C0h] BYREF
  _OWORD *v18; // [rsp+A0h] [rbp-B8h]
  int v19; // [rsp+A8h] [rbp-B0h]
  __int64 v20; // [rsp+B0h] [rbp-A8h]
  __int64 v21[3]; // [rsp+B8h] [rbp-A0h] BYREF
  PVOID Bcb; // [rsp+D0h] [rbp-88h]
  __int64 v23; // [rsp+E0h] [rbp-78h] BYREF
  _OWORD v24[4]; // [rsp+E8h] [rbp-70h] BYREF

  v12 = a1;
  v6 = a1[8];
  v11 = v6;
  if ( *(_QWORD *)(v6 + 160) )
  {
    v24[0] = 0uLL;
    v14 = v24;
    v13 = 16;
    v15 = MatchObjectIdFileReference;
    v16 = a2;
    Bcb = 0LL;
    NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(v6 + 160), 0);
    if ( !(unsigned int)NtOfsFindRecord(
                          (__int64)a1,
                          *(_QWORD *)(v6 + 160),
                          (__int64)&v13,
                          (__int64)v17,
                          (__int64)v21,
                          0LL) )
    {
      v24[0] = *v18;
      if ( *(_DWORD *)(v6 + 2448) && v19 == 56 )
      {
        v23 = 0LL;
        v24[1] = *(_OWORD *)(v20 + 8);
        v24[2] = *(_OWORD *)(v20 + 24);
        v24[3] = *(_OWORD *)(v20 + 40);
      }
      NtOfsDeleteRecords(a1, *(_QWORD *)(v6 + 160), v8, (__int64)&v13);
      if ( *(_DWORD *)(v6 + 2448) )
      {
        TargetContext = *(void **)(*(_QWORD *)(v6 + 160) + 168LL);
        *(_DWORD *)&StreamName.Length = 4718664;
        StreamName.Buffer = (PCHAR)&v23;
        FsRtlNotifyFilterReportChange(
          *(PNOTIFY_SYNC *)(v6 + 1528),
          (PLIST_ENTRY)(v6 + 1512),
          0LL,
          0,
          &StreamName,
          &StreamName,
          1u,
          2u,
          TargetContext,
          0LL);
      }
      if ( a3 )
      {
        *(_DWORD *)(a3 + 8) |= 0x80000u;
        *(_DWORD *)(a3 + 12) |= 1u;
        *(_QWORD *)(a3 + 96) |= 0x100000uLL;
        NtfsRepairLogAddMsg(
          a3,
          27099LL,
          L"%I64x%I64x",
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 160) + 168LL) + 8LL),
          *a2);
      }
    }
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v6 + 160) + 168LL), v8);
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  return 0;
}
