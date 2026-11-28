/*
 * XREFs of ?WndProc@CHWNDView@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CDF40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHWNDView::WndProc(CHWNDView *this, HWND a2, unsigned int a3, unsigned __int64 a4, __int64 a5)
{
  if ( a3 == 135 )
    return 1LL;
  else
    return DirectUI::HWNDElement::WndProc(this, a2, a3, a4, a5);
}
