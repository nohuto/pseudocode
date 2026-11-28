/*
 * XREFs of ?SetBorderData@CSwitchThumbnailFactory@@UEAAXHKE@Z @ 0x1800CF180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailFactory::SetBorderData(
        CSwitchThumbnailFactory *this,
        int cxThickness,
        unsigned int clr,
        unsigned __int8 opacity)
{
  this->_cxBorderThickness = cxThickness;
  this->_clrBorder = clr;
  this->_bBorderOpacity = opacity;
}
