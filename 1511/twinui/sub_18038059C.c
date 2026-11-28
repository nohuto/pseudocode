/*
 * XREFs of sub_18038059C @ 0x18038059C
 * Callers:
 *     sub_1803823BC @ 0x1803823BC (sub_1803823BC.c)
 *     sub_1803824A0 @ 0x1803824A0 (sub_1803824A0.c)
 *     sub_180384164 @ 0x180384164 (sub_180384164.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 */

void __fastcall sub_18038059C(__int64 a1)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < *(_QWORD *)(a1 + 40); ++i )
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 32) + 8 * i));
  sub_1801E312C(a1 + 32);
  if ( *(_QWORD *)a1 )
  {
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
