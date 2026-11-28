/*
 * XREFs of ?SetBorder@CTransportControlsElement@@QEAAXHHHHHK@Z @ 0x18049F94C
 * Callers:
 *     ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ @ 0x18049D0F4 (-SetBorder@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTransportControlsElement::SetBorder(
        CTransportControlsElement *this,
        int fHighContrast,
        int l,
        int color,
        int fHighContrast_0,
        int l_0,
        unsigned int a7)
{
  DirectUI::Element *peContainer; // rcx
  int v10; // edx

  peContainer = this->_peContainer;
  if ( fHighContrast )
    v10 = 0;
  else
    v10 = 5;
  DirectUI::Element::SetMargin(peContainer, v10, 0, 0, 0);
  DirectUI::Element::SetBorderThickness(this->_peContainer, l, 0, 0, 0);
  DirectUI::Element::SetBorderColor(this->_peContainer, a7);
}
