/*
 * XREFs of ?_MapColIndex@CResultsFolder@@AEAAHPEAI@Z @ 0x1803E1F20
 * Callers:
 *     ?GetDefaultColumnState@CResultsFolder@@UEAAJIPEAK@Z @ 0x1803DFE50 (-GetDefaultColumnState@CResultsFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDetailsOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803DFEF0 (-GetDetailsOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CResultsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803E0B10 (-MapColumnToSCID@CResultsFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsFolder::_MapColIndex(CResultsFolder *this, unsigned int *a2)
{
  int v2; // eax

  v2 = *a2;
  if ( *a2 )
  {
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 1LL;
    *a2 = v2 - 2;
  }
  return 0LL;
}
