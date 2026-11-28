/*
 * XREFs of _lambda_6d8c50e05a3f3e75758060cc40971ef6_::operator() @ 0x1801D538C
 * Callers:
 *     Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64___lambda_6d8c50e05a3f3e75758060cc40971ef6__2__1_::Invoke @ 0x1801D6F30 (Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--IAsyncOperationCompleted_ea_1801D6F30.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccountImageEvent_::_Notify__lambda_2880b5f102bccd2b5c977f3d892df2ad___ @ 0x1801D3F80 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--AccountImageEvent_--.c)
 *     ?SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801D7C04 (-SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageF.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_6d8c50e05a3f3e75758060cc40971ef6_::operator()(HWND *a1, __int64 a2, int a3)
{
  SystemSettings::DataModel::CAccountImageSingleton *v5; // rcx
  unsigned int *v7[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v8; // [rsp+58h] [rbp+28h] BYREF
  int v9; // [rsp+60h] [rbp+30h] BYREF
  struct Windows::Storage::IStorageFile *v10; // [rsp+68h] [rbp+38h] BYREF

  v7[1] = (unsigned int *)-2LL;
  v9 = 0;
  if ( a3 != 1 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2)(
           a2,
           &GUID_00000036_0000_0000_c000_000000000046,
           &v8);
    if ( v9 >= 0 )
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 64LL))(v8, &v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  if ( (*(int (__fastcall **)(__int64, struct Windows::Storage::IStorageFile **))(*(_QWORD *)a2 + 64LL))(a2, &v10) >= 0
    && v10 )
  {
    SystemSettings::DataModel::CAccountImageSingleton::SetAccountImage(v5, *a1, v10);
  }
  else
  {
    LODWORD(v8) = 1;
    v7[0] = (unsigned int *)&v8;
    SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccountImageEvent_::_Notify__lambda_2880b5f102bccd2b5c977f3d892df2ad___(
      (PSRWLOCK)v5,
      v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return 0LL;
}
