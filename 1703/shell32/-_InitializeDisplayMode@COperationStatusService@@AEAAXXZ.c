/*
 * XREFs of ?_InitializeDisplayMode@COperationStatusService@@AEAAXXZ @ 0x1802AF48C
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802B12F8 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D2530 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

void __fastcall COperationStatusService::_InitializeDisplayMode(DirectUI::Element **this)
{
  bool v2; // bl
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
              L"EnthusiastMode",
              0,
              &v5) >= 0 )
    v2 = v5 != 0;
  v3 = StrToID(L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(this[29], v3);
  DirectUI::Element::SetSelected(Descendent, v2);
  *((_BYTE *)this + 247) = v2;
}
