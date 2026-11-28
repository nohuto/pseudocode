/*
 * XREFs of ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18016A564
 * Callers:
 *     ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18016A77C (-_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?EnumObjects@CNetFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18016B430 (-EnumObjects@CNetFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18016B710 (-CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18016B810 (-BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180258708 (-_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ??0CNetAssocList@@QEAA@PEAVCNetFolder@@PEBUIDNETRESOURCE@@@Z @ 0x1803D38C4 (--0CNetAssocList@@QEAA@PEAVCNetFolder@@PEBUIDNETRESOURCE@@@Z.c)
 *     ?GetFolderTargetInfo@CNetFolder@@UEAAJPEAU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x1803D4430 (-GetFolderTargetInfo@CNetFolder@@UEAAJPEAU_PERSIST_FOLDER_TARGET_INFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CopyProviderName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180184DB4 (-_CopyProviderName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

const unsigned __int16 *__fastcall CNetFolder::_GetProvider(CNetFolder *this, const struct IDNETRESOURCE *a2, char *a3)
{
  char *v5; // r8

  *(_WORD *)a3 = 0;
  if ( !a2 || !CNetFolder::_CopyProviderName(a2, (unsigned __int16 *)a3, (unsigned int)a3) )
  {
    v5 = (char *)*((_QWORD *)this + 21);
    if ( v5 )
      StringCchCopyW(a3, 260LL, v5);
  }
  return (const unsigned __int16 *)((unsigned __int64)a3 & -(__int64)(*(_WORD *)a3 != 0));
}
