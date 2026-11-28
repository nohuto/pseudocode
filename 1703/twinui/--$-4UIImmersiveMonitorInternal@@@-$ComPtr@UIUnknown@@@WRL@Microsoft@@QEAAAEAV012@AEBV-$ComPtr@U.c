/*
 * XREFs of ??$?4UIImmersiveMonitorInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIImmersiveMonitorInternal@@@12@@Z @ 0x18018719C
 * Callers:
 *     ?QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z @ 0x1803105A0 (-QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x18008A8C4 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<IUnknown> *__fastcall Microsoft::WRL::ComPtr<IUnknown>::operator=<IImmersiveMonitorInternal>(
        Microsoft::WRL::ComPtr<IUnknown> *this,
        const Microsoft::WRL::ComPtr<IImmersiveMonitorInternal> *other)
{
  IUnknown *ptr; // rbx
  Microsoft::WRL::ComPtr<IUnknown> v5; // [rsp+30h] [rbp+8h] BYREF

  v5.ptr_ = other->ptr_;
  ptr = v5.ptr_;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v5);
  v5.ptr_ = this->ptr_;
  this->ptr_ = ptr;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v5);
  return this;
}
