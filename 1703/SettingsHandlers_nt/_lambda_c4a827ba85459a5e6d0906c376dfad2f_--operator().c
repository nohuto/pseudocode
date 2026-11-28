/*
 * XREFs of _lambda_c4a827ba85459a5e6d0906c376dfad2f_::operator() @ 0x180260E60
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IAppInfo_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IAppInfo_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IAppInfo_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IAppInfo_____ptr64____XWinRT::IntVersionTag_::Do__lambda_c4a827ba85459a5e6d0906c376dfad2f___lambda_71442213afb7ca9dc85b555427b04a2f___ @ 0x180260158 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180260158.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_c4a827ba85459a5e6d0906c376dfad2f_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  v3 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v1 + 40))(
         *(_QWORD *)(v1 + 40),
         &GUID_26fafffe_8a28_5b50_a9f9_511543d08c2c,
         &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, *(_QWORD *)a1[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return (unsigned int)v3;
}
