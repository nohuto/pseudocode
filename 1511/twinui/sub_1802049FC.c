/*
 * XREFs of sub_1802049FC @ 0x1802049FC
 * Callers:
 *     sub_180204B10 @ 0x180204B10 (sub_180204B10.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_180204AC8 @ 0x180204AC8 (sub_180204AC8.c)
 */

__int64 __fastcall sub_1802049FC(__int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)(a1 + 152) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 160); ++i )
      sub_180204AC8(*(_QWORD *)(a1 + 152) + 8 * i);
    CoTaskMemFree(*(LPVOID *)(a1 + 152));
    *(_QWORD *)(a1 + 152) = 0LL;
  }
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_DWORD *)(a1 + 132) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 96));
  sub_1801E589C((_QWORD *)(a1 + 32));
  return sub_1801E80B8(a1);
}
