/*
 * XREFs of ?GetClassID@CDesktopWallpaper@@UEAAJPEAU_GUID@@@Z @ 0x180445E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopWallpaper::GetClassID(CDesktopWallpaper *this, struct _GUID *a2)
{
  if ( a2 )
    *a2 = CLSID_DesktopWallpaper;
  return a2 == 0LL ? 0x80004003 : 0;
}
