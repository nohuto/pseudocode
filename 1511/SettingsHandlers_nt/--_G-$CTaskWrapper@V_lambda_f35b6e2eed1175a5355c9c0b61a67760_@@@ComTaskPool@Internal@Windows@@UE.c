/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_f35b6e2eed1175a5355c9c0b61a67760_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800BDB10
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShowConnectToWirelessDisplay@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ @ 0x1800BD4EC (--1ShowConnectToWirelessDisplay@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f35b6e2eed1175a5355c9c0b61a67760_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ShowConnectToWirelessDisplay::~ShowConnectToWirelessDisplay((DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ShowConnectToWirelessDisplay *)(a1 + 6));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
