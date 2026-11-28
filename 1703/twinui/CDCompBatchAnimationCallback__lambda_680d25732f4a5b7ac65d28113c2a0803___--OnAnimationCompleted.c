/*
 * XREFs of CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___::OnAnimationCompleted @ 0x180468A60
 * Callers:
 *     <none>
 * Callees:
 *     CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___::_InvokeCallback @ 0x18046B3CC (CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___--_InvokeCallback.c)
 */

__int64 __fastcall CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___::OnAnimationCompleted(
        __int64 a1)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 24))-- == 1 && *(_DWORD *)(a1 + 28) == 2 )
    return CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___::_InvokeCallback();
  return result;
}
