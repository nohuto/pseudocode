/*
 * XREFs of ?SetDetailTextContentType@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x1801DCDD0
 * Callers:
 *     ?_ShowDialog@CAutoplayDialog@@AEAAJXZ @ 0x1801E4640 (-_ShowDialog@CAutoplayDialog@@AEAAJXZ.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1804B7284 (SHFormatResMessageArgAlloc.c)
 */

HRESULT __fastcall CAutoPlayHandlerChooser::SetDetailTextContentType(
        CAutoPlayHandlerChooser *this,
        const wchar_t *pszContentType)
{
  wchar_t **p_pszToastText; // rbx
  HRESULT result; // eax

  p_pszToastText = &this->_pszToastText;
  CoTaskMemFree(this->_pszToastText);
  result = SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, 9992, p_pszToastText, pszContentType);
  if ( result >= 0 )
  {
    CoTaskMemFree(this->_pszDetailText);
    return SHFormatResMessageArgAlloc(
             (HINSTANCE__ *)&CLSID_OpenControlPanel,
             9978,
             &this->_pszDetailText,
             pszContentType);
  }
  return result;
}
