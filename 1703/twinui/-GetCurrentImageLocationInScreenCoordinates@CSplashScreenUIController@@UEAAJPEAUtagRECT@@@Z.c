/*
 * XREFs of ?GetCurrentImageLocationInScreenCoordinates@CSplashScreenUIController@@UEAAJPEAUtagRECT@@@Z @ 0x180447440
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x1804A9334 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CSplashScreenUIController::GetCurrentImageLocationInScreenCoordinates(
        CSplashScreenUIController *this,
        tagRECT *prc)
{
  unsigned int v4; // ebx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rdi

  SetRectEmpty(prc);
  v4 = -2147418113;
  if ( this->_pElement )
  {
    v5 = StrToID(L"eltAppImage");
    Descendent = DirectUI::Element::FindDescendent(this->_pElement, v5);
    v7 = Descendent;
    if ( Descendent )
    {
      if ( DirectUI::Element::GetVisible(Descendent) )
        return (unsigned int)DUI_GetElementScreenBounds(v7, prc);
      else
        return (unsigned int)-2147467259;
    }
  }
  return v4;
}
