/*
 * XREFs of sub_1801E5A18 @ 0x1801E5A18
 * Callers:
 *     sub_18015A9E0 @ 0x18015A9E0 (sub_18015A9E0.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_1801E5A18(__int64 a1, char a2)
{
  sub_1801E589C((_QWORD *)(a1 + 16));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
