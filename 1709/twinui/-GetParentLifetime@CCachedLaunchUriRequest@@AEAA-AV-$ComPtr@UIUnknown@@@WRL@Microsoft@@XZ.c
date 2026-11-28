/*
 * XREFs of ?GetParentLifetime@CCachedLaunchUriRequest@@AEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1801A6380
 * Callers:
 *     ?RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@UPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@PEAUILauncherOptions@System@4@@Z @ 0x1801AAFC0 (-RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@P.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x180072674 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::WRL::ComPtr<IUnknown> *__fastcall CCachedLaunchUriRequest::GetParentLifetime(
        CCachedLaunchUriRequest *this,
        Microsoft::WRL::ComPtr<IUnknown> *result)
{
  int Instance; // eax
  IUnknown *ptr; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IUnknown> unkRtb; // [rsp+50h] [rbp+8h] BYREF

  unkRtb.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&unkRtb);
  Instance = CoCreateInstance(
               &CLSID_RuntimeBroker,
               0LL,
               4u,
               &GUID_00000000_0000_0000_c000_000000000046,
               (LPVOID *)&unkRtb.ptr_);
  if ( Instance < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0xE6u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", Instance);
    __debugbreak();
  }
  ptr = unkRtb.ptr_;
  unkRtb.ptr_ = 0LL;
  result->ptr_ = ptr;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(result);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&unkRtb);
  return result;
}
