/*
 * XREFs of _anonymous_namespace_::DateModifiedDifference @ 0x18018C034
 * Callers:
 *     _anonymous_namespace_::GetDateModifiedHelper @ 0x18018BFC4 (_anonymous_namespace_--GetDateModifiedHelper.c)
 *     ?_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180441480 (-_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall anonymous_namespace_::DateModifiedDifference(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    if ( *(_WORD *)(a1 + 2) >= 9u )
      return *(unsigned int *)(a1 + 42);
  }
  return result;
}
