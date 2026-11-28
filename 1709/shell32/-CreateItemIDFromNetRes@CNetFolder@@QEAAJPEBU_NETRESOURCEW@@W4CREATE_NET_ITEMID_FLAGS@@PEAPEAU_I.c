/*
 * XREFs of ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18034016C
 * Callers:
 *     ?_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803440A4 (-_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180344560 (-_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180344714 (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 *     ?_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180344DAC (-_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@.c)
 * Callees:
 *     PathMakePretty @ 0x1800D5830 (PathMakePretty.c)
 *     WPP_SF_ @ 0x1801B9678 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     ?SkipServerSlashes@@YAPEBGPEBG@Z @ 0x1802047B0 (-SkipServerSlashes@@YAPEBGPEBG@Z.c)
 *     ?_CreateItemID@CNetFolder@@CAJPEBUIDNETRESOURCE@@PEBG11_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803424EC (-_CreateItemID@CNetFolder@@CAJPEBUIDNETRESOURCE@@PEBG11_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CNetFolder::CreateItemIDFromNetRes(__int64 a1, __int64 a2, char a3, struct _ITEMID_CHILD **a4)
{
  const unsigned __int16 *v7; // rdi
  const unsigned __int16 *v8; // rsi
  unsigned int ItemID; // ebx
  WCHAR *v10; // rax
  const unsigned __int16 *v11; // r8
  char v12; // cl
  unsigned __int8 v13; // cl
  bool v14; // zf
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v16 = a1;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, (__int64)&WPP_070babc9d1873ed16e0c4edfb1ec797a_Traceguids);
  }
  v7 = 0LL;
  *a4 = 0LL;
  if ( *(_DWORD *)(a2 + 8) == 6 )
  {
    v8 = *(const unsigned __int16 **)(a2 + 40);
  }
  else if ( *(_DWORD *)(a2 + 8) == 7 )
  {
    v8 = *(const unsigned __int16 **)(a2 + 32);
  }
  else
  {
    v8 = *(const unsigned __int16 **)(a2 + 24);
    if ( (a3 & 1) == 0 && (!v8 || !*v8) )
    {
      ItemID = -2147467259;
      goto LABEL_26;
    }
    if ( v8 )
    {
      if ( *v8 )
      {
        v10 = (WCHAR *)SkipServerSlashes(*(const unsigned __int16 **)(a2 + 24));
        if ( *v10 )
          PathMakePretty(v10);
      }
    }
  }
  if ( (a3 & 2) != 0 )
    v11 = *(const unsigned __int16 **)(a2 + 40);
  else
    v11 = 0LL;
  if ( (a3 & 4) != 0 )
    v7 = *(const unsigned __int16 **)(a2 + 32);
  v12 = *(_BYTE *)(a2 + 8);
  LOWORD(v16) = 0;
  v13 = v12 & 0xF;
  *(_DWORD *)((char *)&v16 + 2) = v13 | 0x40;
  BYTE3(v16) = *(_BYTE *)(a2 + 4) & 0xF;
  v14 = *(_DWORD *)(a2 + 8) == 3;
  BYTE4(v16) = *(_BYTE *)(a2 + 12) & 0xF;
  if ( (v14 || *(_DWORD *)(a2 + 8) == 8) && (*(_BYTE *)(a2 + 12) & 2) == 0 )
    BYTE2(v16) = v13 | 0xC0;
  ItemID = CNetFolder::_CreateItemID((const struct IDNETRESOURCE *)&v16, v8, v11, v7, (a3 & 8) != 0, a4);
LABEL_26:
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x25u,
      (__int64)&WPP_070babc9d1873ed16e0c4edfb1ec797a_Traceguids,
      ItemID);
  }
  return ItemID;
}
