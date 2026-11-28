/*
 * XREFs of ?GetChromeOptions@ApplicationViewOperation@@UEAAJPEAW4APPLICATION_FRAME_CHROME_OPTIONS@@0@Z @ 0x18008CC50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::GetChromeOptions(
        ApplicationViewOperation *this,
        APPLICATION_FRAME_CHROME_OPTIONS *pMask,
        APPLICATION_FRAME_CHROME_OPTIONS *pOptions)
{
  *pMask = this->m_chromeOptionsMask;
  *pOptions = this->m_chromeOptions;
  return this->m_chromeOptionsMask == AFCO_NONE ? 0x80070490 : 0;
}
