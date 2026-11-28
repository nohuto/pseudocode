/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAJPEFBUCOMMANDITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1801504E0
 * Callers:
 *     ?_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x18013BB40 (-_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180371150 (-ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELA.c)
 * Callees:
 *     ?s_Alloc@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z @ 0x180150594 (-s_Alloc@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

__int64 __fastcall CItemIDFactory<COMMANDITEM,117842473>::s_CreateItemID(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  unsigned int v4; // edi
  __int64 v7; // rax

  v4 = 0;
  *a3 = 0LL;
  v7 = CItemIDFactory<COMMANDITEM,117842473>::s_Alloc(34LL, a4);
  if ( v7 )
  {
    *(_DWORD *)(v7 + 6) = 117842473;
    *(_WORD *)(v7 + 10) = 0;
    *(_WORD *)(v7 + 12) = 24;
    if ( a1 )
    {
      *(_OWORD *)(v7 + 14) = *(_OWORD *)a1;
      *(_QWORD *)(v7 + 30) = *(_QWORD *)(a1 + 16);
    }
    *a3 = v7;
  }
  else
  {
    v4 = -2147024882;
  }
  CoTaskMemFree(0LL);
  return v4;
}
