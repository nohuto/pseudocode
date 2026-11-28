/*
 * XREFs of ?ShutdownServices@PenWorkspaceDiscoverBroker@@UEAAJPEAUIProfferService@@@Z @ 0x18036D820
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1801F9218 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x180371AC8 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 */

__int64 __fastcall PenWorkspaceDiscoverBroker::ShutdownServices(
        PenWorkspaceDiscoverBroker *this,
        IProfferService *__formal)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IWindowManagementInputUsageEvents,Microsoft::WRL::Details::Nil> >,1,0>_vtbl *v2; // rbx
  signed __int32 QueryInterface; // eax
  signed __int32 v4; // ett

  v2 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IPenWorkspaceDiscoverBroker,IImmersiveShellComponent,IWindowManagementInputUsageEvents,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IPenWorkspaceDiscoverBroker,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IWindowManagementInputUsageEvents,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IPenWorkspaceDiscoverBroker,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IWindowManagementInputUsageEvents,Microsoft::WRL::Details::Nil> > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPenWorkspaceDiscoverBroker,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IWindowManagementInputUsageEvents,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IWindowManagementInputUsageEvents,Microsoft::WRL::Details::Nil> >,1,0>::IImmersiveShellComponent::IUnknown::__vftable;
  _m_prefetchw(&v2[3]);
  QueryInterface = (signed __int32)v2[3].QueryInterface;
  do
  {
    v4 = QueryInterface;
    QueryInterface = _InterlockedCompareExchange((volatile signed __int32 *)&v2[3], QueryInterface, QueryInterface);
  }
  while ( v4 != QueryInterface );
  if ( !QueryInterface )
  {
    _InterlockedExchange((volatile __int32 *)&v2[3], 1);
    wil::details::SetEvent(v2[2].PublishServices);
    wil::handle_wait(v2[2].Release, 0x1388u);
    v2[2].Release = 0LL;
  }
  return 0LL;
}
