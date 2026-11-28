/*
 * XREFs of sub_18056A794 @ 0x18056A794
 * Callers:
 *     sub_18056A424 @ 0x18056A424 (sub_18056A424.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18056A794(_WORD *a1)
{
  _WORD *i; // rbx

  for ( i = a1; *i; ++i )
  {
    if ( !(unsigned int)PathIsValidCharW((unsigned __int16)*i, 504LL) )
      *i = 95;
  }
}
