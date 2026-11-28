/*
 * XREFs of sub_1804257E8 @ 0x1804257E8
 * Callers:
 *     sub_18042FE65 @ 0x18042FE65 (sub_18042FE65.c)
 * Callees:
 *     sub_180425B88 @ 0x180425B88 (sub_180425B88.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1804257E8(__int64 a1)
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
        sub_180425B88(v3 + *(_QWORD *)a1, 0LL);
        ++v2;
        v3 += 32LL;
      }
      while ( v2 < *(_QWORD *)(a1 + 8) );
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
