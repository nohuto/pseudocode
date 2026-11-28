/*
 * XREFs of ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18032EC34
 * Callers:
 *     ?_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803320CC (-_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180332604 (-_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18033275C (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 *     ?_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180332DD4 (-_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@.c)
 * Callees:
 *     SkipServerSlashes @ 0x1800DE0B8 (SkipServerSlashes.c)
 *     PathMakePretty @ 0x180136634 (PathMakePretty.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?_CreateItemID@CNetFolder@@CAJPEBUIDNETRESOURCE@@PEBG11_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x180330AD4 (-_CreateItemID@CNetFolder@@CAJPEBUIDNETRESOURCE@@PEBG11_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CNetFolder::CreateItemIDFromNetRes(__int64 a1, __int64 a2, char a3, struct _ITEMID_CHILD **a4)
{
  const unsigned __int16 *v7; // rdi
  unsigned int ItemID; // ebx
  WCHAR *v9; // rax
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r9
  char v12; // cl
  char v13; // al
  char v14; // cl
  char v15; // al
  bool v16; // zf
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  v18 = a1;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x20) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x24u, (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids);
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
      goto LABEL_27;
    }
    if ( v7 )
    {
      if ( *v7 )
      {
        v9 = (WCHAR *)SkipServerSlashes(*(const WCHAR **)(a2 + 24));
        if ( *v9 )
          PathMakePretty(v9);
      }
    }
  }
  if ( (a3 & 2) != 0 )
    v10 = *(const unsigned __int16 **)(a2 + 40);
  else
    v10 = 0LL;
  if ( (a3 & 4) != 0 )
    v11 = *(const unsigned __int16 **)(a2 + 32);
  else
    v11 = 0LL;
  v12 = *(_BYTE *)(a2 + 8);
  *(_DWORD *)((char *)&v18 + 2) = 0;
  v13 = *(_BYTE *)(a2 + 4) & 0xF;
  LOWORD(v18) = 0;
  BYTE3(v18) = v13;
  v14 = v12 & 0xF | 0x40;
  v15 = *(_BYTE *)(a2 + 12) & 0xF;
  BYTE2(v18) = v14;
  v16 = *(_DWORD *)(a2 + 8) == 3;
  BYTE4(v18) = v15;
  if ( (v16 || *(_DWORD *)(a2 + 8) == 8) && (*(_BYTE *)(a2 + 12) & 2) == 0 )
    BYTE2(v18) = v14 | 0x80;
  ItemID = CNetFolder::_CreateItemID(
             (const struct IDNETRESOURCE *)&v18,
             v7,
             v10,
             v11,
             (unsigned __int8)(a3 & 8) >> 3,
             a4);
LABEL_27:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x20) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x25u,
      (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids,
      ItemID);
  return ItemID;
}
