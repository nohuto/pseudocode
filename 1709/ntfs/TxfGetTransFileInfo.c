/*
 * XREFs of TxfGetTransFileInfo @ 0x1C0167E4C
 * Callers:
 *     TxfGetCurrentFileInfo @ 0x1C00AD134 (TxfGetCurrentFileInfo.c)
 *     NtfsGetReparsePoint @ 0x1C00B58F8 (NtfsGetReparsePoint.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C9850 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 * Callees:
 *     TxfGetFcbInfo @ 0x1C0167EB0 (TxfGetFcbInfo.c)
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
