/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_7c87612849fa972edbdd9698e622d4e3_@@@details@wil@@QEAA@XZ @ 0x1802DACE8
 * Callers:
 *     _LaunchExecuteCommandBase::GetAutoListInitOnNonSearchFolderAndView_::_1_::dtor$2 @ 0x1802DBD63 (_LaunchExecuteCommandBase--GetAutoListInitOnNonSearchFolderAndView_--_1_--dtor$2.c)
 * Callees:
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x1802DB8AC (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_7c87612849fa972edbdd9698e622d4e3_>::~ScopeExitFn<_lambda_7c87612849fa972edbdd9698e622d4e3_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    FreeFilterArray(**(struct IFilterCondition ****)a1, **(_DWORD **)(a1 + 8));
  }
}
