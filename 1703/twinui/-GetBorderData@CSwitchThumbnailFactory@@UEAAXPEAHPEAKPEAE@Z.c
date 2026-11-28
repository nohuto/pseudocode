/*
 * XREFs of ?GetBorderData@CSwitchThumbnailFactory@@UEAAXPEAHPEAKPEAE@Z @ 0x180247550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailFactory::GetBorderData(
        CSwitchThumbnailFactory *this,
        int *pcxThickness,
        unsigned int *pclr,
        unsigned __int8 *pbOpacity)
{
  if ( pcxThickness )
    *pcxThickness = this->_cxBorderThickness;
  if ( pclr )
    *pclr = this->_clrBorder;
  if ( pbOpacity )
    *pbOpacity = this->_bBorderOpacity;
}
