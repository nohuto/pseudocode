/*
 * XREFs of ?_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z @ 0x1800FCF94
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180092DD8 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     SHDefExtractIconW @ 0x18009ACD0 (SHDefExtractIconW.c)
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
