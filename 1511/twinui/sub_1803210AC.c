/*
 * XREFs of sub_1803210AC @ 0x1803210AC
 * Callers:
 *     sub_180158A54 @ 0x180158A54 (sub_180158A54.c)
 *     sub_1805B05A4 @ 0x1805B05A4 (sub_1805B05A4.c)
 *     sub_1805B5A10 @ 0x1805B5A10 (sub_1805B5A10.c)
 *     sub_1805BA1D8 @ 0x1805BA1D8 (sub_1805BA1D8.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1803210AC(__int64 a1, __int64 a2)
{
  return *(_DWORD *)a1 != *(_DWORD *)a2
      || *(_QWORD *)(a1 + 8) != *(_QWORD *)(a2 + 8)
      || *(_QWORD *)(a1 + 16) != *(_QWORD *)(a2 + 16)
      || *(_DWORD *)(a1 + 24) != *(_DWORD *)(a2 + 24)
      || *(_DWORD *)(a1 + 28) != *(_DWORD *)(a2 + 28)
      || *(_DWORD *)(a1 + 36) != *(_DWORD *)(a2 + 36)
      || *(_DWORD *)(a1 + 44) != *(_DWORD *)(a2 + 44);
}
