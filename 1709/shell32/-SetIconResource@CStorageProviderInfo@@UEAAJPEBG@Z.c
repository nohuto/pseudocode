/*
 * XREFs of ?SetIconResource@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x1800BE710
 * Callers:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x180041454 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::SetIconResource(CStorageProviderInfo *this, const unsigned __int16 *a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 64,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
}
