/*
 * XREFs of ?QueryInterface@SettingsEnvironmentImpl@Environment@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C2340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::Environment::SettingsEnvironmentImpl::QueryInterface(
           (SystemSettings::Environment::SettingsEnvironmentImpl *)(a1 - 16),
           a2,
           a3);
}
