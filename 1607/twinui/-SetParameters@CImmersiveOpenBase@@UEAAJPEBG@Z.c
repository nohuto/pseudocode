/*
 * XREFs of ?SetParameters@CImmersiveOpenBase@@UEAAJPEBG@Z @ 0x180044C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveOpenBase::SetParameters(CImmersiveOpenBase *this, const unsigned __int16 *a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (char *)this + 64,
           a2,
           -1LL);
}
