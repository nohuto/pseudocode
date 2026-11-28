/*
 * XREFs of ?GetBannerHandlerClsid@CStorageProviderInfo@@UEAAJPEAU_GUID@@@Z @ 0x1801BCA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::GetBannerHandlerClsid(CStorageProviderInfo *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(struct _GUID *)((char *)this + 104);
  return result;
}
