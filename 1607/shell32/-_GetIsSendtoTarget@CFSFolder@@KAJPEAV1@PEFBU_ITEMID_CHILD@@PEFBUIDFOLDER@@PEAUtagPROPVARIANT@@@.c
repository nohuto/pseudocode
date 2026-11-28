/*
 * XREFs of ?_GetIsSendtoTarget@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043F6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::_GetIsSendtoTarget(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 v4; // rdx
  SHORT v5; // cx

  v4 = *((_QWORD *)a1 + 63) - *(_QWORD *)&FOLDERID_NetHood.Data1;
  if ( !v4 )
    v4 = *((_QWORD *)a1 + 64) - *(_QWORD *)FOLDERID_NetHood.Data4;
  v5 = 0;
  a4->vt = 11;
  if ( v4 )
    v5 = -1;
  a4->iVal = v5;
  return 0LL;
}
