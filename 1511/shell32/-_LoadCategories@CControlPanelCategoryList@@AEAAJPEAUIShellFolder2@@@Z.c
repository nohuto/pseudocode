/*
 * XREFs of ?_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z @ 0x180146D68
 * Callers:
 *     ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ @ 0x180146C60 (-EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Next@CControlPanelCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180146E90 (-Next@CControlPanelCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1801474C0 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelCategoryList::_LoadCategories(
        CControlPanelCategoryList *this,
        struct IShellFolder2 *a2)
{
  unsigned int v4; // esi
  int (*v5)(CControlPanelCategoryEnum *__hidden, unsigned int, struct _ITEMID_CHILD **, unsigned int *); // rdi
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  CControlPanelCategoryEnum *v9; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-28h] BYREF

  v4 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, __int64, CControlPanelCategoryEnum **))a2->lpVtbl->EnumObjects)(
         a2,
         0LL,
         96LL,
         &v9);
  if ( !v4 )
  {
    while ( 1 )
    {
      v5 = *(int (**)(CControlPanelCategoryEnum *__hidden, unsigned int, struct _ITEMID_CHILD **, unsigned int *))(*(_QWORD *)v9 + 24LL);
      if ( v5 == CControlPanelCategoryEnum::Next
         ? CControlPanelCategoryEnum::Next(v9, 1u, (struct _ITEMID_CHILD **)&pv, &v10)
         : ((__int64 (__fastcall *)(CControlPanelCategoryEnum *, __int64, LPVOID *, unsigned int *))v5)(
             v9,
             1LL,
             &pv,
             &v10) )
      {
        break;
      }
      CControlPanelItemListBase::AppendItem(this, a2, (struct _ITEMID_CHILD *)pv, 0LL);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(CControlPanelCategoryEnum *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v4;
}
