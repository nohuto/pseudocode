/*
 * XREFs of ?IsValidPNGImage@@YA_NPEBE@Z @ 0x180555814
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x18055593C (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x180555D1C (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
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
    result = a1[v2 + 12] == (unsigned __int8)aIhdr[v2];
    v2 = (unsigned int)(v2 + 1);
  }
  while ( result );
  return result;
}
