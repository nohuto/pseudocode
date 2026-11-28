/*
 * XREFs of sub_180004FAC @ 0x180004FAC
 * Callers:
 *     sub_180005674 @ 0x180005674 (sub_180005674.c)
 *     sub_18000672C @ 0x18000672C (sub_18000672C.c)
 * Callees:
 *     sub_180006B34 @ 0x180006B34 (sub_180006B34.c)
 */

void __fastcall sub_180004FAC(__int64 a1)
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
        sub_180006B34(v3 + *(_QWORD *)a1);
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
