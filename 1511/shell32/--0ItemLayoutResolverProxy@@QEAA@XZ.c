/*
 * XREFs of ??0ItemLayoutResolverProxy@@QEAA@XZ @ 0x1805C0B54
 * Callers:
 *     ??$MakeAndInitialize@VItemLayoutResolverProxy@@V1@QEAVCItemLayoutResolver@@@Details@WRL@Microsoft@@YAJPEAPEAVItemLayoutResolverProxy@@$$QEBQEAVCItemLayoutResolver@@@Z @ 0x1805C0744 (--$MakeAndInitialize@VItemLayoutResolverProxy@@V1@QEAVCItemLayoutResolver@@@Details@WRL@Microsof.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

ItemLayoutResolverProxy *__fastcall ItemLayoutResolverProxy::ItemLayoutResolverProxy(ItemLayoutResolverProxy *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICellArrayManagerCallback,IGroupBoundsChangeNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ICellArrayManagerCallback'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICellArrayManagerCallback,IGroupBoundsChangeNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGroupBoundsChangeNotification,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 5) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &ItemLayoutResolverProxy::`vftable'{for `ICellArrayManagerCallback'};
  *((_QWORD *)this + 1) = &ItemLayoutResolverProxy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGroupBoundsChangeNotification,Microsoft::WRL::Details::Nil>,1,0>'};
  return this;
}
