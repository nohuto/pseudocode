/*
 * XREFs of ?_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z @ 0x1803BBA84
 * Callers:
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18021C610 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     RelocateFolder @ 0x1804FA914 (RelocateFolder.c)
 */

__int64 __fastcall CPublishedItemsFolder::_RelocateItem(LPCITEMIDLIST *this, struct IUnknown *a2, const ITEMIDLIST *a3)
{
  HRESULT v4; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-28h] BYREF

  v4 = SHCreateItemWithParent(this[23], 0LL, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)SecuritySet);
  if ( v4 >= 0 )
  {
    v4 = RelocateFolder(a2, *(_QWORD *)SecuritySet, 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)v4;
}
