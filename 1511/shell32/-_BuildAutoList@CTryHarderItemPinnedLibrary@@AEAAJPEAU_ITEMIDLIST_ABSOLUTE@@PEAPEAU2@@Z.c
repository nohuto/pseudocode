/*
 * XREFs of ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18026496C
 * Callers:
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z @ 0x180263C80 (-OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     AdjustFolderType @ 0x180219E20 (AdjustFolderType.c)
 *     ILRemoveHiddenID @ 0x1804F9D78 (ILRemoveHiddenID.c)
 *     GetSearchFolderName @ 0x1805007D4 (GetSearchFolderName.c)
 *     SHCreateSingleKindList @ 0x180500D04 (SHCreateSingleKindList.c)
 *     CloneChildFilters @ 0x180501870 (CloneChildFilters.c)
 *     DoesItemSupportAQS @ 0x180507D3C (DoesItemSupportAQS.c)
 */

__int64 __fastcall CTryHarderItemPinnedLibrary::_BuildAutoList(
        CTryHarderItemPinnedLibrary *this,
        struct _ITEMIDLIST_ABSOLUTE *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  HRESULT Instance; // esi
  int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  BOOL ppv[2]; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  BOOL v15[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v19; // [rsp+68h] [rbp-98h] BYREF
  GUID v20; // [rsp+70h] [rbp-90h] BYREF
  int v21; // [rsp+80h] [rbp-80h]
  int v22; // [rsp+8Ch] [rbp-74h]
  int v23; // [rsp+90h] [rbp-70h]
  __int64 v24; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v25[6]; // [rsp+E0h] [rbp-20h] BYREF
  struct _GUID v26; // [rsp+110h] [rbp+10h] BYREF

  *a3 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_ScopeFactory,
               0LL,
               1u,
               &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    v18 = 0LL;
    memset_0(&v19, 0, 0xA8uLL);
    v6 = DoesItemSupportAQS(*((_QWORD *)this + 9));
    v7 = *((_QWORD *)this + 9);
    v22 = -1;
    v23 = -1;
    v21 = v6 == 0 ? 0x20 : 0;
    v20 = FOLDERTYPEID_GenericSearchResults;
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046,
           v15) >= 0 )
    {
      if ( (***(int (__fastcall ****)(_QWORD, GUID *, BOOL *))v15)(
             *(_QWORD *)v15,
             &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
             ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, struct _GUID *))(**(_QWORD **)ppv + 24LL))(*(_QWORD *)ppv, &v26) >= 0 )
          AdjustFolderType(&v26, v8, v9, &v20);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)ppv + 16LL))(*(_QWORD *)ppv);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v15 + 16LL))(*(_QWORD *)v15);
    }
    ILRemoveHiddenID(a2, 3203334169LL);
    ILRemoveHiddenID(a2, 3203334163LL);
    Instance = STORAGE_SHCreateShellItemArrayFromShellItem(
                 *((_QWORD *)this + 9),
                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 &v16);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, _QWORD *))(**(_QWORD **)SecuritySet + 32LL))(
                   *(_QWORD *)SecuritySet,
                   v16,
                   &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                   v25);
      if ( Instance >= 0 )
      {
        Instance = GetSearchFolderName(g_hinst, (__int64)&v19);
        if ( Instance >= 0 )
        {
          Instance = SHCreateSingleKindList(v11, v10, &v24);
          if ( Instance >= 0 )
          {
            Instance = CoCreateInstance(
                         &CLSID_SearchIDListFactory,
                         0LL,
                         1u,
                         &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                         (LPVOID *)ppv);
            if ( Instance >= 0 )
            {
              Instance = (*(__int64 (__fastcall **)(_QWORD, __int64 *, GUID *, struct _GUID *))(**(_QWORD **)ppv + 24LL))(
                           *(_QWORD *)ppv,
                           &v18,
                           &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                           &v26);
              if ( Instance >= 0 )
              {
                Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, LPVOID *))(**(_QWORD **)ppv + 40LL))(
                             *(_QWORD *)ppv,
                             *(_QWORD *)&v26.Data1,
                             0LL,
                             &pv);
                if ( Instance >= 0 )
                {
                  Instance = CloneChildFilters(a2, (struct _ITEMIDLIST_RELATIVE *)pv);
                  CoTaskMemFree(pv);
                }
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v26.Data1 + 16LL))(*(_QWORD *)&v26.Data1);
              }
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)ppv + 16LL))(*(_QWORD *)ppv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          }
          CoTaskMemFree(v19);
        }
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v25[0] + 16LL))(v25[0]);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
