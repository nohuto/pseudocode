/*
 * XREFs of WPP_SF_sqddddS @ 0x180170214
 * Callers:
 *     ?_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DISPLAY_LANGUAGE_STATE@@1PEBGPEAW43@@Z @ 0x18016FEF4 (-_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DIS.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_sqddddS(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        const char *a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        const HSTRING__ *a10)
{
  __int64 v10; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  const HSTRING__ *v15; // r9
  __int64 v16; // rdx
  const char *v17; // rcx

  v10 = -1LL;
  if ( a10 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( *((_WORD *)a10 + v13) );
    v14 = v13 + 1;
  }
  else
  {
    v14 = 5LL;
  }
  v15 = &stru_1803445C0;
  if ( a10 )
    v15 = a10;
  if ( a4 )
  {
    do
      ++v10;
    while ( a4[v10] );
    v16 = v10 + 1;
  }
  else
  {
    v16 = 5LL;
  }
  v17 = "NULL";
  if ( a4 )
    v17 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_4fca38d8ae5c30b7c0687dac77fd1a5a_Traceguids,
           0x14u,
           v17,
           v16,
           &a5,
           8LL,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           4LL,
           &a9,
           4LL,
           v15,
           2 * v14,
           0LL);
}
