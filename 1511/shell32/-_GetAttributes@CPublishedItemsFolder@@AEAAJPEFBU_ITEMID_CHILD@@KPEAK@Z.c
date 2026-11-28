/*
 * XREFs of ?_GetAttributes@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z @ 0x1803BAC14
 * Callers:
 *     ?v_GetAttributesOf@CPublishedItemsFolder@@EEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803BBFA0 (-v_GetAttributesOf@CPublishedItemsFolder@@EEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BB624 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     ?_Validate@CPublishedItemsFolder@@AEAAJXZ @ 0x1803BBB0C (-_Validate@CPublishedItemsFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CPublishedItemsFolder::_GetAttributes(
        CPublishedItemsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        unsigned int *a4)
{
  int TargetItemForIDList; // esi
  void *v9; // [rsp+20h] [rbp-48h] BYREF

  *a4 = 0;
  TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                          this,
                          a2,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          &v9);
  if ( TargetItemForIDList >= 0 )
  {
    TargetItemForIDList = (*(__int64 (__fastcall **)(void *, _QWORD, unsigned int *))(*(_QWORD *)v9 + 48LL))(v9, a3, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  *a4 &= 0xFFFFFFCD;
  if ( (a3 & 0x1000000) != 0 )
    return (unsigned int)CPublishedItemsFolder::_Validate(this);
  return (unsigned int)TargetItemForIDList;
}
