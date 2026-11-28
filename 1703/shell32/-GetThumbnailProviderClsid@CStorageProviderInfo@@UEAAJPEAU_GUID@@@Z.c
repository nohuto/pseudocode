/*
 * XREFs of ?GetThumbnailProviderClsid@CStorageProviderInfo@@UEAAJPEAU_GUID@@@Z @ 0x1800D6BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::GetThumbnailProviderClsid(struct _GUID *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = this[10];
  return result;
}
