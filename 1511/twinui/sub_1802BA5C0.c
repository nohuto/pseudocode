/*
 * XREFs of sub_1802BA5C0 @ 0x1802BA5C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802B9FE8 @ 0x1802B9FE8 (sub_1802B9FE8.c)
 */

__int64 __fastcall sub_1802BA5C0(__int64 a1, int a2)
{
  int v2; // eax

  if ( a2 == 17 )
  {
    v2 = 0;
    if ( !*(_QWORD *)(a1 + 56) )
    {
      LOBYTE(v2) = *(_DWORD *)(a1 + 176) != 10;
      sub_1802B9FE8((_QWORD *)(a1 - 88), 1u, v2);
    }
  }
  return 0LL;
}
