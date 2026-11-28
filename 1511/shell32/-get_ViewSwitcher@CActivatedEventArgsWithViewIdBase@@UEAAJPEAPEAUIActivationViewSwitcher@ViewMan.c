/*
 * XREFs of ?get_ViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAPEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x1805729E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CActivatedEventArgsWithViewIdBase::get_ViewSwitcher(
        CActivatedEventArgsWithViewIdBase *this,
        struct Windows::UI::ViewManagement::IActivationViewSwitcher **a2)
{
  struct Windows::UI::ViewManagement::IActivationViewSwitcher **v2; // rbx

  *a2 = 0LL;
  v2 = (struct Windows::UI::ViewManagement::IActivationViewSwitcher **)((char *)this + 32);
  if ( *((_QWORD *)this + 4) )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)this + 4);
    *a2 = *v2;
  }
  return 0LL;
}
