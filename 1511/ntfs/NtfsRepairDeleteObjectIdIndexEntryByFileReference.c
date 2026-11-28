/*
 * XREFs of NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01BE108
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01C2FC4 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsDeleteRecords @ 0x1C0092924 (NtOfsDeleteRecords.c)
 *     NtOfsFindRecord @ 0x1C00B34D4 (NtOfsFindRecord.c)
 *     NtfsRepairLogAddMsg @ 0x1C01BF5DC (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairDeleteObjectIdIndexEntryByFileReference(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v8; // r8
  void *TargetContext; // rcx
  _STRING StreamName; // [rsp+58h] [rbp-100h] BYREF
  __int64 v11; // [rsp+68h] [rbp-F0h]
  __int64 v12; // [rsp+70h] [rbp-E8h]
  int v13; // [rsp+78h] [rbp-E0h] BYREF
  _OWORD *v14; // [rsp+80h] [rbp-D8h]
  bool (__fastcall *v15)(__int64, _QWORD *); // [rsp+88h] [rbp-D0h]
  _QWORD *v16; // [rsp+90h] [rbp-C8h]
  __int64 v17[3]; // [rsp+98h] [rbp-C0h] BYREF
  PVOID Bcb; // [rsp+B0h] [rbp-A8h]
  _BYTE v19[8]; // [rsp+B8h] [rbp-A0h] BYREF
  _OWORD *v20; // [rsp+C0h] [rbp-98h]
  int v21; // [rsp+C8h] [rbp-90h]
  __int64 v22; // [rsp+D0h] [rbp-88h]
  __int64 v23; // [rsp+E0h] [rbp-78h] BYREF
  _OWORD v24[4]; // [rsp+E8h] [rbp-70h] BYREF

  v11 = a1;
  v6 = *(_QWORD *)(a1 + 64);
  v12 = v6;
  if ( *(_QWORD *)(v6 + 160) )
  {
    v24[0] = 0uLL;
    v14 = v24;
    v13 = 16;
    v15 = MatchObjectIdFileReference;
    v16 = a2;
    Bcb = 0LL;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v6 + 160), 0);
    if ( !(unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(v6 + 160), (__int64)&v13, (__int64)v19, (__int64)v17, 0LL) )
    {
      v24[0] = *v20;
      if ( *(_DWORD *)(v6 + 2392) && v21 == 56 )
      {
        v23 = 0LL;
        v24[1] = *(_OWORD *)(v22 + 8);
        v24[2] = *(_OWORD *)(v22 + 24);
        v24[3] = *(_OWORD *)(v22 + 40);
      }
      NtOfsDeleteRecords(a1, *(_QWORD *)(v6 + 160), v8, (int)&v13);
      if ( *(_DWORD *)(v6 + 2392) )
      {
        TargetContext = *(void **)(*(_QWORD *)(v6 + 160) + 168LL);
        *(_DWORD *)&StreamName.Length = 4718664;
        StreamName.Buffer = (PCHAR)&v23;
        FsRtlNotifyFilterReportChange(
          *(PNOTIFY_SYNC *)(v6 + 1472),
          (PLIST_ENTRY)(v6 + 1456),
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
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v6 + 160) + 168LL));
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  return 0;
}
