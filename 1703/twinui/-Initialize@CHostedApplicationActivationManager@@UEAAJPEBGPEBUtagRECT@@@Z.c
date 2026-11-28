/*
 * XREFs of ?Initialize@CHostedApplicationActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x18000D4C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHostedApplicationActivationManager::Initialize(
        CHostedApplicationActivationManager *this,
        const wchar_t *pszAppID,
        const tagRECT *__formal)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_behaviors,
           pszAppID,
           0xFFFFFFFFFFFFFFFFuLL);
}
