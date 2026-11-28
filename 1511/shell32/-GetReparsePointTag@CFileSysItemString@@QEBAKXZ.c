/*
 * XREFs of ?GetReparsePointTag@CFileSysItemString@@QEBAKXZ @ 0x18022042C
 * Callers:
 *     ?_Class@CFileSysItemString@@IEAAPEBGH@Z @ 0x180097D54 (-_Class@CFileSysItemString@@IEAAPEBGH@Z.c)
 *     ?FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ @ 0x180098460 (-FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ.c)
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18015E070 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802199C8 (-_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 *     ?_GetMountingPointInfo@CFSFolder@@IEAAHPEFBUIDFOLDER@@PEAGK@Z @ 0x18021BEE0 (-_GetMountingPointInfo@CFSFolder@@IEAAHPEFBUIDFOLDER@@PEAGK@Z.c)
 *     ?_GetReparsePointTag@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804298A0 (-_GetReparsePointTag@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSysItemString::GetReparsePointTag(CFileSysItemString *this)
{
  unsigned int v1; // edx
  __int64 v2; // rax

  v1 = 0;
  if ( (*(_WORD *)(*((_QWORD *)this + 73) + 12LL) & 0x400) != 0 )
  {
    v2 = *((_QWORD *)this + 74);
    if ( v2 )
    {
      if ( *(_WORD *)(v2 + 2) >= 7u )
        return *(unsigned int *)(v2 + 32);
    }
  }
  return v1;
}
