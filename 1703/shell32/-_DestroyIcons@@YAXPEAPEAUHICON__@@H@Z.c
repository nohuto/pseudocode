/*
 * XREFs of ?_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z @ 0x1800C1310
 * Callers:
 *     SHDefExtractIconW @ 0x180037AB0 (SHDefExtractIconW.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180097504 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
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
