/*
 * XREFs of ?get_IsApplicable@CBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CD850
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180175F54 (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 *     SHRegGetDWORDW @ 0x180216654 (SHRegGetDWORDW.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBackgroundPicker::get_IsApplicable(
        SystemSettings::DataModel::CBackgroundPicker *this,
        bool *a2)
{
  int IsWallpaperEnabled; // eax
  unsigned int v4; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v7; // [rsp+40h] [rbp+18h] BYREF
  int v8; // [rsp+48h] [rbp+20h] BYREF

  v7 = 1;
  IsWallpaperEnabled = SystemSettings::Personalization::IsWallpaperEnabled((SystemSettings::Personalization *)&v7, a2);
  v4 = IsWallpaperEnabled;
  if ( IsWallpaperEnabled >= 0 )
  {
    v8 = 0;
    SHRegGetDWORDW(
      -2147483647LL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
      L"BackgroundType",
      &v8);
    *a2 = v7 && !v8;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      835LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\image.cpp",
      (const char *)(unsigned int)IsWallpaperEnabled);
    return v4;
  }
}
