/*
 * XREFs of ?DoGetValueAsyncWork@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180058580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::DoGetValueAsyncWork(
        SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *this)
{
  SystemSettings::Accessibility::CBrailleLogicSingleton::EnumerateInstalledDevices(this);
}
