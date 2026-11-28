/*
 * XREFs of ?ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MEAAXXZ @ 0x1801DD150
 * Callers:
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x1801E31BC (-_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z.c)
 * Callees:
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x1801DDCCC (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 */

void __fastcall CAutoPlayHandlerChooser::ShowOtherChoicesHeader(CAutoPlayHandlerChooser *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  int v4; // edx

  v2 = StrToID(g_rgGroupTitleElements[4]);
  Descendent = DirectUI::Element::FindDescendent(this->_peRoot, v2);
  if ( Descendent )
  {
    DirectUI::Element::SetLayoutPos(Descendent, 1);
    this->_fShowingHeaders = 1;
    CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(this, v4);
  }
}
