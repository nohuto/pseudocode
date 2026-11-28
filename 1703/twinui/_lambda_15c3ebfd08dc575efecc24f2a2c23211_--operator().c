/*
 * XREFs of _lambda_15c3ebfd08dc575efecc24f2a2c23211_::operator() @ 0x180283794
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Feedback::FeedbackItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Feedback::FeedbackItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Feedback::FeedbackItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Feedback::FeedbackItem_____ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_15c3ebfd08dc575efecc24f2a2c23211___lambda_d1a3e19d1bfc21ee420f9e147705b765___ @ 0x180283160 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180283160.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_15c3ebfd08dc575efecc24f2a2c23211_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  int v3; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::FeedbackItem *> > spIterable; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  spIterable.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIterable);
  v3 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<Windows::Internal::Feedback::FeedbackItem *> > *))(v1 + 64))(
         *(_QWORD *)(v1 + 64),
         &GUID_eb604eca_b1b5_50ae_9ef7_192df74a9618,
         &spIterable);
  if ( v3 >= 0 )
    v3 = spIterable.ptr_->First(
           spIterable.ptr_,
           *(Windows::Foundation::Collections::IIterator<Windows::Internal::Feedback::FeedbackItem *> ***)a1[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIterable);
  return (unsigned int)v3;
}
