/*
 * XREFs of ?InternalClose@?$HandleT@URegistryKeyTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1805701E0
 * Callers:
 *     ??1?$HandleT@URegistryKeyTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180570184 (--1-$HandleT@URegistryKeyTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?IsUsbSettingPresent@Environment@SystemSettings@@YA_NPEBG0@Z @ 0x180570288 (-IsUsbSettingPresent@Environment@SystemSettings@@YA_NPEBG0@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::RegistryKeyTraits>::InternalClose(
        __int64 a1)
{
  RegCloseKey(*(HKEY *)(a1 + 8));
  return 1;
}
