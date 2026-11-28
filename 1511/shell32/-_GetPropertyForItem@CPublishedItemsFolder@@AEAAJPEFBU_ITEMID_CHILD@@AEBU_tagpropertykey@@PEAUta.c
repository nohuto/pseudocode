/*
 * XREFs of ?_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803BB52C
 * Callers:
 *     ?v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1803BC030 (-v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARI.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1803B903C (-GetPropertyStorage@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@P.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BB624 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall CPublishedItemsFolder::_GetPropertyForItem(
        CPublishedItemsFolder *this,
        const struct _ITEMID_CHILD *a2,
        PROPERTYKEY *rpkey,
        struct tagPROPVARIANT *a4)
{
  HRESULT TargetItemForIDList; // esi
  const SERIALIZEDPROPSTORAGE *PropertyStorage; // rax
  PROPVARIANT *v10; // r9
  DWORD cb[2]; // [rsp+20h] [rbp-48h] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  *(_OWORD *)&a4->decVal.Lo32 = 0uLL;
  TargetItemForIDList = -2147024809;
  PropertyStorage = (const SERIALIZEDPROPSTORAGE *)CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorage(
                                                     (__int64)a2,
                                                     (__int64)cb);
  if ( PropertyStorage )
  {
    TargetItemForIDList = PSGetPropertyFromPropertyStorage(PropertyStorage, cb[0], rpkey, v10);
    if ( TargetItemForIDList >= 0 && !a4->vt )
      TargetItemForIDList = -2147023288;
  }
  if ( TargetItemForIDList < 0 || !a4->vt )
  {
    TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                            this,
                            a2,
                            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                            (void **)cb);
    if ( TargetItemForIDList >= 0 )
    {
      TargetItemForIDList = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, struct tagPROPVARIANT *))(**(_QWORD **)cb + 104LL))(
                              *(_QWORD *)cb,
                              rpkey,
                              a4);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)cb + 16LL))(*(_QWORD *)cb);
    }
  }
  return (unsigned int)TargetItemForIDList;
}
