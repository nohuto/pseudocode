/*
 * XREFs of ?get_IsApplicable@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801741C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x1801971B8 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x1801977A4 (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::BackgroundSlideshowShuffle::get_IsApplicable(
        SystemSettings::Personalization::BackgroundSlideshowShuffle *this,
        enum BackgroundType *a2)
{
  unsigned __int8 v3; // bl
  bool *v4; // rdx
  int IsWallpaperEnabled; // eax
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+40h] [rbp+18h] BYREF
  int v10; // [rsp+48h] [rbp+20h] BYREF

  v10 = 0;
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&v10, a2);
  v3 = 1;
  v9 = 1;
  IsWallpaperEnabled = SystemSettings::Personalization::IsWallpaperEnabled((SystemSettings::Personalization *)&v9, v4);
  v6 = IsWallpaperEnabled;
  if ( IsWallpaperEnabled >= 0 )
  {
    if ( !v9 || v10 != 2 )
      v3 = 0;
    *(_BYTE *)a2 = v3;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x480,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)IsWallpaperEnabled);
    return v6;
  }
}
