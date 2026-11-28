/*
 * XREFs of sub_1800050D8 @ 0x1800050D8
 * Callers:
 *     sub_180005D80 @ 0x180005D80 (sub_180005D80.c)
 *     sub_18000672C @ 0x18000672C (sub_18000672C.c)
 *     sub_1803E8818 @ 0x1803E8818 (sub_1803E8818.c)
 * Callees:
 *     sub_1801357AC @ 0x1801357AC (sub_1801357AC.c)
 */

void __fastcall sub_1800050D8(__int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      sub_1801357AC(*(_QWORD *)a1 + 8 * i);
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
