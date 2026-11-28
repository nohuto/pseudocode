/*
 * XREFs of sub_180452438 @ 0x180452438
 * Callers:
 *     sub_180453EE9 @ 0x180453EE9 (sub_180453EE9.c)
 *     unknown_libname_558 @ 0x18045EAD0 (unknown_libname_558.c)
 * Callees:
 *     sub_180453F24 @ 0x180453F24 (sub_180453F24.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180452438(__int64 a1)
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
        sub_180453F24(v3 + *(_QWORD *)a1);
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
