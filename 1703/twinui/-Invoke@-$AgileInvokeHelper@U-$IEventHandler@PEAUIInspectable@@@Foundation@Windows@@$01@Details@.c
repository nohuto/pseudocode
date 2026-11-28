/*
 * XREFs of ?Invoke@?$AgileInvokeHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@$01@Details@WRL@Microsoft@@UEAAJPEAUIInspectable@@0@Z @ 0x18001F410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B4D40 (-InternalRelease@-$ComPtr@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CD944 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::AgileInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,2>::Invoke(
        Microsoft::WRL::Details::AgileInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,2> *this,
        _GUID *arg1,
        IInspectable *arg2)
{
  int v5; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<IInspectable *> > localDelegate; // [rsp+40h] [rbp+8h] BYREF

  localDelegate.ptr_ = 0LL;
  v5 = Microsoft::WRL::AgileRef::InternalResolve(&this->_agileptr, arg1, (void **)&localDelegate.ptr_);
  if ( v5 >= 0 )
    v5 = localDelegate.ptr_->Invoke(localDelegate.ptr_, (IInspectable *)arg1, arg2);
  Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<IInspectable *>>::InternalRelease(&localDelegate);
  return (unsigned int)v5;
}
