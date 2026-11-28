/*
 * XREFs of ?Initialize@CImmersiveOpenBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18015C1B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveOpenBase::Initialize(
        CImmersiveOpenBase *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3,
        __int64 a4)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 24,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL,
           a4);
}
