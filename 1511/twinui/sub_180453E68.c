/*
 * XREFs of sub_180453E68 @ 0x180453E68
 * Callers:
 *     unknown_libname_554 @ 0x18045EA04 (unknown_libname_554.c)
 * Callees:
 *     sub_180453F24 @ 0x180453F24 (sub_180453F24.c)
 *     sub_1804E4028 @ 0x1804E4028 (sub_1804E4028.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_180453E68(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi

  sub_1804E4028(a1 + 32);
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
