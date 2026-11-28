/*
 * XREFs of ??$InvokePickerCommon@VStorageFolder@Storage@Windows@@UIStorageFolder@23@@CAddExclusion@DataModel@SystemSettings@@QEAAXPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1801FB394
 * Callers:
 *     _lambda_a22c850be6f87a0862a4dd4818349eb8_::operator() @ 0x1801FC174 (_lambda_a22c850be6f87a0862a4dd4818349eb8_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C6414 (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x1801FB9CC (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 *     ?AddExclusionItem@CDataLayer@DataModel@SystemSettings@@QEAAJHPEBG@Z @ 0x1801FC448 (-AddExclusionItem@CDataLayer@DataModel@SystemSettings@@QEAAJHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CAddExclusion::InvokePickerCommon<Windows::Storage::StorageFolder,Windows::Storage::IStorageFolder>(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::DataModel::CDataLayer *v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 *v7; // [rsp+28h] [rbp-18h] BYREF
  _QWORD v8[2]; // [rsp+30h] [rbp-10h] BYREF
  int v9; // [rsp+68h] [rbp+28h] BYREF
  __int64 v10; // [rsp+70h] [rbp+30h] BYREF
  __int64 v11; // [rsp+78h] [rbp+38h] BYREF

  v8[1] = -2LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, &v10) >= 0 && v10 )
  {
    v6 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(&v10, &v6) >= 0 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      if ( (int)GetShellItemFromStorageItem(v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v11) >= 0 )
      {
        v7 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int64, unsigned __int16 **))(*(_QWORD *)v11 + 40LL))(
               v11,
               2147647488LL,
               &v7) >= 0
          && SystemSettings::DataModel::CDataLayer::AddExclusionItem(
               v4,
               *(_DWORD *)(*(_QWORD *)(a1 + 64) + 16LL) & 0xF,
               v7) >= 0 )
        {
          v9 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 16LL) & 0xF;
          v8[0] = &v9;
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
            &qword_1803A5D10,
            v8);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
}
