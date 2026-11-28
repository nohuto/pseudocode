/*
 * XREFs of ?HasFocusIO@CSaveControlsModule@@UEAAJXZ @ 0x1800DB270
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180068920 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z @ 0x1800DB360 (-TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z @ 0x1800DC200 (-DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?_ControlHostHasFocus@@YAJPEAVCAppControlHost@@@Z @ 0x1803A46A4 (-_ControlHostHasFocus@@YAJPEAVCAppControlHost@@@Z.c)
 */

__int64 __fastcall CSaveControlsModule::HasFocusIO(CSaveControlsModule *this)
{
  unsigned int v2; // edi
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rsi
  HWND Focus; // rax

  v2 = 1;
  v3 = StrToID(L"SaveControlsModuleInner");
  Descendent = DirectUI::Element::FindDescendent((CSaveControlsModule *)((char *)this - 232), v3);
  v5 = Descendent;
  if ( Descendent )
  {
    v6 = *((_QWORD *)Descendent + 25);
    if ( v6 )
    {
      v7 = *(_QWORD *)(v6 + 200);
      if ( v7 )
      {
        Focus = GetFocus();
        v2 = SHIsChildOrSelf(v7, Focus);
      }
    }
    if ( v2 == 1 )
      return (unsigned int)_ControlHostHasFocus(*((struct CAppControlHost **)v5 + 26));
  }
  return v2;
}
