/*
 * XREFs of sub_18047A490 @ 0x18047A490
 * Callers:
 *     sub_180485399 @ 0x180485399 (sub_180485399.c)
 *     sub_1804857B3 @ 0x1804857B3 (sub_1804857B3.c)
 *     sub_1804857BF @ 0x1804857BF (sub_1804857BF.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18047A490(__int64 a1)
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
