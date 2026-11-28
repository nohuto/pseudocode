/*
 * XREFs of ?LoadDefaultIcon@@YAJ_NIPEAPEAUHICON__@@@Z @ 0x1803EAB50
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1803E9F80 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     LoadIconWithScaleDown @ 0x18018C5CC (LoadIconWithScaleDown.c)
 */

__int64 __fastcall LoadDefaultIcon(bool fGetLightIcon, unsigned int uIconSize, HICON__ **phIcon)
{
  unsigned __int16 v3; // ax

  if ( uIconSize == 56 )
  {
    v3 = fGetLightIcon ? 11414 : 11411;
  }
  else if ( uIconSize == 72 )
  {
    v3 = fGetLightIcon ? 11415 : 11412;
  }
  else
  {
    v3 = fGetLightIcon ? 11413 : 11410;
  }
  return LoadIconWithScaleDown(
           (HINSTANCE__ *)&CLSID_OpenControlPanel,
           (const wchar_t *)v3,
           uIconSize,
           uIconSize,
           phIcon);
}
