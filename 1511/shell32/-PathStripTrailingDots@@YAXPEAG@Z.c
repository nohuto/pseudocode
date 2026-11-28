/*
 * XREFs of ?PathStripTrailingDots@@YAXPEAG@Z @ 0x180378388
 * Callers:
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x1802813E8 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     ?Save@CFolderShortcut@@UEAAJPEBGH@Z @ 0x180378530 (-Save@CFolderShortcut@@UEAAJPEBGH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall PathStripTrailingDots(unsigned __int16 *a1)
{
  __int64 v1; // rax
  unsigned __int16 *i; // rax

  if ( *a1 )
  {
    v1 = -1LL;
    do
      ++v1;
    while ( a1[v1] );
    for ( i = &a1[v1 - 1]; *i == 46 && i >= a1; --i )
      *i = 0;
  }
}
