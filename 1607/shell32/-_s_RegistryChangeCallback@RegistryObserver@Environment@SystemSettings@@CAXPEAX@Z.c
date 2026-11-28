/*
 * XREFs of ?_s_RegistryChangeCallback@RegistryObserver@Environment@SystemSettings@@CAXPEAX@Z @ 0x180025330
 * Callers:
 *     ?Exec@CRegistryChangeListener@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800252A0 (-Exec@CRegistryChangeListener@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Environment::RegistryObserver::_s_RegistryChangeCallback(
        SystemSettings::Environment::EnvironmentVariable **a1)
{
  SystemSettings::Environment::EnvironmentVariable::Update(a1[1]);
}
