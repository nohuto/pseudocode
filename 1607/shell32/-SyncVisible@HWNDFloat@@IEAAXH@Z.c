/*
 * XREFs of ?SyncVisible@HWNDFloat@@IEAAXH@Z @ 0x18012FB48
 * Callers:
 *     ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z @ 0x180130140 (-OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1801304B0 (-OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?SyncRect@HWNDFloat@@IEAAXIHH@Z @ 0x18012FDEC (-SyncRect@HWNDFloat@@IEAAXIHH@Z.c)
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
