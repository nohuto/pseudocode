/*
 * XREFs of ?Initialize@CHostedApplicationActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x18002B120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostedApplicationActivationManager::Initialize(
        CHostedApplicationActivationManager *this,
        const unsigned __int16 *a2,
        const struct tagRECT *a3)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (char *)this + 192,
           a2,
           -1LL);
}
