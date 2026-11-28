/*
 * XREFs of ?GetCurrentImageLocationInScreenCoordinates@CSplashScreenUIController@@UEAAJPEAUtagRECT@@@Z @ 0x18051BD30
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x1805745D8 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CSplashScreenUIController::GetCurrentImageLocationInScreenCoordinates(
        DirectUI::Element **this,
        struct tagRECT *a2)
{
  unsigned int v4; // ebx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v7; // rdi

  SetRectEmpty(a2);
  v4 = -2147418113;
  if ( this[8] )
  {
    v5 = StrToID(L"eltAppImage");
    Descendent = DirectUI::Element::FindDescendent(this[8], v5);
    v7 = Descendent;
    if ( Descendent )
    {
      if ( DirectUI::Element::GetVisible(Descendent) )
        return (unsigned int)DUI_GetElementScreenBounds(v7, (LPPOINT)a2);
      else
        return (unsigned int)-2147467259;
    }
  }
  return v4;
}
