/*
 * XREFs of WPP_SF_SS @ 0x180285190
 * Callers:
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1802B2940 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_SS(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, const HSTRING__ *a4, const HSTRING__ *a5)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  const HSTRING__ *v9; // r10
  const HSTRING__ *v10; // r8
  __int64 v11; // rcx

  v6 = -1LL;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *((_WORD *)a5 + v7) );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  v9 = &stru_1803445C0;
  v10 = &stru_1803445C0;
  if ( a5 )
    v10 = a5;
  if ( a4 )
  {
    do
      ++v6;
    while ( *((_WORD *)a4 + v6) );
    v11 = v6 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  if ( a4 )
    v9 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_9fe4ed24b209364ddd99bc1d8b57127c_Traceguids,
           0x10u,
           v9,
           2 * v11,
           v10,
           2 * v8,
           0LL);
}
