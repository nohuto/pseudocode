/*
 * XREFs of ?Release@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAKXZ @ 0x180033030
 * Callers:
 *     ?InternalRelease@?$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180032C6C (-InternalRelease@-$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@IEAAK.c)
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180032D30 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?Release@SettingsEnvironmentImpl@Environment@SystemSettings@@W7EAAKXZ @ 0x1801C2370 (-Release@SettingsEnvironmentImpl@Environment@SystemSettings@@W7EAAKXZ.c)
 *     ?Release@SettingsEnvironmentImpl@Environment@SystemSettings@@WBA@EAAKXZ @ 0x1801C2380 (-Release@SettingsEnvironmentImpl@Environment@SystemSettings@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::Release(
        SystemSettings::Environment::SettingsEnvironmentImpl *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::SettingsEnvironment,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(this);
}
