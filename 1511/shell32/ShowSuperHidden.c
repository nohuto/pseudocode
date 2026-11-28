/*
 * XREFs of ShowSuperHidden @ 0x1802480AC
 * Callers:
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18015E070 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x1802B1CCC (-_AddEnumFlagsCondition@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICo.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1803473D4 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?_HandleReplace@CFSTransfer@@AEAAJXZ @ 0x18043CC58 (-_HandleReplace@CFSTransfer@@AEAAJXZ.c)
 *     ?_GetExtensionFlags@CFileSysItemString@@MEAAKH@Z @ 0x180461890 (-_GetExtensionFlags@CFileSysItemString@@MEAAKH@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800E13C0 (SHGetSetSettings.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 */

__int64 ShowSuperHidden()
{
  unsigned int v0; // ebx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v2; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0;
  if ( !SHRestricted(REST_DONTSHOWSUPERHIDDEN) )
  {
    SHGetSetSettings(&v2, 0x40000u, 0);
    return (unsigned int)-__CFSHR__(*(_DWORD *)&v2, 16);
  }
  return v0;
}
