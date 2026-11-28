/*
 * XREFs of ?_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18021C324
 * Callers:
 *     ?_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE@@2AEBU_GUID@@PEAPEAX@Z @ 0x1800C6A28 (-_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1801646F0 (-GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z @ 0x180330FC0 (-_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x1800C67D8 (-_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180330A28 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolder::_GetPathForItem(const WCHAR **this, const struct IDNETRESOURCE *a2, char *a3)
{
  char v6; // al

  *(_WORD *)a3 = 0;
  while ( a2 && *(_WORD *)a2 )
  {
    v6 = *((_BYTE *)a2 + 2);
    if ( v6 < 0 )
    {
      CNetFolder::_GetPathForShare(this, a2, a3);
      return *(_WORD *)a3 == 0 ? 0x80004001 : 0;
    }
    if ( (v6 & 0xF) == 7 )
      StringCchCopyW(a3, 260LL, (char *)L"EntireNetwork");
    else
      CNetFolder::_CopyResName(a2, (unsigned __int16 *)a3, (unsigned int)a3);
    a2 = (const struct IDNETRESOURCE *)((char *)a2 + *(unsigned __int16 *)a2);
  }
  return *(_WORD *)a3 == 0 ? 0x80004001 : 0;
}
