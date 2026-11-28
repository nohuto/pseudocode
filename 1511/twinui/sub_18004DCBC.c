/*
 * XREFs of sub_18004DCBC @ 0x18004DCBC
 * Callers:
 *     sub_18004DB8C @ 0x18004DB8C (sub_18004DB8C.c)
 *     sub_1805760EC @ 0x1805760EC (sub_1805760EC.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18004DCBC(_QWORD *a1, _QWORD *a2)
{
  char result; // al
  __int64 v3; // r8

  result = 0;
  *a2 = 0LL;
  if ( *(_WORD *)a1 == 31 )
  {
    v3 = a1[1];
    if ( v3 )
    {
      *a2 = v3;
      *a1 = 0LL;
      a1[1] = 0LL;
      a1[2] = 0LL;
      return 1;
    }
  }
  return result;
}
