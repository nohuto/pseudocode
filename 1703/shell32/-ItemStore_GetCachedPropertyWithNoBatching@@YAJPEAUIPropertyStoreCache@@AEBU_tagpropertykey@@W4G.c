/*
 * XREFs of ?ItemStore_GetCachedPropertyWithNoBatching@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x18032B518
 * Callers:
 *     ?ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1801936F8 (-ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIV.c)
 * Callees:
 *     ?ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1801936F8 (-ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIV.c)
 */

__int64 __fastcall ItemStore_GetCachedPropertyWithNoBatching(
        __int64 a1,
        const struct _tagpropertykey *a2,
        __int64 a3,
        struct IItemStore *a4,
        struct tagITEMKEY *a5,
        struct IPropertyStore *a6,
        IShellFolder *a7,
        const struct _ITEMID_CHILD *a8,
        __int64 a9,
        struct tagPROPVARIANT *a10)
{
  return ItemStore_GetCachedProperty(a1, a2, a3, 0LL, a4, a5, a6, a7, a8, 0LL, a10);
}
