/*
 * XREFs of ?OnBeginBatchUpdate@?$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@@@@UEAAXXZ @ 0x180531260
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeTimer@?$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@@@@AEAAJXZ @ 0x180533A70 (-_InitializeTimer@-$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@@@@A.c)
 */

__int64 __fastcall CDCompBatchAnimationCallback<_lambda_1e8babdc788a6e1bc35f0a8bf805071f_>::OnBeginBatchUpdate(
        __int64 a1)
{
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 40) )
  {
    *(_DWORD *)(a1 + 28) = 1;
    result = CDCompBatchAnimationCallback<_lambda_1e8babdc788a6e1bc35f0a8bf805071f_>::_InitializeTimer();
  }
  ++*(_DWORD *)(a1 + 40);
  return result;
}
