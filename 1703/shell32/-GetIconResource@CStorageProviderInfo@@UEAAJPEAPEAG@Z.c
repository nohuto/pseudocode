/*
 * XREFs of ?GetIconResource@CStorageProviderInfo@@UEAAJPEAPEAG@Z @ 0x180388090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::GetIconResource(CStorageProviderInfo *this, unsigned __int16 **a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (__int64 *)this + 8,
           a2);
}
