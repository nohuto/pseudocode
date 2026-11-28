/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher_____ptr64_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____ptr64___lambda_0f6e9a20f0874bf986d263d5354de522__2__1_::Invoke @ 0x1802C6ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x18019FF48 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_0f6e9a20f0874bf986d263d5354de522_::operator() @ 0x1802C5468 (_lambda_0f6e9a20f0874bf986d263d5354de522_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher_____ptr64_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____ptr64___lambda_0f6e9a20f0874bf986d263d5354de522__2__1_::Invoke(
        Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *arg1,
        Windows::Internal::Storage::Cloud::ICloudStoreDataChangedEventArgs *arg2,
        __int64 a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = lambda_0f6e9a20f0874bf986d263d5354de522_::operator()(arg1 + 2, arg2, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
