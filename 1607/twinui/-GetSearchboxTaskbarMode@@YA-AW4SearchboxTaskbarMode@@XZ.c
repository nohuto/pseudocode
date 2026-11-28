/*
 * XREFs of ?GetSearchboxTaskbarMode@@YA?AW4SearchboxTaskbarMode@@XZ @ 0x180049F20
 * Callers:
 *     ?ShowInternal@CCortanaExperienceManager@@AEAAJW4ShowOptions@CSingleViewShellExperience@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18004CDF4 (-ShowInternal@CCortanaExperienceManager@@AEAAJW4ShowOptions@CSingleViewShellExperience@@W4Cortan.c)
 * Callees:
 *     ?IsBingDisabledByPolicy@@YA_NXZ @ 0x1800450A8 (-IsBingDisabledByPolicy@@YA_NXZ.c)
 *     ?IsCortanaAllowedOnSKU@@YA_NXZ @ 0x180047848 (-IsCortanaAllowedOnSKU@@YA_NXZ.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x180067CAC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 GetSearchboxTaskbarMode()
{
  GEOID UserGeoID; // eax
  char *v1; // rcx
  unsigned int v2; // ebx
  unsigned int v3; // edi
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  UserGeoID = GetUserGeoID(0x10u);
  v1 = (char *)&unk_180642E08;
  while ( 1 )
  {
    v2 = 1;
    if ( UserGeoID == *(_DWORD *)v1 )
      break;
    v1 += 4;
    if ( v1 == "Show" )
      goto LABEL_4;
  }
  if ( IsBingDisabledByPolicy() || (v3 = 2, !IsCortanaAllowedOnSKU()) )
LABEL_4:
    v3 = 1;
  if ( !TabletModeHelpers::IsTabletMode((TabletModeHelpers *)v1) )
  {
    v5 = v3;
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
      L"SearchboxTaskbarMode",
      &v5);
    return v5;
  }
  return v2;
}
