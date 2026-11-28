/*
 * XREFs of ?GetExtendedPropertiesHandlerClsid@CStorageProviderInfo@@UEAAJPEAU_GUID@@@Z @ 0x1800D49E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::GetExtendedPropertiesHandlerClsid(
        CStorageProviderInfo *this,
        struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(struct _GUID *)((char *)this + 200);
  return result;
}
