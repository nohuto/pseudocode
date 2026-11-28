/*
 * XREFs of ?OnDestroy@HWNDFloat@@UEAAXXZ @ 0x1800F64B0
 * Callers:
 *     ?OnDestroy@CAppControlHost@@UEAAXXZ @ 0x1800F5750 (-OnDestroy@CAppControlHost@@UEAAXXZ.c)
 *     ?OnDestroy@CEditElement@@UEAAXXZ @ 0x18039FE20 (-OnDestroy@CEditElement@@UEAAXXZ.c)
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x18008CE68 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     ?ResetFont@HWNDFloat@@IEAAXXZ @ 0x1800F5C4C (-ResetFont@HWNDFloat@@IEAAXXZ.c)
 */

void __fastcall HWNDFloat::OnDestroy(HWND *this)
{
  HWND v2; // rcx

  DirectUI::Element::OnDestroy((DirectUI::Element *)this);
  SafeDestroyWindow(this + 26);
  HWNDFloat::ResetFont((HWNDFloat *)this);
  v2 = this[35];
  if ( v2 )
  {
    DeleteObject(v2);
    this[35] = 0LL;
  }
}
