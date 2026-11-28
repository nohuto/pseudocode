/*
 * XREFs of ??1CImmersiveOpenBase@@QEAA@XZ @ 0x18015BF78
 * Callers:
 *     ??_GCSystemSettingsOpenExecute@@MEAAPEAXI@Z @ 0x18003B510 (--_GCSystemSettingsOpenExecute@@MEAAPEAXI@Z.c)
 *     ??_ECImmersiveAppOpenExecute@@MEAAPEAXI@Z @ 0x1801581A0 (--_ECImmersiveAppOpenExecute@@MEAAPEAXI@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveOpenBase@@VCWRLObjectWithSite@@UIInitializeWithPropertyStore@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803ED520 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveOpenBase@@VCWRLObjectWithS.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveOpenBase@@VCWRLObjectWithSite@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803EE140 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveOpenBase@@VCWRLObjectWithS.c)
 *     ??1CDualModeAppOpen@@EEAA@XZ @ 0x1803EE4BC (--1CDualModeAppOpen@@EEAA@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveOpenBase@@UIExecuteCommandNotify@@UILaunchTargetMonitor@@UIServiceProvider@@VCWRLObjectWithSite@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803EE560 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveOpenBase@@UIExecuteCommand.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CImmersiveOpenBase::~CImmersiveOpenBase(CImmersiveOpenBase *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 64);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 40);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
}
