/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_27987ae85a3c601c5f29a21f0a96bbd3___::NotifyFailure @ 0x1802421F0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x180093AFC (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 */

char __fastcall wil::details::ThreadFailureCallbackFn__lambda_27987ae85a3c601c5f29a21f0a96bbd3___::NotifyFailure(
        __int64 a1,
        __int64 a2)
{
  LogAppDefaultInfo(L"SetDefault-Error(%d): %#X", *(unsigned int *)(a2 + 56), *(unsigned int *)(a2 + 4));
  return 0;
}
