/*
 * XREFs of ?IsAutoLockEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18019B84C
 * Callers:
 *     ?EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180184050 (-EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800C2BEC (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall SystemSettings::Personalization::CSlideshowSingleton::IsAutoLockEnabled(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  int BOOLWithREGSAM; // eax
  int v5; // ecx
  SystemSettings::Personalization::CSlideshowSingleton *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = this;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
                     (const WCHAR *)L"SlideshowAutoLock",
                     a4,
                     (int *)&v7);
  v5 = BOOLWithREGSAM;
  if ( BOOLWithREGSAM >= 0 )
    return (_DWORD)v7 != 0;
  if ( (BOOLWithREGSAM & 0x1FFF0000) == 0x70000 )
    v5 = (unsigned __int16)BOOLWithREGSAM;
  return v5 == 2;
}
