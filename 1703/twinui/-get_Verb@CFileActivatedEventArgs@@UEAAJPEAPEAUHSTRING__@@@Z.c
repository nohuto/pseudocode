/*
 * XREFs of ?get_Verb@CFileActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804B93A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileActivatedEventArgs::get_Verb(CFileActivatedEventArgs *this, HSTRING__ **value)
{
  return WindowsDuplicateString(this->_strVerb._hstring, value);
}
