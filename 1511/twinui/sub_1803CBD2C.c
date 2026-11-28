/*
 * XREFs of sub_1803CBD2C @ 0x1803CBD2C
 * Callers:
 *     sub_1803CBF10 @ 0x1803CBF10 (sub_1803CBF10.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801E80B8 @ 0x1801E80B8 (sub_1801E80B8.c)
 */

__int64 __fastcall sub_1803CBD2C(__int64 a1)
{
  unsigned __int64 i; // rdi

  *(_QWORD *)a1 = off_18060AC30;
  *(_QWORD *)(a1 + 24) = off_18060AC08;
  *(_QWORD *)(a1 + 56) = off_18060ABE8;
  *(_QWORD *)(a1 + 64) = off_18060AB80;
  *(_QWORD *)(a1 + 72) = off_18060AB58;
  *(_QWORD *)(a1 + 80) = off_18060AB18;
  *(_QWORD *)(a1 + 88) = off_18060AAF0;
  sub_1800CA7D0((__int64 *)(a1 + 152));
  if ( *(_QWORD *)(a1 + 112) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 120); ++i )
      sub_1800CA7D0((__int64 *)(*(_QWORD *)(a1 + 112) + 8 * i));
    CoTaskMemFree(*(LPVOID *)(a1 + 112));
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_DWORD *)(a1 + 100) = -1073741823;
  sub_1801E80B8(a1 + 24);
  return sub_1800CA7D0((__int64 *)(a1 + 16));
}
