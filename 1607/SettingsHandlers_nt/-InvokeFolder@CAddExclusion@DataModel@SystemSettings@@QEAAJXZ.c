/*
 * XREFs of ?InvokeFolder@CAddExclusion@DataModel@SystemSettings@@QEAAJXZ @ 0x180234824
 * Callers:
 *     ?Invoke@CAddExclusion@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180234650 (-Invoke@CAddExclusion@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@V_lambda_bd6b36296dbd4a3796e7a92dbaa5c5f2_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@01@V_lambda_bd6b36296dbd4a3796e7a92dbaa5c5f2_@@@Z @ 0x18023287C (--$Callback@U-$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@_ea_18023287C.c)
 *     ??$CreatePicker@UIFolderPicker@Pickers@Storage@Windows@@@CAddExclusion@DataModel@SystemSettings@@QEAAPEAUIFolderPicker@Pickers@Storage@Windows@@QEBG00@Z @ 0x180232A58 (--$CreatePicker@UIFolderPicker@Pickers@Storage@Windows@@@CAddExclusion@DataModel@SystemSettings@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CAddExclusion::InvokeFolder(
        SystemSettings::DataModel::CAddExclusion *this)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h]

  v2 = SystemSettings::DataModel::CAddExclusion::CreatePicker<Windows::Storage::Pickers::IFolderPicker>();
  v3 = v2;
  v9 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  if ( v3 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 120LL))(v3, &v7) >= 0 )
    {
      v4 = v7;
      Microsoft::WRL::Callback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,_lambda_bd6b36296dbd4a3796e7a92dbaa5c5f2_>(
        &v8,
        (__int64)this);
      v5 = v8;
      if ( v8 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 48LL))(v4, v8);
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return 0LL;
}
