/*
 * XREFs of ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x18028851C
 * Callers:
 *     ?GetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800E9740 (-GetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?SetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800EA050 (-SetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180287714 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x1802889D4 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x18028E724 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 */

__int64 __fastcall FindFirstAppItemForAppIdAndContractId(
        LPCWCH lpString2,
        const unsigned __int16 *a2,
        struct IAppListItem **a3)
{
  CExtensionList *v6; // rdx
  int Instance; // edi
  unsigned int v8; // esi
  void *v9; // rbx
  int AppIdForExtensionListItem; // eax
  WCHAR *v11; // rbx
  void *v13; // [rsp+30h] [rbp-10h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v15; // [rsp+80h] [rbp+40h] BYREF
  struct IExtensionListItem *v16; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  Instance = CExtensionList::CreateInstance(a2, v6, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (CExtensionList **)&v13);
  if ( Instance >= 0 )
  {
    v8 = 0;
    Instance = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v13 + 24LL))(v13, &v15);
    if ( Instance >= 0 )
    {
      while ( v8 < v15 )
      {
        v16 = 0LL;
        v9 = v13;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        Instance = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v9 + 32LL))(
                     v9,
                     v8,
                     &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                     &v16);
        if ( Instance >= 0 )
        {
          lpString1 = 0LL;
          AppIdForExtensionListItem = GetAppIdForExtensionListItem(v16, (unsigned __int16 **)&lpString1);
          v11 = (WCHAR *)lpString1;
          Instance = AppIdForExtensionListItem;
          if ( AppIdForExtensionListItem >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
          {
            Instance = _MapExtensionToAppItem(v16, 0LL, a3);
            if ( Instance >= 0 )
            {
              CoTaskMemFree(v11);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
              break;
            }
          }
          CoTaskMemFree(v11);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        ++v8;
        if ( Instance < 0 )
          break;
      }
      if ( Instance >= 0 && !*a3 )
        Instance = -2147467259;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)Instance;
}
