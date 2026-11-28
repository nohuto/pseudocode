/*
 * XREFs of _lambda_b0051d9cdce69871011be70b1eaf93e2_::operator() @ 0x180286310
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IUnknown_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IUnknown_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IUnknown_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IUnknown_____ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_b0051d9cdce69871011be70b1eaf93e2___lambda_2f87c5b2b6d8f26a77f14aabd382d605___ @ 0x180285BC0 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vector_IUnknown_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_b0051d9cdce69871011be70b1eaf93e2_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  int v3; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<IUnknown *> > spIterable; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  spIterable.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIterable);
  v3 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<IUnknown *> > *))(v1 + 64))(
         *(_QWORD *)(v1 + 64),
         &GUID_56c4cace_a869_5c96_8fb9_0aae70bc80e6,
         &spIterable);
  if ( v3 >= 0 )
    v3 = spIterable.ptr_->First(spIterable.ptr_, *(Windows::Foundation::Collections::IIterator<IUnknown *> ***)a1[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIterable);
  return (unsigned int)v3;
}
