/*
 * XREFs of ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x1802DB8AC
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_7c87612849fa972edbdd9698e622d4e3_@@@details@wil@@QEAA@XZ @ 0x1802DACE8 (--1-$ScopeExitFn@V_lambda_7c87612849fa972edbdd9698e622d4e3_@@@details@wil@@QEAA@XZ.c)
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1802DB964 (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x1802DD7C0 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FreeFilterArray(struct IFilterCondition **pv, unsigned int a2)
{
  struct IFilterCondition **v3; // rbx
  __int64 v4; // rsi
  struct IFilterCondition *v5; // rcx

  if ( pv )
  {
    if ( a2 )
    {
      v3 = pv;
      v4 = a2;
      do
      {
        v5 = *v3;
        *v3 = 0LL;
        if ( v5 )
          (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v5 + 16LL))(v5);
        ++v3;
        --v4;
      }
      while ( v4 );
    }
    CoTaskMemFree(pv);
  }
}
