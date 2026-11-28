/*
 * XREFs of ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802147AC
 * Callers:
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z @ 0x180213BE0 (-OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18002CDC0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1801C2640 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801DABAC (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x1801E1E48 (-CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z.c)
 *     ?AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z @ 0x18020DB14 (-AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z.c)
 *     DoesItemSupportAQS @ 0x18047704C (DoesItemSupportAQS.c)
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
  const struct _HIDDENITEMID *v11; // rax
  const struct _HIDDENITEMID *v12; // rax
  const struct _GUID *v13; // rdx
  const unsigned __int16 *v14; // rcx
  LPVOID v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v21[8]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v22; // [rsp+68h] [rbp-98h] BYREF
  struct _GUID v23; // [rsp+70h] [rbp-90h] BYREF
  int v24; // [rsp+80h] [rbp-80h]
  int v25; // [rsp+8Ch] [rbp-74h]
  int v26; // [rsp+90h] [rbp-70h]
  void *v27; // [rsp+D8h] [rbp-28h] BYREF
  struct IScope *v28; // [rsp+E0h] [rbp-20h] BYREF
  struct _GUID v29; // [rsp+110h] [rbp+10h] BYREF

  *a3 = 0LL;
  SearchFolderName = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
  if ( SearchFolderName >= 0 )
  {
    memset_0(v21, 0, 0xB0uLL);
    v7 = DoesItemSupportAQS(*((_QWORD *)this + 9));
    v25 = -1;
    v24 = v7 == 0 ? 0x20 : 0;
    v8 = *((_QWORD *)this + 9);
    v26 = -1;
    v23 = FOLDERTYPEID_GenericSearchResults;
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
           v8,
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v17) >= 0 )
    {
      if ( (**(int (__fastcall ***)(__int64, GUID *, LPVOID *))v17)(
             v17,
             &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
             &v16) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, struct _GUID *))(*(_QWORD *)v16 + 24LL))(v16, &v29) >= 0 )
          AdjustFolderType(&v29, v9, v10, &v23);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v16 + 16LL))(v16);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v11 = ILFindHiddenIDOn(a2, -1091633127);
    if ( v11 )
      *((_DWORD *)v11 + 1) = -1091633152;
    v12 = ILFindHiddenIDOn(a2, -1091633133);
    if ( v12 )
      *((_DWORD *)v12 + 1) = -1091633152;
    SearchFolderName = STORAGE_SHCreateShellItemArrayFromShellItem(
                         *((_QWORD *)this + 9),
                         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                         &v19);
    if ( SearchFolderName >= 0 )
    {
      SearchFolderName = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, struct IScope **))(*(_QWORD *)ppv + 32LL))(
                           ppv,
                           v19,
                           &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                           &v28);
      if ( SearchFolderName >= 0 )
      {
        SearchFolderName = GetSearchFolderName(g_hinst, 0x8554u, v28, 0LL, &v22);
        if ( SearchFolderName >= 0 )
        {
          SearchFolderName = SHCreateSingleKindList(v14, v13, &v27);
          if ( SearchFolderName >= 0 )
          {
            SearchFolderName = CoCreateInstance(
                                 &CLSID_SearchIDListFactory,
                                 0LL,
                                 1u,
                                 &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                                 &v16);
            if ( SearchFolderName >= 0 )
            {
              SearchFolderName = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, struct _GUID *))(*(_QWORD *)v16 + 24LL))(
                                   v16,
                                   v21,
                                   &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                                   &v29);
              if ( SearchFolderName >= 0 )
              {
                SearchFolderName = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v16 + 40LL))(
                                     v16,
                                     *(_QWORD *)&v29.Data1,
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
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v29.Data1 + 16LL))(*(_QWORD *)&v29.Data1);
              }
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v16 + 16LL))(v16);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
          }
          CoTaskMemFree(v22);
        }
        (*(void (__fastcall **)(struct IScope *))(*(_QWORD *)v28 + 16LL))(v28);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)SearchFolderName;
}
