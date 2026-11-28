/*
 * XREFs of PowerWriteACValueIndex_0 @ 0x18000ED00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall PowerWriteACValueIndex_0(
        HKEY RootPowerKey,
        const GUID *SchemeGuid,
        const GUID *SubGroupOfPowerSettingsGuid,
        const GUID *PowerSettingGuid,
        DWORD AcValueIndex)
{
  return PowerWriteACValueIndex(RootPowerKey, SchemeGuid, SubGroupOfPowerSettingsGuid, PowerSettingGuid, AcValueIndex);
}
