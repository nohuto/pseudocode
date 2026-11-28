/*
 * XREFs of ?GetDisplayNameResource@CStorageProviderInfo@@UEAAJPEAPEAG@Z @ 0x180389000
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
