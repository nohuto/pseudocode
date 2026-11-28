/*
 * XREFs of ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016A5C8
 * Callers:
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18016BF2C (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 *     ?_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D59E8 (-_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D5BB4 (-_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1803D5D88 (-_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@.c)
 * Callees:
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x18010492C (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     ?GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z @ 0x180104AC0 (-GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z.c)
 *     ?_CreateItemID@CNetFolder@@CAJPEBUIDNETRESOURCE@@PEBG11_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801557B0 (-_CreateItemID@CNetFolder@@CAJPEBUIDNETRESOURCE@@PEBG11_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x18027ADA4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 */

__int64 __fastcall CNetFolder::CreateItemIDFromNetRes(__int64 a1, __int64 a2, char a3, struct _ITEMID_CHILD **a4)
{
  const unsigned __int16 *v7; // rdi
  WCHAR *v8; // rsi
  CachedShellState *v9; // rax
  wchar_t *v10; // r8
  const unsigned __int16 *v11; // r9
  char v12; // cl
  char v13; // al
  char v14; // cl
  char v15; // al
  bool v16; // zf
  unsigned int ItemID; // ebx
  _BYTE v19[6]; // [rsp+30h] [rbp-40h] BYREF
  struct SHELLSTATEW v20; // [rsp+38h] [rbp-38h] BYREF
  PCWSTR ppszServer; // [rsp+58h] [rbp-18h] BYREF

  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_9f57d777f7b23e0e24bc72955b369f1e_Traceguids);
  *a4 = 0LL;
  if ( *(_DWORD *)(a2 + 8) == 6 )
  {
    v7 = *(const unsigned __int16 **)(a2 + 40);
  }
  else if ( *(_DWORD *)(a2 + 8) == 7 )
  {
    v7 = *(const unsigned __int16 **)(a2 + 32);
  }
  else
  {
    v7 = *(const unsigned __int16 **)(a2 + 24);
    if ( (a3 & 1) == 0 && (!v7 || !*v7) )
    {
      ItemID = -2147467259;
      goto LABEL_22;
    }
    if ( v7 && *v7 )
    {
      v8 = *(WCHAR **)(a2 + 24);
      if ( PathIsUNCEx(v8, &ppszServer) )
        v8 = (WCHAR *)ppszServer;
      if ( *v8 )
      {
        *(_DWORD *)v19 = 0;
        AcquireSRWLockShared(&g_srwCachedShellState);
        v9 = CachedShellState::Get((int *)v19);
        CachedShellState::GetSetSettings(v9, &v20, 2048, 0, *(int *)v19);
        ReleaseSRWLockShared(&g_srwCachedShellState);
        if ( (*(_WORD *)&v20 & 0x100) == 0 )
          PathMakePrettyW(v8);
      }
    }
  }
  if ( (a3 & 2) != 0 )
    v10 = *(wchar_t **)(a2 + 40);
  else
    v10 = 0LL;
  if ( (a3 & 4) != 0 )
    v11 = *(const unsigned __int16 **)(a2 + 32);
  else
    v11 = 0LL;
  v12 = *(_BYTE *)(a2 + 8);
  *(_DWORD *)&v19[2] = 0;
  v13 = *(_BYTE *)(a2 + 4) & 0xF;
  *(_WORD *)v19 = 0;
  v19[3] = v13;
  v14 = v12 & 0xF | 0x40;
  v15 = *(_BYTE *)(a2 + 12) & 0xF;
  v19[2] = v14;
  v16 = *(_DWORD *)(a2 + 8) == 3;
  v19[4] = v15;
  if ( (v16 || *(_DWORD *)(a2 + 8) == 8) && (*(_BYTE *)(a2 + 12) & 2) == 0 )
    v19[2] = v14 | 0x80;
  ItemID = CNetFolder::_CreateItemID(
             (const struct IDNETRESOURCE *)v19,
             v7,
             v10,
             v11,
             (unsigned __int8)(a3 & 8) >> 3,
             a4);
LABEL_22:
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_9f57d777f7b23e0e24bc72955b369f1e_Traceguids, ItemID);
  return ItemID;
}
