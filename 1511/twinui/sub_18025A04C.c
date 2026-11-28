/*
 * XREFs of sub_18025A04C @ 0x18025A04C
 * Callers:
 *     sub_18025A170 @ 0x18025A170 (sub_18025A170.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 */

void __fastcall sub_18025A04C(__int64 a1)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 i; // rbp

  *(_QWORD *)a1 = off_180664B28;
  sub_180008184((__int64 *)(a1 + 392));
  sub_1800CE624((__int64 *)(a1 + 384));
  v2 = 0LL;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 360); ++i )
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 352) + 8 * i));
  sub_1801E312C(a1 + 352);
  sub_1801E312C(a1 + 352);
  if ( *(_QWORD *)(a1 + 328) )
  {
    do
      CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 320) + 8 * v2++));
    while ( v2 < *(_QWORD *)(a1 + 328) );
  }
  sub_1801E312C(a1 + 320);
  sub_1801E312C(a1 + 320);
  sub_1800C57DC(a1 + 296);
  sub_1800C57DC(a1 + 272);
  sub_180008184((__int64 *)(a1 + 264));
  sub_1800C57DC(a1 + 240);
  sub_1800C57DC(a1 + 216);
  sub_1800C57DC(a1 + 192);
  sub_1800C57DC(a1 + 168);
  sub_1800C57DC(a1 + 24);
  *(_DWORD *)(a1 + 12) = -1073741823;
}
