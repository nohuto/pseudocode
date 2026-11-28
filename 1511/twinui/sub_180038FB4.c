/*
 * XREFs of sub_180038FB4 @ 0x180038FB4
 * Callers:
 *     sub_180038C40 @ 0x180038C40 (sub_180038C40.c)
 *     sub_180202EC0 @ 0x180202EC0 (sub_180202EC0.c)
 * Callees:
 *     sub_18003900C @ 0x18003900C (sub_18003900C.c)
 */

void __fastcall sub_180038FB4(__int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      sub_18003900C(*(_QWORD *)a1 + 8 * i);
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
