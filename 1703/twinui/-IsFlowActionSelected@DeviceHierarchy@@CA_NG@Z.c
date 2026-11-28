/*
 * XREFs of ?IsFlowActionSelected@DeviceHierarchy@@CA_NG@Z @ 0x1804F3B4C
 * Callers:
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F3CC0 (-OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall DeviceHierarchy::IsFlowActionSelected(unsigned __int16 id)
{
  return id == (unsigned __int16)StrToID(L"ePlayToView")
      || id == (unsigned __int16)StrToID(L"ePrintView")
      || id == (unsigned __int16)StrToID(L"eTapToSendView")
      || id == (unsigned __int16)StrToID(L"eProjectionView");
}
