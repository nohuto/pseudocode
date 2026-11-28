/*
 * XREFs of ??0CObservableObjectFactory@@QEAA@XZ @ 0x180363394
 * Callers:
 *     ??$MakeAndInitialize@VCObservableObjectFactory@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableObjectFactory@@@Z @ 0x1803622E0 (--$MakeAndInitialize@VCObservableObjectFactory@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCObservable.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180048100 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

CObservableObjectFactory *__fastcall CObservableObjectFactory::CObservableObjectFactory(CObservableObjectFactory *this)
{
  _QWORD *v1; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v3; // rcx

  v1 = (_QWORD *)((char *)this + 16);
  Microsoft::WRL::FtmBase::FtmBase((CObservableObjectFactory *)((char *)this + 16));
  *((_QWORD *)this + 7) = 0LL;
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::`vftable'{for `Windows::Internal::Storage::IObservableObjectFactoryStatics'};
  *v1 = &Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_DWORD *)this + 11) = 1;
  *((_DWORD *)this + 16) = 4;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)this = &CObservableObjectFactory::`vftable';
  *((_QWORD *)this + 1) = &CObservableObjectFactory::`vftable'{for `Windows::Internal::Storage::IObservableObjectFactoryStatics'};
  *v1 = &CObservableObjectFactory::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return this;
}
