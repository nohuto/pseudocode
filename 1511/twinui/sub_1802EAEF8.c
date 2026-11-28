/*
 * XREFs of sub_1802EAEF8 @ 0x1802EAEF8
 * Callers:
 *     sub_1802E970C @ 0x1802E970C (sub_1802E970C.c)
 *     sub_1802EC160 @ 0x1802EC160 (sub_1802EC160.c)
 * Callees:
 *     sub_1802EBC58 @ 0x1802EBC58 (sub_1802EBC58.c)
 */

HLOCAL __fastcall sub_1802EAEF8(__int64 a1)
{
  unsigned int i; // edi
  HLOCAL result; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
      sub_1802EBC58(a1, *(_QWORD *)(a1 + 16) + 88LL * i);
    result = LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
  return result;
}
