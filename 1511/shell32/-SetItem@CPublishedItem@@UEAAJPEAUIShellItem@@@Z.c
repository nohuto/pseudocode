/*
 * XREFs of ?SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z @ 0x180480460
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     CreateLinkFromItem @ 0x180432CFC (CreateLinkFromItem.c)
 *     ?_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z @ 0x180480BFC (-_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z.c)
 *     ?_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z @ 0x180480C98 (-_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18050ABA0 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPublishedItem::SetItem(IUnknown **this, struct IShellItem *a2, int a3)
{
  __int64 v4; // rcx
  int Related; // esi
  __int64 v7; // [rsp+20h] [rbp-38h]
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  struct IShellItem *v9; // [rsp+38h] [rbp-20h] BYREF

  Related = _GetRelatedItem<IIdentityName>(
              (_DWORD)a2,
              0,
              a3,
              (unsigned int)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (__int64)&v9);
  if ( Related >= 0 )
  {
    Related = CreateLinkFromItem(v4, (IUnknown *)v9, 0x4300000u, 0x4300000u, v7, &punk);
    if ( Related >= 0 )
    {
      Related = CPublishedItem::_SerializeLink((CPublishedItem *)this, (struct IShellLinkW *)punk);
      if ( Related >= 0 )
      {
        IUnknown_Set(this + 10, punk);
        Related = CPublishedItem::_SetItem((CPublishedItem *)this, v9);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)Related;
}
