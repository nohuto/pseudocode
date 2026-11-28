/*
 * XREFs of ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z @ 0x18001C848
 * Callers:
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x18001CE30 (-DoWork@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x18001C528 (-_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescripti.c)
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x18001C618 (-_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18011D348 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_AddFileCount@CMetadataExtractorWorkItem@@IEAAJK@Z @ 0x1804236A4 (-_AddFileCount@CMetadataExtractorWorkItem@@IEAAJK@Z.c)
 */

void __fastcall CMetadataExtractorWorkItem::_ExtractNullSelection(CMetadataExtractorWorkItem *this, unsigned int a2)
{
  CMarshaledInterface *v4; // rcx
  unsigned int i; // edi
  int v6; // eax
  __int64 v7; // rax
  struct IPropertyStoreCache *v8; // [rsp+30h] [rbp-50h] BYREF
  struct IPropertyDescriptionList *v9; // [rsp+38h] [rbp-48h] BYREF
  struct IPropertyStore *v10; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  struct IPropertyDescription *v12; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v13[2]; // [rsp+58h] [rbp-28h] BYREF
  int v14; // [rsp+68h] [rbp-18h]

  v10 = 0LL;
  if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 19), &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) >= 0 )
  {
    v8 = 0LL;
    v4 = (CMetadataExtractorWorkItem *)((char *)this + 64);
    if ( !*((_QWORD *)this + 8)
      || (v8 = 0LL, *(_QWORD *)v4)
      && CMarshaledInterface::_Unmarshal(v4, &GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)&v8, 1) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)ppv + 64LL))(
             ppv,
             96LL,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v10) >= 0 )
      {
        if ( PSGetPropertyDescriptionListFromString(
               *((LPCWSTR *)this + 17),
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               (void **)&v9) >= 0 )
        {
          for ( i = 0; i < 2; ++i )
          {
            if ( ((int (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))v9->lpVtbl->GetAt)(
                   v9,
                   i,
                   &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                   &v12) >= 0 )
            {
              if ( ((int (__fastcall *)(struct IPropertyDescription *, _QWORD *))v12->lpVtbl->GetPropertyKey)(v12, v13) >= 0 )
              {
                if ( v14 != 12 )
                  goto LABEL_11;
                v7 = *(_QWORD *)&PKEY_FileCount.fmtid.Data1 - v13[0];
                if ( *(_QWORD *)&PKEY_FileCount.fmtid.Data1 == v13[0] )
                  v7 = *(_QWORD *)PKEY_FileCount.fmtid.Data4 - v13[1];
                if ( v7 )
LABEL_11:
                  v6 = CMetadataExtractorWorkItem::_AddToPropArray(this, v10, v12, v8, 0LL);
                else
                  v6 = CMetadataExtractorWorkItem::_AddFileCount(this, a2);
                if ( v6 >= 0 )
                  ++*((_DWORD *)this + 22);
              }
              ((void (__fastcall *)(struct IPropertyDescription *))v12->lpVtbl->Release)(v12);
            }
          }
          ((void (__fastcall *)(struct IPropertyDescriptionList *))v9->lpVtbl->Release)(v9);
        }
        if ( !*((_DWORD *)this + 47) )
        {
          v12 = 0LL;
          if ( PSGetPropertyDescription(&PKEY_StatusIcons, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, (void **)&v12) >= 0 )
            CMetadataExtractorWorkItem::_AddToPropArray(this, v10, v12, v8, 0LL);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v12);
        }
        if ( PSGetPropertyDescriptionListFromString(
               *((LPCWSTR *)this + 16),
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               (void **)&v9) >= 0 )
        {
          CMetadataExtractorWorkItem::_AddListToPropArray(this, v10, v9, v8, 0LL);
          ((void (__fastcall *)(struct IPropertyDescriptionList *))v9->lpVtbl->Release)(v9);
        }
        ((void (__fastcall *)(struct IPropertyStore *))v10->lpVtbl->Release)(v10);
      }
    }
    SafeRelease<IShellItemArray>(&v8);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
