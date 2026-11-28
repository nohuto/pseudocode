/*
 * XREFs of ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x1802B6E14
 * Callers:
 *     ?GetItemToTranslate@CDefView@@UEAAJPEAPEAUIItem@@@Z @ 0x1802AB140 (-GetItemToTranslate@CDefView@@UEAAJPEAPEAUIItem@@@Z.c)
 *     ?IsItemInDeferredQueue@CDefView@@UEAAJPEAUIItem@@@Z @ 0x1802ACDB0 (-IsItemInDeferredQueue@CDefView@@UEAAJPEAUIItem@@@Z.c)
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x1802B5844 (-_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x1802B58E0 (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_GetItemFromPidl(IShellFolder **this, const ITEMIDLIST *a2, struct IItem **a3)
{
  HRESULT v5; // ebx
  IShellFolder *v6; // rdi
  void *v8; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 340) )
  {
    v8 = 0LL;
    v5 = SHCreateItemWithParent(0LL, this[67], a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v8);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, GUID *, struct IItem **))(*(_QWORD *)v8 + 24LL))(
             v8,
             0LL,
             &BHID_Item,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             a3);
LABEL_9:
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
    return (unsigned int)v5;
  }
  v6 = this[154];
  if ( v6 )
  {
    v8 = 0LL;
    v5 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))v6->lpVtbl->QueryInterface)(
           v6,
           &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           &v8);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, struct IItem **))(*(_QWORD *)v8 + 104LL))(v8, a2, a3);
    goto LABEL_9;
  }
  return (unsigned int)-2147467259;
}
