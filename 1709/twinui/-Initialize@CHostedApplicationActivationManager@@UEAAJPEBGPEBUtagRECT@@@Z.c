/*
 * XREFs of ?Initialize@CHostedApplicationActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x18017C070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostedApplicationActivationManager::Initialize(
        CHostedApplicationActivationManager *this,
        const wchar_t *pszAppID,
        const tagRECT *__formal)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_clsidFrame.Data4[4],
           pszAppID,
           0xFFFFFFFFFFFFFFFFuLL);
}
