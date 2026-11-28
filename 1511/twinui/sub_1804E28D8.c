/*
 * XREFs of sub_1804E28D8 @ 0x1804E28D8
 * Callers:
 *     sub_1804E28D8 @ 0x1804E28D8 (sub_1804E28D8.c)
 *     sub_1804E2938 @ 0x1804E2938 (sub_1804E2938.c)
 * Callees:
 *     sub_1804E2708 @ 0x1804E2708 (sub_1804E2708.c)
 *     sub_1804E28D8 @ 0x1804E28D8 (sub_1804E28D8.c)
 */

void __fastcall sub_1804E28D8(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rdi
  __int64 v5; // rcx

  v2 = a2;
  v4 = (__int64)a2;
  if ( !*((_BYTE *)a2 + 25) )
  {
    do
    {
      sub_1804E28D8(a1, *(_QWORD *)(v4 + 16));
      v4 = *(_QWORD *)v4;
      sub_1804E2708(v5, v2 + 4);
      operator delete(v2);
      v2 = (__int64 *)v4;
    }
    while ( !*(_BYTE *)(v4 + 25) );
  }
}
