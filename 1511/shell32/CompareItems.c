/*
 * XREFs of CompareItems @ 0x1801074EC
 * Callers:
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x1800A0DC0 (-OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x18010AE9C (-_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z.c)
 *     ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18020D450 (-_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x1804110F0 (-OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 *     ?_RenavigateToParent@CReNavigateToParentTask@@AEAAXXZ @ 0x180516EE8 (-_RenavigateToParent@CReNavigateToParentTask@@AEAAXXZ.c)
 * Callees:
 *     ILIsEqual @ 0x1800FC0A0 (ILIsEqual.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 */

__int64 __fastcall CompareItems(IUnknown *a1, IUnknown *a2, _DWORD *a3)
{
  HRESULT v5; // esi
  LPITEMIDLIST v6; // rcx
  LPITEMIDLIST v7; // rbx
  USHORT cb; // bp
  _WORD *v10; // rax
  LPITEMIDLIST v11; // [rsp+50h] [rbp+18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 1;
  v5 = SHGetIDListFromObject(a1, &ppidl);
  if ( v5 >= 0 )
  {
    v5 = SHGetIDListFromObject(a2, &v11);
    if ( v5 >= 0 )
    {
      v6 = ppidl;
      v7 = v11;
      while ( v6 )
      {
        if ( !v6->mkid.cb || !v7 || !v7->mkid.cb )
        {
          if ( v6->mkid.cb )
            goto LABEL_11;
          break;
        }
        v6 = (LPITEMIDLIST)((char *)v6 + v6->mkid.cb);
        v7 = (LPITEMIDLIST)((char *)v7 + v7->mkid.cb);
      }
      cb = v7->mkid.cb;
      v7->mkid.cb = 0;
      if ( ILIsEqual(ppidl, v11) )
      {
        v7->mkid.cb = cb;
        if ( cb )
        {
          *a3 = 8;
          v10 = (USHORT *)((char *)&v7->mkid.cb + v7->mkid.cb);
          if ( !v10 || !*v10 )
            *a3 = 12;
        }
        else
        {
          *a3 = 2;
        }
      }
LABEL_11:
      CoTaskMemFree(v11);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v5;
}
