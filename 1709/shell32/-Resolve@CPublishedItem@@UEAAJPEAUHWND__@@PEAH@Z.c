/*
 * XREFs of ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x1804066A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18001ACCC (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     CreateItemFromLink @ 0x18020D4AC (CreateItemFromLink.c)
 *     ?GetAttributesFromItem@@YAKPEAUIShellItem@@K@Z @ 0x1802213A8 (-GetAttributesFromItem@@YAKPEAUIShellItem@@K@Z.c)
 *     ?MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z @ 0x18031C400 (-MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z.c)
 *     ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180407604 (-_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040773C (-_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z @ 0x180408790 (-_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z.c)
 *     ?_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z @ 0x180408814 (-_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CPublishedItem::Resolve(CPublishedItem *this, HWND a2, int *a3)
{
  CPublishedItem *v3; // rdi
  int v6; // esi
  signed int ItemFromLink; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  struct IShellLinkW *v12; // [rsp+30h] [rbp-40h] BYREF
  struct IShellItem *v13; // [rsp+38h] [rbp-38h] BYREF
  struct IShellItem *v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h] BYREF

  v3 = (CPublishedItem *)((char *)this - 8);
  v6 = 0;
  if ( (int)CPublishedItem::_EnsureLinkDeserialized(
              (CPublishedItem *)((char *)this - 8),
              &GUID_000214f9_0000_0000_c000_000000000046,
              (void **)&v12) < 0 )
  {
    ItemFromLink = CPublishedItem::_EnsureItem(v3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v13);
    if ( ItemFromLink >= 0 )
      ItemFromLink = (unsigned int)GetAttributesFromItem(v13, 0x1000000LL) == 0 ? 0x80004005 : 0;
  }
  else
  {
    ItemFromLink = ((__int64 (__fastcall *)(struct IShellLinkW *, HWND, _QWORD))v12->lpVtbl->Resolve)(
                     v12,
                     a2,
                     a2 == 0LL ? 0x801 : 0);
    if ( ItemFromLink == 1 )
      ItemFromLink = -2147467259;
    if ( ItemFromLink >= 0 )
    {
      ItemFromLink = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IShellItem **))v12->lpVtbl->QueryInterface)(
                       v12,
                       &GUID_00000109_0000_0000_c000_000000000046,
                       &v13);
      if ( ItemFromLink >= 0 )
      {
        if ( !((unsigned int (__fastcall *)(struct IShellItem *))v13->lpVtbl->GetParent)(v13) )
        {
          v6 = 1;
          ItemFromLink = CreateItemFromLink((__int64)v12, v8, (void **)&v17);
          if ( ItemFromLink >= 0 )
          {
            ItemFromLink = GetRelatedItem<IIdentityName>(
                             v17,
                             0LL,
                             v9,
                             (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             &v16);
            if ( ItemFromLink >= 0 )
            {
              ItemFromLink = MapLocalToNetworkItem(v16, v10, (void **)&v14);
              if ( ItemFromLink >= 0 )
              {
                ItemFromLink = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, __int64 *))v12->lpVtbl->QueryInterface)(
                                 v12,
                                 &GUID_95e2a960_a4e4_4a71_bb4b_b07775b69cdd,
                                 &v15);
                if ( ItemFromLink >= 0 )
                {
                  ItemFromLink = (*(__int64 (__fastcall **)(__int64, struct IShellItem *))(*(_QWORD *)v15 + 24LL))(
                                   v15,
                                   v14);
                  if ( ItemFromLink >= 0 )
                  {
                    ItemFromLink = CPublishedItem::_SerializeLink(v3, v12);
                    if ( ItemFromLink >= 0 )
                      ItemFromLink = CPublishedItem::_SetItem(v3, v14);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
                }
                ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
        ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
      }
    }
    ((void (__fastcall *)(struct IShellLinkW *))v12->lpVtbl->Release)(v12);
  }
  if ( a3 )
    *a3 = v6;
  return (unsigned int)ItemFromLink;
}
