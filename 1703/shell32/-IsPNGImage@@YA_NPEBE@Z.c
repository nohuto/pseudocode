/*
 * XREFs of ?IsPNGImage@@YA_NPEBE@Z @ 0x1804BCD9C
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1804BCEF0 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x1804BD2D8 (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsPNGImage(const unsigned __int8 *a1)
{
  bool v1; // r9
  __int64 v2; // r8
  unsigned __int8 v3; // dl
  __int64 v4; // rax

  v1 = 1;
  v2 = 0LL;
  do
  {
    if ( (unsigned int)v2 >= 8 )
      break;
    v3 = a1[v2];
    v4 = (unsigned int)v2;
    v2 = (unsigned int)(v2 + 1);
    v1 = v3 == byte_180596638[v4];
  }
  while ( v3 == byte_180596638[v4] );
  return v1;
}
