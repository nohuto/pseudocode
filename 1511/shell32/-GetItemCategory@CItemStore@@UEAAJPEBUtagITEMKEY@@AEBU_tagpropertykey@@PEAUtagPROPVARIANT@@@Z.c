/*
 * XREFs of ?GetItemCategory@CItemStore@@UEAAJPEBUtagITEMKEY@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802FAAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetItemPropertyStore@CItemStore@@UEAAJW4GET_PROPERTY_STORE_TYPE@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802FAF20 (-GetItemPropertyStore@CItemStore@@UEAAJW4GET_PROPERTY_STORE_TYPE@@PEBUtagITEMKEY@@PEAUIShellFold.c)
 */

__int64 __fastcall CItemStore::GetItemCategory(
        CItemStore *this,
        const struct tagITEMKEY *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4)
{
  int ItemPropertyStore; // esi
  __int64 v8; // [rsp+40h] [rbp-38h] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  *(_OWORD *)&a4->decVal.Lo32 = 0uLL;
  ItemPropertyStore = CItemStore::GetItemPropertyStore(
                        this,
                        0LL,
                        a2,
                        0LL,
                        0LL,
                        1,
                        &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                        &v8);
  if ( ItemPropertyStore >= 0 )
  {
    ItemPropertyStore = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v8 + 40LL))(
                          v8,
                          a3,
                          a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)ItemPropertyStore;
}
