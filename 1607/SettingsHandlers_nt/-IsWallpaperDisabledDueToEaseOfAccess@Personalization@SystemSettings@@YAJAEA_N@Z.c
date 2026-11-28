/*
 * XREFs of ?IsWallpaperDisabledDueToEaseOfAccess@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x1801A18DC
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18019D6E0 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x1801A1944 (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::IsWallpaperDisabledDueToEaseOfAccess(
        SystemSettings::Personalization *this,
        bool *a2)
{
  __int64 result; // rax
  int pvParam; // [rsp+30h] [rbp+8h] BYREF

  pvParam = 0;
  SystemParametersInfoW(0x1040u, 0, &pvParam, 0);
  result = 0LL;
  *(_BYTE *)this = pvParam != 0;
  return result;
}
