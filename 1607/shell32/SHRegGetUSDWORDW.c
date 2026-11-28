/*
 * XREFs of SHRegGetUSDWORDW @ 0x1800A0A80
 * Callers:
 *     ?ReadTransitionAnimationDuration@@YAKXZ @ 0x180065FCC (-ReadTransitionAnimationDuration@@YAKXZ.c)
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x180067008 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?GetFilterClsid@CFileExtension@@QEAAJPEAU_GUID@@@Z @ 0x18047C2C0 (-GetFilterClsid@CFileExtension@@QEAAJPEAU_GUID@@@Z.c)
 *     ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ @ 0x180557FD8 (-_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ.c)
 *     ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z @ 0x180563BD8 (-ApplyLuminanceCap@StartMenuColor@@YAKK@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SHRegGetUSDWORDW(unsigned __int16 *a1, unsigned __int16 *a2, unsigned int a3)
{
  int DWORD; // eax
  unsigned int v7; // ecx
  unsigned int v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0;
  if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, a1, a2, &v9) >= 0 )
  {
    return v9;
  }
  else
  {
    DWORD = SHRegGetDWORD(HKEY_LOCAL_MACHINE, a1, a2, &v9);
    v7 = v9;
    if ( DWORD < 0 )
      return a3;
  }
  return v7;
}
