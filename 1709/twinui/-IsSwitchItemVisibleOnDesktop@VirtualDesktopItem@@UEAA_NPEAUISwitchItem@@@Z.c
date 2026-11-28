/*
 * XREFs of ?IsSwitchItemVisibleOnDesktop@VirtualDesktopItem@@UEAA_NPEAUISwitchItem@@@Z @ 0x1802FA4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_IsItemVisible@VirtualDesktopItem@@AEAAJPEAUISwitchItem@@PEA_N@Z @ 0x1802FA618 (-_IsItemVisible@VirtualDesktopItem@@AEAAJPEAUISwitchItem@@PEA_N@Z.c)
 */

bool __fastcall VirtualDesktopItem::IsSwitchItemVisibleOnDesktop(VirtualDesktopItem *this, ISwitchItem *pItem)
{
  HRESULT IsItemVisible; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  bool isVisible; // [rsp+30h] [rbp+8h] BYREF

  IsItemVisible = VirtualDesktopItem::_IsItemVisible((VirtualDesktopItem *)((char *)this - 72), pItem, &isVisible);
  if ( IsItemVisible < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x3Bu,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitem.cpp",
      IsItemVisible);
  return isVisible;
}
