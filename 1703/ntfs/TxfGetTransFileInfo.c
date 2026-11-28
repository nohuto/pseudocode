/*
 * XREFs of TxfGetTransFileInfo @ 0x1C0159D90
 * Callers:
 *     NtfsGetReparsePoint @ 0x1C00B20B4 (NtfsGetReparsePoint.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     TxfGetCurrentFileInfo @ 0x1C00E37E0 (TxfGetCurrentFileInfo.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3DF0 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     TxfGetFcbInfo @ 0x1C015A004 (TxfGetFcbInfo.c)
 */

void __fastcall TxfGetTransFileInfo(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v4; // rsi
  __int64 FcbInfo; // rax

  v4 = a2;
  LOBYTE(a2) = 1;
  FcbInfo = TxfGetFcbInfo(a1, a2, 0LL);
  if ( FcbInfo )
  {
    *v4 = *(_DWORD *)(FcbInfo + 64);
    *a3 = *(_DWORD *)(FcbInfo + 68);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 304) + 136LL));
  }
  else
  {
    *v4 = *(_DWORD *)(a1 + 160);
    *a3 = *(_DWORD *)(a1 + 164);
  }
}
