/*
 * XREFs of ?MayCopyFSName@CFileSysItemString@@QEAAPEBGHPEAGK@Z @ 0x180097F80
 * Callers:
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x180097F10 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ?_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z @ 0x18021B03C (-_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z.c)
 *     ?_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18042AC90 (-_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@.c)
 *     ?UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z @ 0x180460A98 (-UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall CFileSysItemString::MayCopyFSName(CFileSysItemString *this, int a2, unsigned __int16 *a3)
{
  __int64 v3; // rax
  __int64 v6; // r8
  __int64 v7; // rdx

  v3 = *((_QWORD *)this + 74);
  if ( v3 )
  {
    v7 = v3 + *(unsigned __int16 *)(v3 + 16);
    if ( !a2 && (v7 & 1) == 0 )
      return (unsigned __int16 *)(v3 + *(unsigned __int16 *)(v3 + 16));
  }
  else
  {
    v6 = *((_QWORD *)this + 73);
    if ( (*(_BYTE *)(v6 + 2) & 0x34) != 0x34 )
    {
      MultiByteToWideChar(0, 0, (LPCCH)(v6 + 14), -1, a3, 260);
      return a3;
    }
    v7 = v6 + 14;
  }
  ualstrcpynW(a3, v7, 260LL);
  return a3;
}
