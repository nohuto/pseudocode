/*
 * XREFs of _lambda_74260a41db067705653f506b2f99db63_::__lambda_74260a41db067705653f506b2f99db63_ @ 0x1801C3618
 * Callers:
 *     _CBrokeredLauncher::LaunchFromCachedUriLaunchRequest_::_1_::dtor$2 @ 0x1801CAE34 (_CBrokeredLauncher--LaunchFromCachedUriLaunchRequest_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1801CA4F8 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall lambda_74260a41db067705653f506b2f99db63_::__lambda_74260a41db067705653f506b2f99db63_(
        Microsoft::WRL::ComPtr<CCachedLaunchUriRequest> *a1)
{
  unsigned int result; // eax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  __int64 (*Release)(void); // rax
  CCachedLaunchUriRequest *v5; // rcx

  result = Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(a1 + 5);
  ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)a1[3].ptr_;
  if ( ptr )
  {
    a1[3].ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      result = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      result = Release();
  }
  v5 = a1[2].ptr_;
  if ( v5 )
  {
    a1[2].ptr_ = 0LL;
    return v5->Release(v5);
  }
  return result;
}
