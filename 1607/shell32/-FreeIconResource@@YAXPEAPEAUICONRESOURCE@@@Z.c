/*
 * XREFs of ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x180555738
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x18055593C (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x180555D1C (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x180556350 (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 * Callees:
 *     LocalFree_0 @ 0x1801A3A70 (LocalFree_0.c)
 */

void __fastcall FreeIconResource(struct ICONRESOURCE **a1)
{
  _DWORD *v1; // rbx
  unsigned int i; // edi

  v1 = *a1;
  if ( *a1 )
  {
    for ( i = 0; i < v1[261]; ++i )
      LocalFree_0(*(HLOCAL *)&v1[16 * (unsigned __int64)i + 266]);
    LocalFree_0(v1);
    *a1 = 0LL;
  }
}
