/*
 * XREFs of StartExperienceWallpaperBackground_CreateInstance @ 0x18003E34C
 * Callers:
 *     ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z @ 0x1800519BC (-SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VStartExperienceWallpaperBackground@@V1@AEAPEAUHWND__@@AEAPEAUIDCompositionDevice@@@Details@WRL@Microsoft@@YAJPEAPEAVStartExperienceWallpaperBackground@@AEAPEAUHWND__@@AEAPEAUIDCompositionDevice@@@Z @ 0x18003E3DC (--$MakeAndInitialize@VStartExperienceWallpaperBackground@@V1@AEAPEAUHWND__@@AEAPEAUIDComposition.c)
 *     ?InternalRelease@?$ComPtr@VStartExperienceWallpaperBackground@@@WRL@Microsoft@@IEAAKXZ @ 0x18003E488 (-InternalRelease@-$ComPtr@VStartExperienceWallpaperBackground@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 StartExperienceWallpaperBackground_CreateInstance(__int64 a1, _QWORD *a2, ...)
{
  int started; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v9)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF
  va_list va; // [rsp+40h] [rbp+18h]
  va_list va1; // [rsp+48h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v10 = va_arg(va1, _QWORD);
  *a2 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<StartExperienceWallpaperBackground>::InternalRelease(&v9);
  started = Microsoft::WRL::Details::MakeAndInitialize<StartExperienceWallpaperBackground,StartExperienceWallpaperBackground,HWND__ * &,IDCompositionDevice * &>(
              &v9,
              (__int64 *)va,
              va1);
  v4 = started;
  if ( started < 0 )
  {
    v6 = 129LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\twinui\\wallpaperbackground\\startexperiencewallpaperbackground.cpp",
      (const char *)(unsigned int)started,
      v7);
    goto LABEL_4;
  }
  started = (**v9)(v9, &GUID_c525248d_e731_4160_ac52_2d163054985d, a2);
  v4 = started;
  if ( started < 0 )
  {
    v6 = 130LL;
    goto LABEL_7;
  }
  v4 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<StartExperienceWallpaperBackground>::InternalRelease(&v9);
  return v4;
}
