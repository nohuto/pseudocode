/*
 * XREFs of ?SetIconResource@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x18007C1B0
 * Callers:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x1800A2198 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::SetIconResource(CStorageProviderInfo *this, const unsigned __int16 *a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (char *)this + 64,
           a2,
           -1LL);
}
