/*
 * XREFs of ?IsBlockedAumid@RadialControllerSettings@SystemSettings@@YAHPEBG@Z @ 0x18022130C
 * Callers:
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z @ 0x180220080 (-EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ?IsAppIdInTheList@RadialControllerSettings@SystemSettings@@YA_NPEBQEBGIPEBG@Z @ 0x180221290 (-IsAppIdInTheList@RadialControllerSettings@SystemSettings@@YA_NPEBQEBGIPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::IsBlockedAumid(
        const wchar_t *this,
        const unsigned __int16 *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *v5; // r9
  unsigned __int8 v6; // bl
  int v7; // edi
  const wchar_t **i; // rsi

  v6 = 0;
  if ( !SystemSettings::RadialControllerSettings::IsAppIdInTheList(
          (PCNZWCH *)off_1802D6310,
          (const unsigned __int16 *const *)2,
          (const WCHAR *)this,
          a4)
    && !SystemSettings::RadialControllerSettings::IsAppIdInTheList(
          (PCNZWCH *)off_1802D6320,
          (const unsigned __int16 *const *)0x14,
          (const WCHAR *)this,
          v5) )
  {
    v7 = 0;
    for ( i = (const wchar_t **)off_1802D6308; !wcsstr(this, *i); ++i )
    {
      if ( ++v7 )
        return v6;
    }
  }
  return 1;
}
