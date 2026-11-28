/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_f1757190680a45c8ccec704553ccc334__2__1_::Invoke @ 0x18024E500
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _lambda_d66d55d7e1fd8892fd7350920b9582c2_::operator() @ 0x18024D688 (_lambda_d66d55d7e1fd8892fd7350920b9582c2_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_f1757190680a45c8ccec704553ccc334__2__1_::Invoke(
        Windows::Foundation::IAsyncOperation<IInspectable *> *arg1,
        Windows::Foundation::IAsyncOperation<IInspectable *> *arg2,
        int a3)
{
  Microsoft::WRL::ComPtr<ITaskService> v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  if ( a3 != 1 )
  {
    v6.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    v7 = arg2->QueryInterface(arg2, &GUID_00000036_0000_0000_c000_000000000046, (void **)&v6.ptr_);
    if ( v7 >= 0 )
      ((void (__fastcall *)(ITaskService *, int *))v6.ptr_->GetRunningTasks)(v6.ptr_, &v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  lambda_d66d55d7e1fd8892fd7350920b9582c2_::operator()((__int64)&arg1[2], arg2);
  return 0LL;
}
