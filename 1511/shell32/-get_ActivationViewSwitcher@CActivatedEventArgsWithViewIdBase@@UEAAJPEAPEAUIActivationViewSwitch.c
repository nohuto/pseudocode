/*
 * XREFs of ?get_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAPEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x180572960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CActivatedEventArgsWithViewIdBase::get_ActivationViewSwitcher(
        CActivatedEventArgsWithViewIdBase *this,
        struct Windows::UI::ViewManagement::IActivationViewSwitcher **a2)
{
  unsigned int v2; // ebx
  struct Windows::UI::ViewManagement::IActivationViewSwitcher **v3; // rdi

  v2 = 0;
  v3 = (struct Windows::UI::ViewManagement::IActivationViewSwitcher **)((char *)this + 16);
  *a2 = 0LL;
  if ( *((_QWORD *)this + 2) )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v3);
    *a2 = *v3;
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v2;
}
