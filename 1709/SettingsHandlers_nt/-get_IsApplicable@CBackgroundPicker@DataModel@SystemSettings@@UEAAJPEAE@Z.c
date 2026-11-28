/*
 * XREFs of ?get_IsApplicable@CBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801AB820
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A6A4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x18016D92C (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBackgroundPicker::get_IsApplicable(
        SystemSettings::DataModel::CBackgroundPicker *this,
        bool *a2)
{
  int IsWallpaperEnabled; // eax
  unsigned int v4; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v7; // [rsp+40h] [rbp+18h] BYREF
  unsigned int v8; // [rsp+48h] [rbp+20h] BYREF

  v7 = 1;
  IsWallpaperEnabled = SystemSettings::Personalization::IsWallpaperEnabled((SystemSettings::Personalization *)&v7, a2);
  v4 = IsWallpaperEnabled;
  if ( IsWallpaperEnabled >= 0 )
  {
    v8 = 0;
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
      L"BackgroundType",
      &v8);
    *a2 = v7 && !v8;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x363,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\image.cpp",
      (const char *)(unsigned int)IsWallpaperEnabled);
    return v4;
  }
}
