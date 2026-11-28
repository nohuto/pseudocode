/*
 * XREFs of TxfGetTransFileInfo @ 0x1C0144318
 * Callers:
 *     TxfGetCurrentFileInfo @ 0x1C00BCB54 (TxfGetCurrentFileInfo.c)
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 *     NtfsGetReparsePoint @ 0x1C00D9B48 (NtfsGetReparsePoint.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00DE990 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     TxfGetFcbInfo @ 0x1C014457C (TxfGetFcbInfo.c)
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
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 296) + 136LL));
  }
  else
  {
    *v4 = *(_DWORD *)(a1 + 160);
    *a3 = *(_DWORD *)(a1 + 164);
  }
}
