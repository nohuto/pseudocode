/*
 * XREFs of ?DateModifiedDifference@?A0xbc397258@@YAKPEFBUIDFOLDEREX_V4@@@Z @ 0x18045FE8C
 * Callers:
 *     ?_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18042AC90 (-_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@.c)
 *     ?GetDateModifiedHelper@?A0xbc397258@@YAJPEFBUIDFOLDER@@PEFBUIDFOLDEREX_V4@@PEAU_FILETIME@@@Z @ 0x18045FF68 (-GetDateModifiedHelper@-A0xbc397258@@YAJPEFBUIDFOLDER@@PEFBUIDFOLDEREX_V4@@PEAU_FILETIME@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall `anonymous namespace'::DateModifiedDifference(
        _anonymous_namespace_ *this,
        const struct IDFOLDEREX_V4 *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( this )
  {
    if ( *((_WORD *)this + 1) >= 9u )
      return *(unsigned int *)((char *)this + 42);
  }
  return result;
}
