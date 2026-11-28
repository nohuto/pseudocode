/*
 * XREFs of ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1801A1C48
 * Callers:
 *     ?RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@UPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@PEAUILauncherOptions@System@4@@Z @ 0x1801AAFC0 (-RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<IUnknown> *__fastcall Microsoft::WRL::ComPtr<IUnknown>::operator=(
        Microsoft::WRL::ComPtr<IUnknown> *this,
        Microsoft::WRL::ComPtr<IUnknown> *other)
{
  IUnknown *ptr; // rcx
  IUnknown *v4; // rax
  Microsoft::WRL::ComPtr<IUnknown> v6; // [rsp+30h] [rbp+8h] BYREF

  ptr = 0LL;
  if ( &v6 != other )
  {
    ptr = other->ptr_;
    other->ptr_ = 0LL;
  }
  v4 = this->ptr_;
  this->ptr_ = ptr;
  v6.ptr_ = v4;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v6);
  return this;
}
