/*
 * XREFs of sub_1804593DC @ 0x1804593DC
 * Callers:
 *     sub_18045242C @ 0x18045242C (sub_18045242C.c)
 *     ??0agent@Concurrency@@QEAA@XZ @ 0x180452E54 (--0agent@Concurrency@@QEAA@XZ.c)
 *     sub_18045DD18 @ 0x18045DD18 (sub_18045DD18.c)
 * Callees:
 *     sub_1801E3DF0 @ 0x1801E3DF0 (sub_1801E3DF0.c)
 */

void __fastcall sub_1804593DC(__int64 a1)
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
        sub_1801E3DF0((__int64 *)(v3 + *(_QWORD *)a1));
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
