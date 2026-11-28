/*
 * XREFs of ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1801966D0
 * Callers:
 *     ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x1800B4924 (-_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE@@2AEBU_GUID@@PEAPEAX@Z @ 0x1800B4B6C (-_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180196738 (-_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ??0CNetAssocList@@QEAA@PEAVCNetFolder@@PEBUIDNETRESOURCE@@@Z @ 0x180341D94 (--0CNetAssocList@@QEAA@PEAVCNetFolder@@PEBUIDNETRESOURCE@@@Z.c)
 *     ?CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180342620 (-CompareIDs@CNetFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?EnumObjects@CNetFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180342A60 (-EnumObjects@CNetFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180342C70 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetFolderTargetInfo@CNetFolder@@UEAAJPEAU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x180343650 (-GetFolderTargetInfo@CNetFolder@@UEAAJPEAU_PERSIST_FOLDER_TARGET_INFO@@@Z.c)
 *     ?_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z @ 0x180344D40 (-_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CopyProviderName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180344510 (-_CopyProviderName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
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
