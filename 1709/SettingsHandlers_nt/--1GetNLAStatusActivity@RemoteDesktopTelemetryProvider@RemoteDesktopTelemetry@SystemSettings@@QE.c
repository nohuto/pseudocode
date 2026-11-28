/*
 * XREFs of ??1GetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAA@XZ @ 0x180030044
 * Callers:
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::GetValue_::_1_::dtor$0 @ 0x18003204E (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopNLAHandler--GetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180031224 (-Destroy@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$.c)
 */

void __fastcall SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetNLAStatusActivity::~GetNLAStatusActivity(
        SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetNLAStatusActivity *this)
{
  *(_QWORD *)this = &SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetNLAStatusActivity::`vftable';
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
