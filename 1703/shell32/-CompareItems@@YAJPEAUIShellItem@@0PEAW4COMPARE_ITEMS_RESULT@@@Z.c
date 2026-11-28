/*
 * XREFs of ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z @ 0x18004520C
 * Callers:
 *     ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1800093A0 (-_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x180063D38 (-_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z.c)
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x18008BC70 (-OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x18039F920 (-OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x18047D6B0 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     ILIsEqual @ 0x180056600 (ILIsEqual.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CompareItems(IUnknown *a1, IUnknown *a2, enum COMPARE_ITEMS_RESULT *a3)
{
  HRESULT v5; // esi
  LPITEMIDLIST v6; // rcx
  LPITEMIDLIST v7; // rbx
  USHORT cb; // bp
  _WORD *v10; // rax
  LPITEMIDLIST v11; // [rsp+20h] [rbp-48h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-40h] BYREF

  *(_DWORD *)a3 = 1;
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
          *(_DWORD *)a3 = 8;
          v10 = (USHORT *)((char *)&v7->mkid.cb + v7->mkid.cb);
          if ( !v10 || !*v10 )
            *(_DWORD *)a3 = 12;
        }
        else
        {
          *(_DWORD *)a3 = 2;
        }
      }
LABEL_11:
      CoTaskMemFree(v11);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v5;
}
