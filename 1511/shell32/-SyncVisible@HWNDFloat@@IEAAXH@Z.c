/*
 * XREFs of ?SyncVisible@HWNDFloat@@IEAAXH@Z @ 0x18013EDF4
 * Callers:
 *     ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18013F410 (-OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18013F770 (-OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?SyncRect@HWNDFloat@@IEAAXIHH@Z @ 0x18013F0BC (-SyncRect@HWNDFloat@@IEAAXIHH@Z.c)
 */

void __fastcall HWNDFloat::SyncVisible(HWND *this, int a2)
{
  int v4; // ebx
  unsigned int v5; // edx

  v4 = 0;
  if ( !DirectUI::Element::IsDestroyed((DirectUI::Element *)this) )
  {
    if ( DirectUI::Element::GetVisible((DirectUI::Element *)this) )
    {
      if ( a2 )
        HWNDFloat::SyncRect((HWNDFloat *)this, v5, 0, 0);
      v4 = 5;
    }
    ShowWindow(this[26], v4);
  }
}
