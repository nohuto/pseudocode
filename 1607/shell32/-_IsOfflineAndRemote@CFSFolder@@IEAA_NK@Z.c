/*
 * XREFs of ?_IsOfflineAndRemote@CFSFolder@@IEAA_NK@Z @ 0x1801734E4
 * Callers:
 *     ?_GetOverlayInfo@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z @ 0x1801735C0 (-_GetOverlayInfo@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z.c)
 * Callees:
 *     ?_IsNetFolder@CFSFolder@@IEAAHXZ @ 0x180173504 (-_IsNetFolder@CFSFolder@@IEAAHXZ.c)
 */

bool __fastcall CFSFolder::_IsOfflineAndRemote(CFSFolder *this, __int16 a2)
{
  char v2; // bl

  v2 = 0;
  if ( (a2 & 0x1000) != 0 )
    return (unsigned int)CFSFolder::_IsNetFolder(this) != 0;
  return v2;
}
