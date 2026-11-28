/*
 * XREFs of ?Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0@Z @ 0x180218530
 * Callers:
 *     ??$_MergeSort@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x180217524 (--$_MergeSort@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 *     ??$_MergeThem@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x1802178D8 (--$_MergeThem@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x180216F8C (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 */

__int64 __fastcall CExtensionList::ExtensionCompare::Compare(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v3; // r14d
  unsigned int v6; // r15d
  __int64 v7; // rdi
  __int64 v8; // rdi
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+28h] [rbp-48h] BYREF
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT propvar2; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT propvar1; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+48h] BYREF

  v3 = 0;
  v13 = 0LL;
  v12 = 0LL;
  v6 = 0;
  if ( (int)Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(a2, &v13) >= 0
    && (int)Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(a3, &v12) >= 0 )
  {
    v7 = v13;
    v11 = 0LL;
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
           v7,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v11) >= 0 )
    {
      v8 = v12;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
             v8,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v16) >= 0 )
      {
        do
        {
          if ( v3 >= *(_DWORD *)(a1 + 8) )
            break;
          memset(&propvar1, 0, sizeof(propvar1));
          memset(&propvar2, 0, sizeof(propvar2));
          if ( (*(int (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v11 + 40LL))(
                 v11,
                 *(_QWORD *)a1 + 24LL * v3,
                 &propvar1) >= 0
            && (*(int (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v16 + 40LL))(
                 v16,
                 *(_QWORD *)a1 + 24LL * v3,
                 &propvar2) >= 0 )
          {
            v9 = -1;
            if ( *(_DWORD *)(*(_QWORD *)a1 + 24LL * v3 + 20) == 1 )
              v9 = 1;
            v6 = v9 * PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
          }
          PropVariantClear(&propvar2);
          PropVariantClear(&propvar1);
          ++v3;
        }
        while ( !v6 );
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v6;
}
