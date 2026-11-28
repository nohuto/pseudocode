/*
 * XREFs of ?GetDisplayNameResource@CStorageProviderInfo@@UEAAJPEAPEAG@Z @ 0x1804190D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::GetDisplayNameResource(CStorageProviderInfo *this, unsigned __int16 **a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (__int64 *)this + 5,
           a2);
}
