/*
 * XREFs of sub_1804E18D4 @ 0x1804E18D4
 * Callers:
 *     sub_1804E18D4 @ 0x1804E18D4 (sub_1804E18D4.c)
 *     sub_1804E1984 @ 0x1804E1984 (sub_1804E1984.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1804E18D4 @ 0x1804E18D4 (sub_1804E18D4.c)
 */

void __fastcall sub_1804E18D4(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rdi

  v2 = a2;
  v4 = (__int64)a2;
  if ( !*((_BYTE *)a2 + 25) )
  {
    do
    {
      sub_1804E18D4(a1, *(_QWORD *)(v4 + 16));
      v4 = *(_QWORD *)v4;
      sub_1800CA7D0(v2 + 5);
      operator delete(v2);
      v2 = (__int64 *)v4;
    }
    while ( !*(_BYTE *)(v4 + 25) );
  }
}
