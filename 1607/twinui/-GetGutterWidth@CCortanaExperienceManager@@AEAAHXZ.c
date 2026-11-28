/*
 * XREFs of ?GetGutterWidth@CCortanaExperienceManager@@AEAAHXZ @ 0x18026E1FC
 * Callers:
 *     ?ApplyCortiniWindowRegion@CCortanaExperienceManager@@AEAAJPEAUHRGN__@@UtagRECT@@PEAUHMONITOR__@@@Z @ 0x18035BC94 (-ApplyCortiniWindowRegion@CCortanaExperienceManager@@AEAAJPEAUHRGN__@@UtagRECT@@PEAUHMONITOR__@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCortanaExperienceManager::GetGutterWidth(CCortanaExperienceManager *this)
{
  if ( (unsigned int)(*((_DWORD *)this + 110) - 3) <= 1 )
    return 0LL;
  else
    return *((_BYTE *)this + 852) != 0 ? 56 : 48;
}
