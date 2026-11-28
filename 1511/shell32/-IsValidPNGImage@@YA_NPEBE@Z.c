/*
 * XREFs of ?IsValidPNGImage@@YA_NPEBE@Z @ 0x18057CD48
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x18057CE7C (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x18057D25C (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsValidPNGImage(const unsigned __int8 *a1)
{
  bool result; // al
  __int64 v2; // r8

  result = 1;
  v2 = 0LL;
  do
  {
    if ( (unsigned int)v2 >= 4 )
      break;
    result = a1[v2 + 12] == byte_1806AB68C[v2];
    v2 = (unsigned int)(v2 + 1);
  }
  while ( result );
  return result;
}
