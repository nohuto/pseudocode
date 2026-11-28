/*
 * XREFs of ?CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18002D460
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDataFromIDList@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAPEFBUCOMMANDITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18002D8DC (-GetDataFromIDList@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAPEFBUCOMMANDITEM@@PEFBU_ITEMIDLI.c)
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1800FFEA4 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 */

__int64 __fastcall CCommandFolder::CompareIDs(
        struct IShellFolder2 *this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  __int64 v4; // r9
  __int64 DataFromIDList; // rax
  __int64 v6; // r8
  unsigned int v7; // r10d
  __int64 v8; // rcx
  unsigned int v10; // ecx

  if ( a2 == 0x10000000 )
  {
    CItemIDFactory<COMMANDITEM,117842473>::GetDataFromIDList(a3);
    DataFromIDList = CItemIDFactory<COMMANDITEM,117842473>::GetDataFromIDList(v4);
    if ( v6 && DataFromIDList )
    {
      v8 = *(_QWORD *)(v6 + 4) - *(_QWORD *)(DataFromIDList + 4);
      if ( !v8 )
        v8 = *(_QWORD *)(v6 + 12) - *(_QWORD *)(DataFromIDList + 12);
      if ( v8 )
      {
        v10 = *(_DWORD *)(DataFromIDList + 20);
        if ( *(_DWORD *)(v6 + 20) != v10 )
        {
          if ( *(_DWORD *)(v6 + 20) <= v10 )
            return (unsigned int)-1;
          else
            return 1;
        }
      }
      else
      {
        return 0;
      }
    }
  }
  else
  {
    return (unsigned int)CompareIDsImpl(this, a2, a3, a4);
  }
  return v7;
}
