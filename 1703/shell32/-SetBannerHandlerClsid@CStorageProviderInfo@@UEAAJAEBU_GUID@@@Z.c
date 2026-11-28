/*
 * XREFs of ?SetBannerHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x1800967D0
 * Callers:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x180095AF0 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::SetBannerHandlerClsid(struct _GUID *this, const struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  this[8] = *a2;
  return result;
}
