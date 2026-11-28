/*
 * XREFs of sub_180485840 @ 0x180485840
 * Callers:
 *     sub_18047BBC0 @ 0x18047BBC0 (sub_18047BBC0.c)
 *     sub_1804858B0 @ 0x1804858B0 (sub_1804858B0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180485840(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 416);
  return (*(_BYTE *)(v1 + 12) & 0x10) == 0 && *(_DWORD *)v1 != 3;
}
