/*
 * XREFs of ?_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z @ 0x18008EC20
 * Callers:
 *     SHDefExtractIconW @ 0x1800C3A70 (SHDefExtractIconW.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C3E5C (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _DestroyIcons(HICON *a1, int a2)
{
  __int64 v3; // rdi

  if ( a2 > 0 )
  {
    v3 = (unsigned int)a2;
    do
    {
      if ( *a1 )
      {
        DestroyIcon(*a1);
        *a1 = 0LL;
      }
      ++a1;
      --v3;
    }
    while ( v3 );
  }
}
