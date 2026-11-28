/*
 * XREFs of ??$InvokePickerCommon@VStorageFolder@Storage@Windows@@UIStorageFolder@23@@CAddExclusion@DataModel@SystemSettings@@QEAAXPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x180232BD8
 * Callers:
 *     ?Invoke@?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@V_lambda_df8d4cbda1de021fe458388266d2bc92_@@$01@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@Z @ 0x1802345C0 (-Invoke@-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@W_ea_1802345C0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BE9CC (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@.c)
 *     ?AddExclusionItem@CDataLayer@DataModel@SystemSettings@@QEAAJHPEBG@Z @ 0x180233AC8 (-AddExclusionItem@CDataLayer@DataModel@SystemSettings@@QEAAJHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CAddExclusion::InvokePickerCommon<Windows::Storage::StorageFolder,Windows::Storage::IStorageFolder>(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::DataModel::CDataLayer *v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 *v7; // [rsp+28h] [rbp-18h] BYREF
  unsigned int *v8[2]; // [rsp+30h] [rbp-10h] BYREF
  int v9; // [rsp+68h] [rbp+28h] BYREF
  __int64 v10; // [rsp+70h] [rbp+30h] BYREF
  __int64 v11; // [rsp+78h] [rbp+38h] BYREF

  v8[1] = (unsigned int *)-2LL;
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
               *(_DWORD *)(*(_QWORD *)(a1 + 80) + 16LL) & 0xF,
               v7) >= 0 )
        {
          v9 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 16LL) & 0xF;
          v8[0] = (unsigned int *)&v9;
          SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
            (__int64)&qword_180451D40,
            v8);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
}
