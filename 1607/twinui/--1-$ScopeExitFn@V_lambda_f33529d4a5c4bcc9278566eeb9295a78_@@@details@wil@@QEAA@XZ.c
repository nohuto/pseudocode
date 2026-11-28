/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_f33529d4a5c4bcc9278566eeb9295a78_@@@details@wil@@QEAA@XZ @ 0x1802772DC
 * Callers:
 *     _TouchpadGestureInputProvider::_InitializeInteractionContext_::_1_::dtor$0 @ 0x1801FA537 (_TouchpadGestureInputProvider--_InitializeInteractionContext_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_f33529d4a5c4bcc9278566eeb9295a78_>::~ScopeExitFn<_lambda_f33529d4a5c4bcc9278566eeb9295a78_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DestroyInteractionContext(**(_QWORD **)a1);
  }
  return result;
}
