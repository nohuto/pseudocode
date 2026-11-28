/*
 * XREFs of ?IsPNGImage@@YA_NPEBE@Z @ 0x18057CD1C
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x18057CE7C (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x18057D25C (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsPNGImage(const unsigned __int8 *a1)
{
  bool result; // al
  __int64 v2; // r8

  result = 1;
  v2 = 0LL;
  do
  {
    if ( (unsigned int)v2 >= 8 )
      break;
    result = a1[v2] == byte_1806AB690[v2];
    v2 = (unsigned int)(v2 + 1);
  }
  while ( result );
  return result;
}
