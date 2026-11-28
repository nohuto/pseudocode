/*
 * XREFs of ?IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18017A24C
 * Callers:
 *     ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180164490 (-GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?SetValue@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180168750 (-SetValue@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18021659C (SHRegGetBOOLWithREGSAM.c)
 */

char __fastcall SystemSettings::Personalization::CSlideshowSingleton::IsSlideshowEnabled(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        __int64 a2,
        __int64 a3,
        int a4)
{
  char v4; // bl
  SystemSettings::Personalization::CSlideshowSingleton *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = this;
  v4 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              -2147483647,
              (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
              (unsigned int)L"SlideshowEnabled",
              a4,
              (__int64)&v6) >= 0 )
    return (_DWORD)v6 != 0;
  return v4;
}
