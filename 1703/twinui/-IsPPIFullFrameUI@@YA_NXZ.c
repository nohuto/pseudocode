/*
 * XREFs of ?IsPPIFullFrameUI@@YA_NXZ @ 0x180417B6C
 * Callers:
 *     ?RuntimeClassInitialize@SurfaceHubPositioner@@QEAAJXZ @ 0x18007F9D8 (-RuntimeClassInitialize@SurfaceHubPositioner@@QEAAJXZ.c)
 *     ?TabletModeChanged@SurfaceHubPositioner@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180417C40 (-TabletModeChanged@SurfaceHubPositioner@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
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
