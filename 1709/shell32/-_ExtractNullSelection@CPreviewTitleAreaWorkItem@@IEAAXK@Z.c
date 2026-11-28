/*
 * XREFs of ?_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z @ 0x180399448
 * Callers:
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x1803986E0 (-DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18007FAA0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180090668 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_AddFileCount@CPreviewTitleAreaWorkItem@@IEAAJK@Z @ 0x180398A60 (-_AddFileCount@CPreviewTitleAreaWorkItem@@IEAAJK@Z.c)
 *     ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@@Z @ 0x180398B60 (-_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptio.c)
 *     ?_AddToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@@Z @ 0x18039917C (-_AddToPropArray@CPreviewTitleAreaWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@P.c)
 */

void __fastcall CPreviewTitleAreaWorkItem::_ExtractNullSelection(CPreviewTitleAreaWorkItem *this, unsigned int a2)
{
  CMarshaledInterface *v4; // rcx
  unsigned int i; // edi
  int v6; // eax
  struct IPropertyDescriptionList *v7; // [rsp+30h] [rbp-50h] BYREF
  struct IPropertyStore *v8; // [rsp+38h] [rbp-48h] BYREF
  struct IPropertyDescription *v9; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  struct IPropertyStoreCache *v11; // [rsp+50h] [rbp-30h] BYREF
  struct IPropertyDescription *v12; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v13[24]; // [rsp+60h] [rbp-20h] BYREF

  v8 = 0LL;
  if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 18), &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0 )
  {
    v11 = 0LL;
    v4 = (CPreviewTitleAreaWorkItem *)((char *)this + 64);
    if ( !*((_QWORD *)this + 8)
      || (v11 = 0LL, *(_QWORD *)v4)
      && (int)CMarshaledInterface::_Unmarshal(v4, &GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)&v11, 1) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)ppv + 64LL))(
             ppv,
             96LL,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v8) >= 0 )
      {
        if ( PSGetPropertyDescriptionListFromString(
               *((LPCWSTR *)this + 16),
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               (void **)&v7) >= 0 )
        {
          for ( i = 0; i < 2; ++i )
          {
            if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))v7->lpVtbl->GetAt)(
                   v7,
                   i,
                   &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                   &v9) >= 0 )
            {
              if ( ((int (__fastcall *)(struct IPropertyDescription *, _BYTE *))v9->lpVtbl->GetPropertyKey)(v9, v13) >= 0 )
              {
                v6 = (unsigned int)operator==((__int64)&PKEY_FileCount, (__int64)v13)
                   ? CPreviewTitleAreaWorkItem::_AddFileCount(this, a2)
                   : CPreviewTitleAreaWorkItem::_AddToPropArray(this, v8, v9, v11);
                if ( v6 >= 0 )
                  ++*((_DWORD *)this + 22);
              }
              ((void (__fastcall *)(struct IPropertyDescription *))v9->lpVtbl->Release)(v9);
            }
          }
          ((void (__fastcall *)(struct IPropertyDescriptionList *))v7->lpVtbl->Release)(v7);
        }
        v12 = 0LL;
        if ( PSGetPropertyDescription(&PKEY_StatusIcons, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, (void **)&v12) >= 0 )
          CPreviewTitleAreaWorkItem::_AddToPropArray(this, v8, v12, v11);
        if ( PSGetPropertyDescriptionListFromString(
               *((LPCWSTR *)this + 15),
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               (void **)&v7) >= 0 )
        {
          CPreviewTitleAreaWorkItem::_AddListToPropArray(this, v8, v7, v11);
          ((void (__fastcall *)(struct IPropertyDescriptionList *))v7->lpVtbl->Release)(v7);
        }
        ((void (__fastcall *)(struct IPropertyStore *))v8->lpVtbl->Release)(v8);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v12);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
  }
}
