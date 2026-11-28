/*
 * XREFs of ?MayCopyFSName@CFileSysItemString@@QEAAPEBGHPEAGK@Z @ 0x180174B68
 * Callers:
 *     ?_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z @ 0x18016FF8C (-_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z.c)
 *     ?UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z @ 0x180175500 (-UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z.c)
 *     ?_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180441480 (-_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall CFileSysItemString::MayCopyFSName(
        CFileSysItemString *this,
        int a2,
        unsigned __int16 *a3,
        int cchWideChar)
{
  __int64 v4; // rax
  __int64 v7; // rdx
  __int64 v9; // r8

  v4 = *((_QWORD *)this + 74);
  if ( v4 )
  {
    v7 = v4 + *(unsigned __int16 *)(v4 + 16);
    if ( !a2 && (v7 & 1) == 0 )
      return (unsigned __int16 *)(v4 + *(unsigned __int16 *)(v4 + 16));
  }
  else
  {
    v9 = *((_QWORD *)this + 73);
    if ( (*(_BYTE *)(v9 + 2) & 0x34) != 0x34 )
    {
      MultiByteToWideChar(0, 0, (LPCCH)(v9 + 14), -1, a3, cchWideChar);
      return a3;
    }
    v7 = v9 + 14;
  }
  ualstrcpynW(a3, v7);
  return a3;
}
