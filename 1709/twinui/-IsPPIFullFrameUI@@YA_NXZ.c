/*
 * XREFs of ?IsPPIFullFrameUI@@YA_NXZ @ 0x1803E2560
 * Callers:
 *     ?RuntimeClassInitialize@SurfaceHubPositioner@@QEAAJXZ @ 0x18007AC4C (-RuntimeClassInitialize@SurfaceHubPositioner@@QEAAJXZ.c)
 *     ?TabletModeChanged@SurfaceHubPositioner@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1803E2610 (-TabletModeChanged@SurfaceHubPositioner@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

bool __fastcall IsPPIFullFrameUI()
{
  unsigned int isFullFrameUI; // [rsp+30h] [rbp+8h] BYREF

  isFullFrameUI = 0;
  return SHRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\PPI\\DeviceCapabilities",
           L"FullFrameUI",
           &isFullFrameUI) < 0
      || isFullFrameUI == 1;
}
