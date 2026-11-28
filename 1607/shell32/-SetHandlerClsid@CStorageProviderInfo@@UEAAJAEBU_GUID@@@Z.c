/*
 * XREFs of ?SetHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x18007C1D0
 * Callers:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x1800A2198 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::SetHandlerClsid(CStorageProviderInfo *this, const struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(struct _GUID *)((char *)this + 88) = *a2;
  return result;
}
