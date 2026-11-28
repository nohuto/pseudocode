/*
 * XREFs of ?_IsPortraitMonitor@DisplayOrientation@DataModel@SystemSettings@@AEAA_NK@Z @ 0x1800CA7B0
 * Callers:
 *     ?GetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C1D00 (-GetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@.c)
 *     ?SetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C7BD0 (-SetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

char __fastcall SystemSettings::DataModel::DisplayOrientation::_IsPortraitMonitor(
        SystemSettings::DataModel::DisplayOrientation *this,
        char a2)
{
  char v3; // si
  SystemSettings::DataModel::DisplayOrientation *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = this;
  v3 = 0;
  if ( (*(int (__fastcall **)(struct CDisplayData *, _QWORD, SystemSettings::DataModel::DisplayOrientation **, _QWORD))(*(_QWORD *)qword_1803A1BC8 + 168LL))(
         qword_1803A1BC8,
         (unsigned int)dword_1803A1BD4,
         &v5,
         0LL) >= 0 )
    return ((a2 & 1) == 0) == (int)v5 < SHIDWORD(v5);
  return v3;
}
