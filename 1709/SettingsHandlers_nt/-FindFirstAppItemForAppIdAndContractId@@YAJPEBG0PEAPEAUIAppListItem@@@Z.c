/*
 * XREFs of ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x1801E99B8
 * Callers:
 *     ?GetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800B08F0 (-GetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?SetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800B0EB0 (-SetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180012A50 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x18005510C (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801E8C58 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x1801E9D84 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x1801EFE3C (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 */

__int64 __fastcall FindFirstAppItemForAppIdAndContractId(
        LPCWCH lpString2,
        const unsigned __int16 *a2,
        struct IAppListItem **a3)
{
  CExtensionList *v6; // rdx
  int AppIdForExtensionListItem; // ebx
  unsigned int v8; // edi
  void *v9; // rbx
  void *v11; // [rsp+30h] [rbp-10h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+30h] BYREF
  struct IExtensionListItem *v14; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  AppIdForExtensionListItem = CExtensionList::CreateInstance(a2, v6, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v11);
  if ( AppIdForExtensionListItem >= 0 )
  {
    v8 = 0;
    AppIdForExtensionListItem = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v11 + 24LL))(v11, &v13);
    if ( AppIdForExtensionListItem >= 0 )
    {
      while ( v8 < v13 )
      {
        v14 = 0LL;
        v9 = v11;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        AppIdForExtensionListItem = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v9 + 32LL))(
                                      v9,
                                      v8,
                                      &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                                      &v14);
        if ( AppIdForExtensionListItem >= 0 )
        {
          CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&lpString1);
          AppIdForExtensionListItem = GetAppIdForExtensionListItem(v14, (unsigned __int16 **)&lpString1);
          if ( AppIdForExtensionListItem >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
          {
            AppIdForExtensionListItem = _MapExtensionToAppItem(v14, 0LL, a3);
            if ( AppIdForExtensionListItem >= 0 )
            {
              CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>((void **)&lpString1);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
              break;
            }
          }
          CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>((void **)&lpString1);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        ++v8;
        if ( AppIdForExtensionListItem < 0 )
          break;
      }
      if ( AppIdForExtensionListItem >= 0 && !*a3 )
        AppIdForExtensionListItem = -2147467259;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)AppIdForExtensionListItem;
}
