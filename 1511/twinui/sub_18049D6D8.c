/*
 * XREFs of sub_18049D6D8 @ 0x18049D6D8
 * Callers:
 *     sub_18016D160 @ 0x18016D160 (sub_18016D160.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_18049D6D8(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 92) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 40));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 32));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
