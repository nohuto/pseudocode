/*
 * XREFs of WPP_SF_sdS @ 0x18005D518
 * Callers:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_sdS(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        const char *a4,
        char a5,
        const HSTRING__ *a6)
{
  __int64 v6; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  const HSTRING__ *v11; // r9
  __int64 v12; // rdx
  const char *v13; // rcx

  v6 = -1LL;
  if ( a6 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)a6 + v9) );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  v11 = &stru_1803445C0;
  if ( a6 )
    v11 = a6;
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
    v12 = v6 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  v13 = "NULL";
  if ( a4 )
    v13 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_8c4ac05eb9a63040441fee8c8836af33_Traceguids,
           0x17u,
           v13,
           v12,
           &a5,
           4LL,
           v11,
           2 * v10,
           0LL);
}
