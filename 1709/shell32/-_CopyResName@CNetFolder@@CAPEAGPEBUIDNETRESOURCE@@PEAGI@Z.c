/*
 * XREFs of ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1803422BC
 * Callers:
 *     ?GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18017C170 (-GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180340DF0 (-GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE@@2AEBU_GUID@@PEAPEAX@Z @ 0x180342368 (-_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x1803428F4 (-_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z @ 0x180342C34 (-_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z.c)
 *     ?_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180343148 (-_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18034320C (-_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_ItemDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180343C10 (-_ItemDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_PrinterDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803453D0 (-_PrinterDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ?_ValidateIDNetResource@CNetFolder@@CAPEBUIDNETRESOURCE@@PEBU2@@Z @ 0x180345794 (-_ValidateIDNetResource@CNetFolder@@CAPEBUIDNETRESOURCE@@PEBU2@@Z.c)
 */

unsigned __int16 *__fastcall CNetFolder::_CopyResName(const struct IDNETRESOURCE *a1, unsigned __int16 *a2)
{
  char v4; // r8
  __int64 v5; // rax
  __int64 v6; // rcx
  char *v7; // rdx
  __int64 v8; // rcx

  *a2 = 0;
  if ( CNetFolder::_ValidateIDNetResource(a1) )
  {
    v4 = *((_BYTE *)a1 + 4);
    if ( (v4 & 0x10) != 0 )
    {
      v5 = -1LL;
      v6 = -1LL;
      do
        ++v6;
      while ( *((_BYTE *)a1 + v6 + 5) );
      v7 = (char *)a1 + v6 + 6;
      if ( v4 < 0 )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( v7[v8] );
        v7 += v8 + 1;
      }
      if ( (v4 & 0x40) != 0 )
      {
        do
          ++v5;
        while ( v7[v5] );
        v7 += v5 + 1;
      }
      ualstrcpynW(a2, v7, 260LL);
    }
    else
    {
      SHAnsiToUnicode((PCSTR)a1 + 5, a2, 260);
    }
  }
  return a2;
}
