/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_1a08449ab0a2814bb2af7204eecc9930_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180531C30
 * Callers:
 *     <none>
 * Callees:
 *     ?TickPlaceModeIdleAnimation@WindowArrangementView@@AEAAJXZ @ 0x180532C20 (-TickPlaceModeIdleAnimation@WindowArrangementView@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1a08449ab0a2814bb2af7204eecc9930_>::Run(
        __int64 a1)
{
  WindowArrangementView *v1; // rcx
  __int64 result; // rax

  v1 = *(WindowArrangementView **)(a1 + 16);
  if ( *((_DWORD *)v1 + 68) == 2 )
    return WindowArrangementView::TickPlaceModeIdleAnimation(v1);
  return result;
}
