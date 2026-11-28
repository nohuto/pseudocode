/*
 * XREFs of ??0ApplicationDefaultCategoriesImpl@@QEAA@XZ @ 0x18026E948
 * Callers:
 *     ??$CreateActivationFactory@VApplicationDefaultCategoriesImpl@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18026E840 (--$CreateActivationFactory@VApplicationDefaultCategoriesImpl@@@Details@WRL@Microsoft@@YAJPEAIPEB.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18007C798 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

ApplicationDefaultCategoriesImpl *__fastcall ApplicationDefaultCategoriesImpl::ApplicationDefaultCategoriesImpl(
        ApplicationDefaultCategoriesImpl *this)
{
  _QWORD *v1; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v3; // rcx

  v1 = (_QWORD *)((char *)this + 16);
  Microsoft::WRL::FtmBase::FtmBase((ApplicationDefaultCategoriesImpl *)((char *)this + 16));
  *((_QWORD *)this + 11) = 0LL;
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationDefaultCategoriesStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationDefaultCategoriesStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::`vftable'{for `Windows::Internal::ApplicationDefaults::IApplicationDefaultCategoriesStatics'};
  *v1 = &Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationDefaultCategoriesStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_DWORD *)this + 19) = 1;
  *((_DWORD *)this + 24) = 4;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)this = &ApplicationDefaultCategoriesImpl::`vftable';
  *((_QWORD *)this + 1) = &ApplicationDefaultCategoriesImpl::`vftable'{for `Windows::Internal::ApplicationDefaults::IApplicationDefaultCategoriesStatics'};
  *v1 = &ApplicationDefaultCategoriesImpl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  return this;
}
