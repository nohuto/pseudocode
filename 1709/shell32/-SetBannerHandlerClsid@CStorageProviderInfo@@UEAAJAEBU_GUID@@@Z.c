/*
 * XREFs of ?SetBannerHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x1800BE700
 * Callers:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x180041454 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::SetBannerHandlerClsid(CStorageProviderInfo *this, const struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(struct _GUID *)((char *)this + 152) = *a2;
  return result;
}
