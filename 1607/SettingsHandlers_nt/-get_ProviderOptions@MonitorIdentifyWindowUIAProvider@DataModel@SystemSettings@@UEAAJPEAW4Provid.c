/*
 * XREFs of ?get_ProviderOptions@MonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@UEAAJPEAW4ProviderOptions@@@Z @ 0x180040760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider::get_ProviderOptions(
        SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider *this,
        enum ProviderOptions *a2)
{
  *a2 = ProviderOptions_UseComThreading|ProviderOptions_ServerSideProvider;
  return 0LL;
}
