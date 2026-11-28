/*
 * XREFs of sub_18005A238 @ 0x18005A238
 * Callers:
 *     sub_180059BA0 @ 0x180059BA0 (sub_180059BA0.c)
 *     sub_180059ECC @ 0x180059ECC (sub_180059ECC.c)
 * Callees:
 *     sub_18005A290 @ 0x18005A290 (sub_18005A290.c)
 */

void __fastcall sub_18005A238(__int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      sub_18005A290(*(_QWORD *)a1 + 8 * i);
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
