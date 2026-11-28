/*
 * XREFs of ?SyncFont@HWNDFloat@@IEAAXXZ @ 0x1800F5EA0
 * Callers:
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800F5F50 (-OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1800F6580 (-OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ @ 0x1800F5B14 (-EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ.c)
 */

void __fastcall HWNDFloat::SyncFont(HWND *this)
{
  HFONT v2; // rax
  HWND v3; // rcx

  if ( !DirectUI::Element::IsDestroyed((DirectUI::Element *)this) )
  {
    v2 = HWNDFloat::EnsureFont((HWNDFloat *)this);
    v3 = this[25];
    if ( v3 )
      SendMessageW(v3, 0x30u, (WPARAM)v2, 1LL);
  }
}
