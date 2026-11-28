/*
 * XREFs of ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOperations@@@Z @ 0x1803CABC8
 * Callers:
 *     ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppPrivilegedOperationBroker@@$$QEAPEAUIPrivilegedPresentationOperations@@@Z @ 0x1803CA718 (--$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperatio.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::RuntimeClassInitialize(
        RemoteAppPrivilegedOperationBroker *this,
        IAppLayoutItem *pPresentationOperations)
{
  IPrivilegedPresentationOperations *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v7; // [rsp+38h] [rbp+10h] BYREF

  if ( pPresentationOperations )
  {
    if ( (IAppLayoutItem *)this->_spPresentationOperations.ptr_ != pPresentationOperations )
    {
      v7.ptr_ = pPresentationOperations;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v7);
      ptr = this->_spPresentationOperations.ptr_;
      this->_spPresentationOperations.ptr_ = (IPrivilegedPresentationOperations *)pPresentationOperations;
      if ( ptr )
        ptr->Release(ptr);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      8u,
      "shell\\twinui\\remoteapp\\lib\\remoteappprivilegedoperationbroker.cpp",
      -2147024809);
    return 2147942487LL;
  }
}
