/*
 * XREFs of _lambda_8b11543cf8e0c678a2792b77f60ffa09_::operator() @ 0x1800FC77C
 * Callers:
 *     _lambda_8b11543cf8e0c678a2792b77f60ffa09_::_lambda_invoker_cdecl_ @ 0x1800FC770 (_lambda_8b11543cf8e0c678a2792b77f60ffa09_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B4D40 (-InternalRelease@-$ComPtr@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CD944 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void lambda_8b11543cf8e0c678a2792b77f60ffa09_::operator()(
        IAgileReference *instance,
        _TP_CALLBACK_INSTANCE *context,
        _TP_TIMER *a3,
        ...)
{
  IAgileReference *v4; // rcx
  const _GUID *v5; // rdx
  HRESULT v6; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::AgileRef agileUnboost; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<IInspectable *> > handler; // [rsp+58h] [rbp+20h] BYREF
  va_list handlera; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(handlera, a3);
  handler.ptr_ = va_arg(va1, Windows::Foundation::IEventHandler<IInspectable *> *);
  agileUnboost.ptr_ = instance;
  v4 = (IAgileReference *)*((_QWORD *)a3 + 20);
  agileUnboost.ptr_ = v4;
  if ( v4 )
    v4->AddRef(v4);
  DisassociateCurrentThreadFromCallback(context);
  handler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<IInspectable *>>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<IInspectable *> > *)handlera);
  v6 = Microsoft::WRL::AgileRef::InternalResolve(&agileUnboost, v5, (void **)&handler.ptr_);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x431u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v6);
  }
  else if ( handler.ptr_ )
  {
    handler.ptr_->Invoke(handler.ptr_, 0LL, 0LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<IInspectable *>>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<IInspectable *> > *)handlera);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&agileUnboost);
}
