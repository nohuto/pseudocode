/*
 * XREFs of ?_GetSize@CDCompWindowThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z @ 0x18018627C
 * Callers:
 *     ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z @ 0x18024B220 (-WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDCompWindowThumbnail::_GetSize(
        CDCompWindowThumbnail *this,
        const tagSIZE *pSizeIn,
        const tagRECT *prcSource,
        tagSIZE *pSizeOut)
{
  unsigned int v5; // r9d
  tagSIZE v6; // rax

  v5 = 0;
  if ( pSizeIn )
  {
    v6 = *pSizeIn;
  }
  else
  {
    if ( !prcSource )
      return (unsigned int)DwmpQueryWindowThumbnailSourceSize(
                             this->_hwndSource,
                             (this->_dwThumbnailFlags >> 4) & 1,
                             pSizeOut);
    v6 = (tagSIZE)__PAIR64__(prcSource->bottom - prcSource->top, prcSource->right - prcSource->left);
  }
  *pSizeOut = v6;
  return v5;
}
