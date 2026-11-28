/*
 * XREFs of ?_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18016AA1C
 * Callers:
 *     ?GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18019F7C0 (-GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z @ 0x1803D4FA8 (-_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18016A77C (-_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180184BE0 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolder::_GetPathForItem(CNetFolder *this, const struct IDNETRESOURCE *a2, char *a3)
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
