/*
 * XREFs of ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802C3BD4
 * Callers:
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z @ 0x1802C2FF0 (-OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ILRemoveHiddenID @ 0x180263620 (ILRemoveHiddenID.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1802811F0 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180291BB4 (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x180298E50 (-CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z.c)
 *     ?AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z @ 0x1802BCFAC (-AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z.c)
 *     DoesItemSupportAQS @ 0x1804F32A4 (DoesItemSupportAQS.c)
 */

__int64 __fastcall CTryHarderItemPinnedLibrary::_BuildAutoList(
        CTryHarderItemPinnedLibrary *this,
        const ITEMIDLIST *a2,
        ITEMIDLIST **a3)
{
  int SearchFolderName; // ebx
  int v7; // eax
  __int64 v8; // rcx
  const unsigned __int16 *v9; // rdx
  __int64 v10; // r8
  const struct _GUID *v11; // rdx
  const unsigned __int16 *v12; // rcx
  LPVOID v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void *v17; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v19[8]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v20; // [rsp+68h] [rbp-98h] BYREF
  struct _GUID v21; // [rsp+70h] [rbp-90h] BYREF
  int v22; // [rsp+80h] [rbp-80h]
  int v23; // [rsp+8Ch] [rbp-74h]
  int v24; // [rsp+90h] [rbp-70h]
  void *v25; // [rsp+D8h] [rbp-28h] BYREF
  struct IScope *v26; // [rsp+E0h] [rbp-20h] BYREF
  struct _GUID v27; // [rsp+110h] [rbp+10h] BYREF

  *a3 = 0LL;
  SearchFolderName = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
  if ( SearchFolderName >= 0 )
  {
    memset_0(v19, 0, 0xB0uLL);
    v7 = DoesItemSupportAQS(*((_QWORD *)this + 9));
    v23 = -1;
    v22 = v7 == 0 ? 0x20 : 0;
    v8 = *((_QWORD *)this + 9);
    v24 = -1;
    v21 = FOLDERTYPEID_GenericSearchResults;
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
           v8,
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v15) >= 0 )
    {
      if ( (**(int (__fastcall ***)(__int64, GUID *, LPVOID *))v15)(
             v15,
             &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
             &v14) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, struct _GUID *))(*(_QWORD *)v14 + 24LL))(v14, &v27) >= 0 )
          AdjustFolderType(&v27, v9, v10, &v21);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    ILRemoveHiddenID(a2, -1091633127);
    ILRemoveHiddenID(a2, -1091633133);
    SearchFolderName = STORAGE_SHCreateShellItemArrayFromShellItem(
                         *((IShellItem **)this + 9),
                         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                         &v17);
    if ( SearchFolderName >= 0 )
    {
      SearchFolderName = (*(__int64 (__fastcall **)(LPVOID, void *, GUID *, struct IScope **))(*(_QWORD *)ppv + 32LL))(
                           ppv,
                           v17,
                           &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                           &v26);
      if ( SearchFolderName >= 0 )
      {
        SearchFolderName = GetSearchFolderName(g_hinst, 0x8554u, v26, 0LL, &v20);
        if ( SearchFolderName >= 0 )
        {
          SearchFolderName = SHCreateSingleKindList(v12, v11, &v25);
          if ( SearchFolderName >= 0 )
          {
            SearchFolderName = CoCreateInstance(
                                 &CLSID_SearchIDListFactory,
                                 0LL,
                                 1u,
                                 &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                                 &v14);
            if ( SearchFolderName >= 0 )
            {
              SearchFolderName = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, struct _GUID *))(*(_QWORD *)v14 + 24LL))(
                                   v14,
                                   v19,
                                   &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                                   &v27);
              if ( SearchFolderName >= 0 )
              {
                SearchFolderName = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v14 + 40LL))(
                                     v14,
                                     *(_QWORD *)&v27.Data1,
                                     0LL,
                                     &pv);
                if ( SearchFolderName >= 0 )
                {
                  SearchFolderName = CloneChildFilters(
                                       (const struct _ITEMIDLIST_ABSOLUTE *)a2,
                                       (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                                       a3);
                  CoTaskMemFree(pv);
                }
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v27.Data1 + 16LL))(*(_QWORD *)&v27.Data1);
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
          }
          CoTaskMemFree(v20);
        }
        (*(void (__fastcall **)(struct IScope *))(*(_QWORD *)v26 + 16LL))(v26);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)SearchFolderName;
}
