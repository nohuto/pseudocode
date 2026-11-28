/*
 * XREFs of ?GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z @ 0x1801758D0
 * Callers:
 *     ?GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18014E4A0 (-GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@.c)
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18016E2D0 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
        SystemSettings::Personalization::DesktopWallpaperHelper *this,
        unsigned int *a2)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( *(_QWORD *)this )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)this + 72LL))(*(_QWORD *)this, a2);
  return result;
}
