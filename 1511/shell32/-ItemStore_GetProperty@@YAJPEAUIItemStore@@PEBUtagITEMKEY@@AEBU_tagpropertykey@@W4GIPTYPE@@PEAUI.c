/*
 * XREFs of ?ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1802FBDCC
 * Callers:
 *     ?ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802FBCB4 (-ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewS.c)
 *     ?CompareVariantsDirection@@YAHPEAUIShellFolder2@@PEAUIItemStore@@1PEBUtagITEMKEY@@2PEFBU_ITEMID_CHILD@@3AEBU_tagpropertykey@@HPEAUIViewStateInfo@@H@Z @ 0x18048C4E0 (-CompareVariantsDirection@@YAHPEAUIShellFolder2@@PEAUIItemStore@@1PEBUtagITEMKEY@@2PEFBU_ITEMID_.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1802FB7A8 (-ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIV.c)
 */

__int64 __fastcall ItemStore_GetProperty(
        struct IItemStore *a1,
        const struct tagITEMKEY *a2,
        const struct _tagpropertykey *a3,
        unsigned int a4,
        struct IPropertyStore *a5,
        __int64 a6,
        IShellFolder *a7,
        const ITEMIDLIST *a8,
        __int64 a9,
        struct tagPROPVARIANT *a10)
{
  int CachedProperty; // esi
  __int64 v16; // [rsp+78h] [rbp-60h] BYREF

  *(_QWORD *)&a10->vt = 0LL;
  a10->hVal.QuadPart = 0LL;
  a10->bstrblobVal.pData = 0LL;
  CachedProperty = (*(__int64 (__fastcall **)(struct IItemStore *, _QWORD, const struct tagITEMKEY *, IShellFolder *, _QWORD, bool, GUID *, __int64 *))(*(_QWORD *)a1 + 80LL))(
                     a1,
                     0LL,
                     a2,
                     a7,
                     0LL,
                     a4 != 1,
                     &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                     &v16);
  if ( CachedProperty >= 0 )
  {
    CachedProperty = ItemStore_GetCachedProperty(v16, a3, a4, a5, a1, a2, 0LL, a7, a8, 0LL, a10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)CachedProperty;
}
