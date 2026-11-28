/*
 * XREFs of ?SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z @ 0x180492A10
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180081DAC (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     CreateLinkFromItem @ 0x180451794 (CreateLinkFromItem.c)
 *     ?_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z @ 0x180494620 (-_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z.c)
 *     ?_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z @ 0x1804946A8 (-_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CPublishedItem::SetItem(IUnknown **this, struct IShellItem *a2, __int64 a3)
{
  __int64 v4; // rcx
  int Related; // ebx
  __int64 v7; // [rsp+20h] [rbp-38h]
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  struct IShellItem *v9; // [rsp+38h] [rbp-20h] BYREF

  Related = GetRelatedItem<IIdentityName>(
              (__int64)a2,
              0LL,
              a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v9);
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
