/*
 * XREFs of ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUHSTRING__@@@Foundation@Windows@@V_lambda_e507a00ecb27dddef30e05f0944927d4_@@$01@Details@WRL@Microsoft@@UEAAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUHSTRING__@@@Z @ 0x1803C7430
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _lambda_1049dedf8d9cd9c9324824426e06499d_::operator() @ 0x1803C347C (_lambda_1049dedf8d9cd9c9324824426e06499d_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,HSTRING__ *>,_lambda_e507a00ecb27dddef30e05f0944927d4_,2>::Invoke(
        __int64 a1)
{
  __int64 v1; // rbx
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 16;
  wil::srwlock::lock_exclusive(*(RTL_SRWLOCK **)(a1 + 104), &SRWLock);
  v2 = SRWLock;
  *(_DWORD *)(*(_QWORD *)(v1 + 88) + 8LL) |= 4u;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  lambda_1049dedf8d9cd9c9324824426e06499d_::operator()(v1);
  return 0LL;
}
