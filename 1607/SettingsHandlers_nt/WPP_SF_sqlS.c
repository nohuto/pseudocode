/*
 * XREFs of WPP_SF_sqlS @ 0x1800AD3F4
 * Callers:
 *     ?_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z @ 0x1800AC910 (-_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_sqlS(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        const char *a4,
        char a5,
        char a6,
        const HSTRING__ *a7)
{
  __int64 v7; // rdx
  __int64 v10; // rax
  __int64 v11; // rax
  const HSTRING__ *v12; // r9
  __int64 v13; // rdx
  const char *v14; // rcx

  v7 = -1LL;
  if ( a7 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *((_WORD *)a7 + v10) );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  v12 = &stru_1803445C0;
  if ( a7 )
    v12 = a7;
  if ( a4 )
  {
    do
      ++v7;
    while ( a4[v7] );
    v13 = v7 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  v14 = "NULL";
  if ( a4 )
    v14 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
           0x35u,
           v14,
           v13,
           &a5,
           8LL,
           &a6,
           4LL,
           v12,
           2 * v11,
           0LL);
}
