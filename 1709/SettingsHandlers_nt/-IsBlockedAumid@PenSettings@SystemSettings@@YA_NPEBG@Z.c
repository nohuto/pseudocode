/*
 * XREFs of ?IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z @ 0x180196EFC
 * Callers:
 *     ?GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUAppInfo@12@@Z @ 0x180196BCC (-GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@W.c)
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z @ 0x1801DD450 (-EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ?IsAppIdInTheList@PenSettings@SystemSettings@@YA_NPEBQEBGIPEBG@Z @ 0x180196E80 (-IsAppIdInTheList@PenSettings@SystemSettings@@YA_NPEBQEBGIPEBG@Z.c)
 */

char __fastcall SystemSettings::PenSettings::IsBlockedAumid(
        const wchar_t *this,
        const unsigned __int16 *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *v5; // r9
  char v6; // bl
  wchar_t **v7; // rdi

  v6 = 0;
  if ( !SystemSettings::PenSettings::IsAppIdInTheList(
          (PCNZWCH *)off_180289868,
          (const unsigned __int16 *const *)2,
          (const WCHAR *)this,
          a4)
    && !SystemSettings::PenSettings::IsAppIdInTheList(
          (PCNZWCH *)off_180289880,
          (const unsigned __int16 *const *)0x17,
          (const WCHAR *)this,
          v5) )
  {
    v7 = off_180289858;
    while ( !wcsstr(this, *v7) )
    {
      if ( ++v7 == off_180289868 )
        return v6;
    }
  }
  return 1;
}
