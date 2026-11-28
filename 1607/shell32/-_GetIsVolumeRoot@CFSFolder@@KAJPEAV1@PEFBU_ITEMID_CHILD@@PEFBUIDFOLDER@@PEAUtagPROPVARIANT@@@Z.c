/*
 * XREFs of ?_GetIsVolumeRoot@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180194360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::_GetIsVolumeRoot(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  SHORT v4; // dx
  BOOL v5; // ecx

  v4 = 0;
  v5 = (*((_WORD *)a3 + 6) & 0x410) == 1040;
  a4->vt = 11;
  if ( v5 )
    v4 = -1;
  a4->iVal = v4;
  return 0LL;
}
