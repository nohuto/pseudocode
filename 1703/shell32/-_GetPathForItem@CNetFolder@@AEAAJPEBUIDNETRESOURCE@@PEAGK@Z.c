/*
 * XREFs of ?_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18019660C
 * Callers:
 *     ?_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE@@2AEBU_GUID@@PEAPEAX@Z @ 0x1800B4B6C (-_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180107960 (-GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z @ 0x180344C08 (-_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z.c)
 * Callees:
 *     ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x1800B4924 (-_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180344688 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolder::_GetPathForItem(const WCHAR **this, const struct IDNETRESOURCE *a2, char *a3)
{
  unsigned int v3; // esi
  char *v4; // rdi
  char v7; // al
  __int64 v8; // rdx
  _WORD *v9; // rcx
  __int16 v10; // ax
  _WORD *v11; // rax

  v3 = 0;
  v4 = a3;
  *(_WORD *)a3 = 0;
  while ( a2 && *(_WORD *)a2 )
  {
    v7 = *((_BYTE *)a2 + 2);
    if ( v7 < 0 )
    {
      CNetFolder::_GetPathForShare(this, a2, v4);
      break;
    }
    if ( (v7 & 0xF) == 7 )
    {
      v8 = 260LL;
      a3 = (char *)((char *)L"EntireNetwork" - v4);
      v9 = v4;
      do
      {
        if ( v8 == -2147483386 )
          break;
        v10 = *(_WORD *)((char *)v9 + (_QWORD)a3);
        if ( !v10 )
          break;
        *v9++ = v10;
        --v8;
      }
      while ( v8 );
      v11 = v9 - 1;
      if ( v8 )
        v11 = v9;
      *v11 = 0;
    }
    else
    {
      CNetFolder::_CopyResName(a2, (unsigned __int16 *)v4, (unsigned int)a3);
    }
    a2 = (const struct IDNETRESOURCE *)((char *)a2 + *(unsigned __int16 *)a2);
  }
  if ( !*(_WORD *)v4 )
    return (unsigned int)-2147467263;
  return v3;
}
