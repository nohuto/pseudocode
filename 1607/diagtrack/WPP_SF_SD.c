/*
 * XREFs of WPP_SF_SD @ 0x180104904
 * Callers:
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x18001123C (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     ?UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z @ 0x180011BF4 (-UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SD(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v5; // rax
  const wchar_t *v6; // rcx

  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
  }
  v6 = L"NULL";
  if ( a4 )
    v6 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_4336a1f841543394f3e6b5b5810378c7_Traceguids, a2, v6);
}
