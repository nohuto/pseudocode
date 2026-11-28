/*
 * XREFs of sub_18047A558 @ 0x18047A558
 * Callers:
 *     sub_18047A4FE @ 0x18047A4FE (sub_18047A4FE.c)
 *     sub_1804853D5 @ 0x1804853D5 (sub_1804853D5.c)
 *     sub_180485807 @ 0x180485807 (sub_180485807.c)
 *     sub_180485813 @ 0x180485813 (sub_180485813.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

void __fastcall sub_18047A558(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi

  if ( *(_QWORD *)a1 )
  {
    v2 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v3 = 0LL;
      do
      {
        sub_1800C57DC(v3 + *(_QWORD *)a1);
        ++v2;
        v3 += 24LL;
      }
      while ( v2 < *(_QWORD *)(a1 + 8) );
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
