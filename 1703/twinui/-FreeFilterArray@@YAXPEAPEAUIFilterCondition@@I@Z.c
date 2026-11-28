/*
 * XREFs of ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x1801D5258
 * Callers:
 *     wil::details::ScopeExitFn__lambda_7c87612849fa972edbdd9698e622d4e3___::_ScopeExitFn__lambda_7c87612849fa972edbdd9698e622d4e3___ @ 0x1801D44B4 (wil--details--ScopeExitFn__lambda_7c87612849fa972edbdd9698e622d4e3___--_ScopeExitFn__lambda_7c87.c)
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1801D530C (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x1801D72E0 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
