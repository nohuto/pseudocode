/*
 * XREFs of sub_1805B7EB8 @ 0x1805B7EB8
 * Callers:
 *     sub_18037F2E0 @ 0x18037F2E0 (sub_18037F2E0.c)
 *     sub_1805B1FE4 @ 0x1805B1FE4 (sub_1805B1FE4.c)
 *     sub_1805B4010 @ 0x1805B4010 (sub_1805B4010.c)
 *     sub_1805B8190 @ 0x1805B8190 (sub_1805B8190.c)
 *     sub_1805B86E0 @ 0x1805B86E0 (sub_1805B86E0.c)
 *     sub_1805B8F10 @ 0x1805B8F10 (sub_1805B8F10.c)
 * Callees:
 *     sub_1805BA194 @ 0x1805BA194 (sub_1805BA194.c)
 */

HLOCAL __fastcall sub_1805B7EB8(__int64 a1)
{
  unsigned int i; // edi
  HLOCAL result; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
      sub_1805BA194(a1, *(_QWORD *)(a1 + 16) + 16LL * i);
    result = LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
  return result;
}
