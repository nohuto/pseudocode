/*
 * XREFs of ?v_GetTransfer@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BC340
 * Callers:
 *     <none>
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x1800CA058 (GetParentAndChildIDListFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BB624 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_GetTransfer(
        CPublishedItemsFolder *this,
        ITEMIDLIST *a2,
        HWND a3,
        const struct _GUID *a4,
        void **a5)
{
  int TargetItemForIDList; // esi
  void *v9; // [rsp+20h] [rbp-58h] BYREF
  __int64 v10; // [rsp+28h] [rbp-50h] BYREF

  TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                          (CPublishedItemsFolder *)((char *)this - 48),
                          a2,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          &v9);
  if ( TargetItemForIDList >= 0 )
  {
    TargetItemForIDList = GetParentAndChildIDListFromItem(
                            (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v9,
                            (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                            &v10,
                            0LL);
    if ( TargetItemForIDList >= 0 )
      TargetItemForIDList = (*(__int64 (__fastcall **)(__int64, HWND, const struct _GUID *, void **))(*(_QWORD *)v10 + 64LL))(
                              v10,
                              a3,
                              a4,
                              a5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)TargetItemForIDList;
}
