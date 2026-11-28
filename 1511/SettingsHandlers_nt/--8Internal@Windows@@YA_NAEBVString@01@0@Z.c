/*
 * XREFs of ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x180166FA0
 * Callers:
 *     ?_GetValue_SelectedFeedValue@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18016B4BC (-_GetValue_SelectedFeedValue@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEA.c)
 *     ?_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ @ 0x18016B898 (-_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?GetAppResult@Details@@YA?AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z @ 0x18019950C (-GetAppResult@Details@@YA-AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z.c)
 *     ?isMSAConnected@@YAJPEA_N@Z @ 0x180206890 (-isMSAConnected@@YAJPEA_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Internal::operator==(HSTRING *a1, HSTRING *a2)
{
  HSTRING v2; // rdx
  HSTRING v3; // rcx
  INT32 result; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v3 = *a1;
  result = 0;
  WindowsCompareStringOrdinal(v3, v2, &result);
  return result == 0;
}
