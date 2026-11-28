/*
 * XREFs of ?ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180359AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x1800E8800 (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAJPEFBUCOMMANDITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1800F8840 (-s_CreateItemID@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAJPEFBUCOMMANDITEM@@PEAUIPropertySto.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetAttributesOf@CCommandFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180359550 (-GetAttributesOf@CCommandFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x18035A354 (-_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z.c)
 */

__int64 __fastcall CCommandFolder::ParseDisplayName(
        struct IUnknown **this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  int CommandsFromSite; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  int v12; // [rsp+20h] [rbp-40h] BYREF
  struct _GUID v13; // [rsp+24h] [rbp-3Ch]
  int v14; // [rsp+34h] [rbp-2Ch]
  struct _ITEMID_CHILD *v15; // [rsp+38h] [rbp-28h] BYREF
  struct _GUID v16; // [rsp+40h] [rbp-20h] BYREF

  *a6 = 0LL;
  if ( (unsigned int)GUIDFromStringW(a4, &v16) )
  {
    CommandsFromSite = CCommandFolder::GetCommandsFromSite((CCommandFolder *)this, this[4]);
    if ( CommandsFromSite >= 0 )
    {
      CommandsFromSite = CCommandFolder::_FindByGUID((CCommandFolder *)this, &v16, 0LL, (unsigned int *)&v15);
      if ( CommandsFromSite >= 0 )
      {
        v10 = (__int64)this[6];
        v12 = 0;
        v13 = v16;
        v14 = (int)v15;
        CommandsFromSite = CItemIDFactory<COMMANDITEM,117842473>::s_CreateItemID(
                             (__int64)&v12,
                             v9,
                             (__int64 *)&v15,
                             v10);
        if ( CommandsFromSite >= 0 )
        {
          *a6 = v15;
          if ( a7 )
            CCommandFolder::GetAttributesOf((CCommandFolder *)this, 1u, &v15, a7);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)CommandsFromSite;
}
