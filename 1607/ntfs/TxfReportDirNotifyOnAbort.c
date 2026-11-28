/*
 * XREFs of TxfReportDirNotifyOnAbort @ 0x1C01DEB68
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C01E67B4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C01E8278 (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsNotifyFilterReportChange @ 0x1C00F6C90 (NtfsNotifyFilterReportChange.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C01DD330 (TxfAllocateFullFilePathForChangeNotify.c)
 */

void __fastcall TxfReportDirNotifyOnAbort(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v7; // rbx
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // [rsp+40h] [rbp-18h] BYREF
  PVOID P; // [rsp+48h] [rbp-10h]

  v7 = *(_QWORD *)(a1 + 48);
  if ( v7 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL) + 16LL) + 2396LL) )
  {
    P = 0LL;
    v8 = TxfAllocateFullFilePathForChangeNotify(a1, a3, (__int64)&v9);
    NtfsNotifyFilterReportChange(v7, &v9, v8, a4, a5, 0LL, *(_QWORD *)(v7 + 168), a2);
    if ( P )
      ExFreePoolWithTag(P, 0);
  }
}
