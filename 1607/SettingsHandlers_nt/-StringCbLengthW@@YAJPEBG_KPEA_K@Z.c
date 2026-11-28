/*
 * XREFs of ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x1802CC354
 * Callers:
 *     ??$GetStringBufferLength@I@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z @ 0x1802C9D60 (--$GetStringBufferLength@I@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z.c)
 *     ??$GetStringBufferLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x1802C9E10 (--$GetStringBufferLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCbLengthW(const unsigned __int16 *a1, __int64 a2, unsigned __int64 *a3)
{
  __int64 v3; // rax
  int v4; // edx
  __int64 v5; // r9

  v3 = 0LL;
  if ( !a1 )
    goto LABEL_7;
  v4 = 0;
  v5 = 0x3FFFFFFFLL;
  do
  {
    if ( !*a1 )
      break;
    ++a1;
    --v5;
  }
  while ( v5 );
  if ( !v5 )
  {
    v3 = 0LL;
LABEL_7:
    v4 = -2147024809;
    goto LABEL_8;
  }
  v3 = 0x3FFFFFFF - v5;
LABEL_8:
  if ( a3 )
  {
    if ( v4 < 0 )
      *a3 = 0LL;
    else
      *a3 = 2 * v3;
  }
  return (unsigned int)v4;
}
