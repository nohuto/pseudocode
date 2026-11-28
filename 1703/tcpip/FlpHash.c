/*
 * XREFs of FlpHash @ 0x1C008913C
 * Callers:
 *     Fl8AddGroup @ 0x1C0088F30 (Fl8AddGroup.c)
 *     FlpLookupGroup @ 0x1C00890B0 (FlpLookupGroup.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpHash(unsigned __int8 *a1, unsigned __int16 a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rax
  int v4; // edx

  v2 = 0;
  v3 = a2;
  if ( a2 )
  {
    do
    {
      v4 = *a1++;
      v2 += v4;
      --v3;
    }
    while ( v3 );
  }
  return v2 % 0x1D;
}
