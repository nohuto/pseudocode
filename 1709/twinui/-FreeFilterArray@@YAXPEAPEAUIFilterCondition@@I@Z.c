/*
 * XREFs of ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x1801B3F78
 * Callers:
 *     wil::details::ScopeExitFn__lambda_f7c09b1dd9dfe1b2a342fdcddbcea6ea___::_ScopeExitFn__lambda_f7c09b1dd9dfe1b2a342fdcddbcea6ea___ @ 0x1801B31F0 (wil--details--ScopeExitFn__lambda_f7c09b1dd9dfe1b2a342fdcddbcea6ea___--_ScopeExitFn__lambda_f7c0.c)
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1801B402C (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x1801B59C0 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FreeFilterArray(IFilterCondition **rgpfc, unsigned int cItems)
{
  IFilterCondition **v3; // rbx
  __int64 v4; // rsi
  IFilterCondition *v5; // rcx

  if ( rgpfc )
  {
    if ( cItems )
    {
      v3 = rgpfc;
      v4 = cItems;
      do
      {
        v5 = *v3;
        *v3 = 0LL;
        if ( v5 )
          v5->Release(v5);
        ++v3;
        --v4;
      }
      while ( v4 );
    }
    CoTaskMemFree(rgpfc);
  }
}
