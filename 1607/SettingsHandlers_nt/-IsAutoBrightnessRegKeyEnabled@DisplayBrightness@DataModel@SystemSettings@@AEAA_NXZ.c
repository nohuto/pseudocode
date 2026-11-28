/*
 * XREFs of ?IsAutoBrightnessRegKeyEnabled@DisplayBrightness@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800CA5BC
 * Callers:
 *     _lambda_60f6031f8def5a6cee1fc7b761b8de0d_::operator() @ 0x1800C94FC (_lambda_60f6031f8def5a6cee1fc7b761b8de0d_--operator().c)
 *     ?GetValue@DisplayBrightness@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C98D0 (-GetValue@DisplayBrightness@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?Initialize@DisplayBrightness@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800C9DD4 (-Initialize@DisplayBrightness@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::DisplayBrightness::IsAutoBrightnessRegKeyEnabled(
        SystemSettings::DataModel::DisplayBrightness *this)
{
  int v2; // [rsp+50h] [rbp+8h] BYREF
  int v3; // [rsp+54h] [rbp+Ch]
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF

  v3 = HIDWORD(this);
  v4 = 4;
  v2 = 0;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\\\Windows NT\\CurrentVersion\\AdaptiveDisplayBrightness\\{23B44AF2-78CE-4943-81DF-89817E8D23FD}",
    L"LoadCustomAdbAlgorithm",
    0x20000018u,
    0LL,
    &v2,
    &v4);
  return v2 == 1;
}
