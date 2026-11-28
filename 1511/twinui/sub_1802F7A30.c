/*
 * XREFs of sub_1802F7A30 @ 0x1802F7A30
 * Callers:
 *     sub_1802F6D28 @ 0x1802F6D28 (sub_1802F6D28.c)
 *     sub_1802FF420 @ 0x1802FF420 (sub_1802FF420.c)
 * Callees:
 *     sub_1802F8078 @ 0x1802F8078 (sub_1802F8078.c)
 */

HLOCAL __fastcall sub_1802F7A30(__int64 a1)
{
  unsigned int i; // edi
  HLOCAL result; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
      sub_1802F8078(a1, *(_QWORD *)(a1 + 16) + 16LL * i);
    result = LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
  return result;
}
