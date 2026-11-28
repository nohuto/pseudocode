/*
 * XREFs of ?IsOfflineAndRemote@CFSFolder@@UEAAHPEFBUIDFOLDER@@@Z @ 0x180421D60
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsOfflineAndRemote@CFSFolder@@IEAA_NK@Z @ 0x18042B33C (-_IsOfflineAndRemote@CFSFolder@@IEAA_NK@Z.c)
 */

__int64 __fastcall CFSFolder::IsOfflineAndRemote(CFSFolder *this, const struct IDFOLDER *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
    return CFSFolder::_IsOfflineAndRemote((CFSFolder *)((char *)this - 312), *((unsigned __int16 *)a2 + 6));
  return v2;
}
