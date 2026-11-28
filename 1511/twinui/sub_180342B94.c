/*
 * XREFs of sub_180342B94 @ 0x180342B94
 * Callers:
 *     sub_1801593F0 @ 0x1801593F0 (sub_1801593F0.c)
 *     sub_180345528 @ 0x180345528 (sub_180345528.c)
 *     sub_180348C64 @ 0x180348C64 (sub_180348C64.c)
 *     sub_1805B62E0 @ 0x1805B62E0 (sub_1805B62E0.c)
 * Callees:
 *     sub_180348550 @ 0x180348550 (sub_180348550.c)
 */

__int64 __fastcall sub_180342B94(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax

  v3 = 0;
  if ( *(_QWORD *)(a1 + 16)
    && (v5 = sub_180348550(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a2), *(_DWORD *)v5 == 1) )
  {
    *(_OWORD *)a3 = *(_OWORD *)(v5 + 16);
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(v5 + 32);
    *(_OWORD *)(a3 + 32) = *(_OWORD *)(v5 + 48);
    *(_QWORD *)(a3 + 48) = *(_QWORD *)(v5 + 64);
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
