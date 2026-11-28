/*
 * XREFs of PropVariantClear_0 @ 0x1801CE692
 * Callers:
 *     ?CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180080C10 (-CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUI.c)
 *     IPropertyStore_GetFileTime @ 0x1805764D0 (IPropertyStore_GetFileTime.c)
 *     IPropertyStore_GetUnknown @ 0x18057652C (IPropertyStore_GetUnknown.c)
 *     IPropertyStore_SetFileTime @ 0x1805765B8 (IPropertyStore_SetFileTime.c)
 *     IPropertyStore_GetItem @ 0x180576DC4 (IPropertyStore_GetItem.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PropVariantClear_0(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
