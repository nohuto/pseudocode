/*
 * XREFs of ?_GetIsDavResource@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1801943A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::_GetIsDavResource(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int v4; // eax
  SHORT v5; // cx

  v4 = *((_DWORD *)a1 + 134);
  a4->vt = 11;
  v5 = 0;
  if ( __CFSHR__(v4, 6) )
    v5 = -1;
  a4->iVal = v5;
  return 0LL;
}
