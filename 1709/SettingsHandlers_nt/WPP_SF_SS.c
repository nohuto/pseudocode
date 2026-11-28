/*
 * XREFs of WPP_SF_SS @ 0x1801E65E4
 * Callers:
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180210F80 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_SS(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, const WCHAR *a4, const WCHAR *a5)
{
  const WCHAR *v5; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx

  v5 = a5;
  v7 = -1LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a5[v8] );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  if ( !a5 )
    v5 = L"NULL";
  if ( a4 )
  {
    do
      ++v7;
    while ( a4[v7] );
    v10 = v7 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  v11 = 2 * v10;
  if ( !a4 )
    a4 = L"NULL";
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_9fe4ed24b209364ddd99bc1d8b57127c_Traceguids,
           0x10u,
           a4,
           v11,
           v5,
           2 * v9,
           0LL);
}
