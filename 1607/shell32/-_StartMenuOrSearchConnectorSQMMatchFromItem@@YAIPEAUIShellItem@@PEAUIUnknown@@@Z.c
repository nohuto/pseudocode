/*
 * XREFs of ?_StartMenuOrSearchConnectorSQMMatchFromItem@@YAIPEAUIShellItem@@PEAUIUnknown@@@Z @ 0x1804F30E8
 * Callers:
 *     GetKnownFolderMatchForSQM @ 0x1804F3328 (GetKnownFolderMatchForSQM.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IsSearchConnector@@YAHPEAUIShellItem@@@Z @ 0x18036795C (-IsSearchConnector@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall _StartMenuOrSearchConnectorSQMMatchFromItem(struct IShellItem *a1, IUnknown *punk)
{
  unsigned int v3; // ebx
  char v5; // [rsp+40h] [rbp+18h] BYREF
  void *ppvOut; // [rsp+48h] [rbp+20h] BYREF

  v3 = 9;
  if ( IUnknown_QueryService(punk, &IID_IBrowserSettings, &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad, &ppvOut) < 0 )
    goto LABEL_11;
  if ( (*(int (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v5) >= 0 && (v5 & 0x40) != 0 )
    v3 = 15;
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( v3 == 9 )
  {
LABEL_11:
    if ( (unsigned int)IsSearchConnector(a1) )
      return 17;
  }
  return v3;
}
