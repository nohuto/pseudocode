/*
 * XREFs of sub_1802EAF50 @ 0x1802EAF50
 * Callers:
 *     sub_1802EA55C @ 0x1802EA55C (sub_1802EA55C.c)
 *     sub_1802EA6E4 @ 0x1802EA6E4 (sub_1802EA6E4.c)
 *     sub_1802EB530 @ 0x1802EB530 (sub_1802EB530.c)
 *     sub_1802EC1D8 @ 0x1802EC1D8 (sub_1802EC1D8.c)
 *     sub_1802EC7BC @ 0x1802EC7BC (sub_1802EC7BC.c)
 * Callees:
 *     sub_1802E97A8 @ 0x1802E97A8 (sub_1802E97A8.c)
 */

void __fastcall sub_1802EAF50(__int64 a1)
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
        sub_1802E97A8(v3 + *(_QWORD *)a1);
        ++v2;
        v3 += 80LL;
      }
      while ( v2 < *(_QWORD *)(a1 + 8) );
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
