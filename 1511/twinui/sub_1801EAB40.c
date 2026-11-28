/*
 * XREFs of sub_1801EAB40 @ 0x1801EAB40
 * Callers:
 *     sub_18015ABF0 @ 0x18015ABF0 (sub_18015ABF0.c)
 * Callees:
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 *     sub_180291CE4 @ 0x180291CE4 (sub_180291CE4.c)
 *     sub_18051C38C @ 0x18051C38C (sub_18051C38C.c)
 */

__int64 __fastcall sub_1801EAB40(__int64 a1, char a2)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)(a1 + 64) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 72); ++i )
      sub_18051C38C(*(_QWORD *)(a1 + 64) + 8 * i);
    CoTaskMemFree(*(LPVOID *)(a1 + 64));
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  sub_180291CE4(a1 + 16);
  sub_1801178B4((_QWORD *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
