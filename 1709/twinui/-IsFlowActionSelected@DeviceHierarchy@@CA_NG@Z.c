/*
 * XREFs of ?IsFlowActionSelected@DeviceHierarchy@@CA_NG@Z @ 0x1804B7B7C
 * Callers:
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B7CF0 (-OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall DeviceHierarchy::IsFlowActionSelected(unsigned __int16 id)
{
  return id == (unsigned __int16)StrToID(L"ePlayToView")
      || id == (unsigned __int16)StrToID(L"ePrintView")
      || id == (unsigned __int16)StrToID(L"eTapToSendView")
      || id == (unsigned __int16)StrToID(L"eProjectionView");
}
