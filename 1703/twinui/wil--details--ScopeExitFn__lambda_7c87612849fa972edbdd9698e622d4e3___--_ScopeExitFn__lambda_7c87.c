/*
 * XREFs of wil::details::ScopeExitFn__lambda_7c87612849fa972edbdd9698e622d4e3___::_ScopeExitFn__lambda_7c87612849fa972edbdd9698e622d4e3___ @ 0x1801D44B4
 * Callers:
 *     _LaunchExecuteCommandBase::GetAutoListInitOnNonSearchFolderAndView_::_1_::dtor$2 @ 0x1801D5766 (_LaunchExecuteCommandBase--GetAutoListInitOnNonSearchFolderAndView_--_1_--dtor$2.c)
 * Callees:
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x1801D5258 (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_7c87612849fa972edbdd9698e622d4e3___::_ScopeExitFn__lambda_7c87612849fa972edbdd9698e622d4e3___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    FreeFilterArray(**(IFilterCondition ****)a1, **(_DWORD **)(a1 + 8));
  }
}
