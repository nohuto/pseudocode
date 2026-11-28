/*
 * XREFs of WPP_SF_SSD @ 0x1801B9484
 * Callers:
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x1801B6DC0 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SSD(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, __int64 a5)
{
  __int64 v5; // rdx
  __int64 v6; // rax
  const wchar_t *v7; // r10

  v5 = -1LL;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(a5 + 2 * v6) );
  }
  v7 = L"NULL";
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
  }
  if ( a4 )
    v7 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_59e71d0f9f7536703974581770c5b30f_Traceguids, 67LL, v7);
}
