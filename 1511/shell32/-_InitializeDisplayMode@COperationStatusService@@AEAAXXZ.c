/*
 * XREFs of ?_InitializeDisplayMode@COperationStatusService@@AEAAXXZ @ 0x180367CA0
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180369D58 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 */

void __fastcall COperationStatusService::_InitializeDisplayMode(
        DirectUI::Element **this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  bool v5; // bl
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
              L"EnthusiastMode",
              a4,
              &v8) >= 0 )
    v5 = v8 != 0;
  v6 = StrToID(L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(this[29], v6);
  DirectUI::Element::SetSelected(Descendent, v5);
  *((_BYTE *)this + 247) = v5;
}
