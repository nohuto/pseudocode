/*
 * XREFs of ?InternalClose@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1803ED6B0
 * Callers:
 *     ??_GCAppInstallHelper@@UEAAPEAXI@Z @ 0x1803ED570 (--_GCAppInstallHelper@@UEAAPEAXI@Z.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x1804DC498 (--1CDevicesFlow@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::InternalClose(
        __int64 a1)
{
  return CloseHandle(*(HANDLE *)(a1 + 8));
}
