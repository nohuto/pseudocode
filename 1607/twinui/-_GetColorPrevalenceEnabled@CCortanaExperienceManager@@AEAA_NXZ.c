/*
 * XREFs of ?_GetColorPrevalenceEnabled@CCortanaExperienceManager@@AEAA_NXZ @ 0x1800F6BE0
 * Callers:
 *     ?BuildAdditionalArgsString@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z @ 0x1800F5660 (-BuildAdditionalArgsString@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z.c)
 *     ?OnMessage@CCortanaExperienceManager@@UEAAJI_K_J@Z @ 0x1800F6EF0 (-OnMessage@CCortanaExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180187088 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall CCortanaExperienceManager::_GetColorPrevalenceEnabled(CCortanaExperienceManager *this)
{
  int BOOLWithREGSAM; // eax
  int v2; // ecx
  CCortanaExperienceManager *v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = this;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                     L"ColorPrevalence",
                     0,
                     (int *)&v4);
  v2 = (int)v4;
  if ( BOOLWithREGSAM < 0 )
    v2 = 0;
  return v2 != 0;
}
