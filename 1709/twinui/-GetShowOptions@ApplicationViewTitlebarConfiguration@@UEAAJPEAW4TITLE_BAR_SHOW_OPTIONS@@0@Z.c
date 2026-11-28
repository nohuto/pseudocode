/*
 * XREFs of ?GetShowOptions@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_SHOW_OPTIONS@@0@Z @ 0x180026CB0
 * Callers:
 *     ?ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z @ 0x180026414 (-ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewTitlebarConfiguration::GetShowOptions(
        ApplicationViewTitlebarConfiguration *this,
        TITLE_BAR_SHOW_OPTIONS *pMask,
        TITLE_BAR_SHOW_OPTIONS *pValues)
{
  *pMask = this->m_showOptionsMask;
  *pValues = this->m_showOptionsValues;
  return this->m_showOptionsMask == TBSO_NONE ? 0x80070490 : 0;
}
