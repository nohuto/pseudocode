/*
 * XREFs of sub_1802F726C @ 0x1802F726C
 * Callers:
 *     sub_180158A54 @ 0x180158A54 (sub_180158A54.c)
 *     sub_1802ED8E0 @ 0x1802ED8E0 (sub_1802ED8E0.c)
 *     sub_1802EFD00 @ 0x1802EFD00 (sub_1802EFD00.c)
 *     sub_1802F9744 @ 0x1802F9744 (sub_1802F9744.c)
 *     sub_1805AD068 @ 0x1805AD068 (sub_1805AD068.c)
 * Callees:
 *     sub_1802F9E2C @ 0x1802F9E2C (sub_1802F9E2C.c)
 */

__int64 __fastcall sub_1802F726C(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax

  v3 = 0;
  if ( *(_QWORD *)(a1 + 16)
    && (v5 = sub_1802F9E2C(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a2), *(_DWORD *)v5 == 1) )
  {
    *(_OWORD *)a3 = *(_OWORD *)(v5 + 8);
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(v5 + 24);
    *(_OWORD *)(a3 + 32) = *(_OWORD *)(v5 + 40);
    *(_QWORD *)(a3 + 48) = *(_QWORD *)(v5 + 56);
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
