/*
 * XREFs of CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___::OnBeginBatchUpdate @ 0x180468AA0
 * Callers:
 *     <none>
 * Callees:
 *     CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___::_InitializeTimer @ 0x18046B254 (CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___--_InitializeTimer.c)
 */

HRESULT __fastcall CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___::OnBeginBatchUpdate(
        __int64 a1)
{
  HRESULT result; // eax

  if ( !*(_DWORD *)(a1 + 40) )
  {
    *(_DWORD *)(a1 + 28) = 1;
    result = CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___::_InitializeTimer();
  }
  ++*(_DWORD *)(a1 + 40);
  return result;
}
