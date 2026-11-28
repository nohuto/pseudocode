/*
 * XREFs of ?get_ContentId@CFileUpdateRequest@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18039A2E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileUpdateRequest::get_ContentId(CFileUpdateRequest *this, HSTRING__ **pValue)
{
  HRESULT result; // eax

  *pValue = 0LL;
  result = this->_fCompleted ? 0x8000000E : 0;
  if ( !this->_fCompleted )
    return WindowsDuplicateString(this->_strContentId._hstring, pValue);
  return result;
}
