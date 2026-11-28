/*
 * XREFs of ?SetFileID@CFileSysBindData@@UEAAJT_LARGE_INTEGER@@@Z @ 0x1800FD580
 * Callers:
 *     ?_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1801769C0 (-_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSysBindData::SetFileID(union _LARGE_INTEGER *this, union _LARGE_INTEGER a2)
{
  this[2] = a2;
  return 0LL;
}
