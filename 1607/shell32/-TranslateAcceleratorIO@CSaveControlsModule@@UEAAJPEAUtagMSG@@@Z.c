/*
 * XREFs of ?TranslateAcceleratorIO@CSaveControlsModule@@UEAAJPEAUtagMSG@@@Z @ 0x1801314D0
 * Callers:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180113AC0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z @ 0x18014CB40 (-DUI_TranslateAcceleratorIO@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?HasFocusIO@CSaveControlsModule@@UEAAJXZ @ 0x180131440 (-HasFocusIO@CSaveControlsModule@@UEAAJXZ.c)
 *     ?_ControlHostHasFocus@@YAJPEAVCAppControlHost@@@Z @ 0x18013F318 (-_ControlHostHasFocus@@YAJPEAVCAppControlHost@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSaveControlsModule::TranslateAcceleratorIO(CSaveControlsModule *this, struct tagMSG *a2)
{
  unsigned int HasFocus; // ebx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v8; // rdi
  __int64 v9; // rcx

  HasFocus = 1;
  if ( !(unsigned int)CSaveControlsModule::HasFocusIO(this) && a2->message == 256 && a2->wParam == 13 )
  {
    v6 = StrToID(L"SaveControlsModuleInner");
    Descendent = DirectUI::Element::FindDescendent((CSaveControlsModule *)((char *)this - 232), v6);
    v8 = Descendent;
    if ( Descendent )
    {
      HasFocus = _ControlHostHasFocus(*((struct CAppControlHost **)Descendent + 25));
      if ( !HasFocus )
      {
        v9 = *(_QWORD *)(*((_QWORD *)v8 + 25) + 328LL);
        if ( v9 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 88LL))(v9);
      }
    }
  }
  return HasFocus;
}
