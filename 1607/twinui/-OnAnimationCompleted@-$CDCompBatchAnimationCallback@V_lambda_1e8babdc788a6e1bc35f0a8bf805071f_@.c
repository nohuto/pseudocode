/*
 * XREFs of ?OnAnimationCompleted@?$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@@@@UEAAXXZ @ 0x180531220
 * Callers:
 *     <none>
 * Callees:
 *     ?_InvokeCallback@?$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@@@@AEAAXXZ @ 0x180533BF8 (-_InvokeCallback@-$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@@@@AE.c)
 */

__int64 __fastcall CDCompBatchAnimationCallback<_lambda_1e8babdc788a6e1bc35f0a8bf805071f_>::OnAnimationCompleted(
        __int64 a1)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 24))-- == 1 && *(_DWORD *)(a1 + 28) == 2 )
    return CDCompBatchAnimationCallback<_lambda_1e8babdc788a6e1bc35f0a8bf805071f_>::_InvokeCallback();
  return result;
}
