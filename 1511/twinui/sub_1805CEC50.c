/*
 * XREFs of sub_1805CEC50 @ 0x1805CEC50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805D241C @ 0x1805D241C (sub_1805D241C.c)
 */

__int64 __fastcall sub_1805CEC50(__int64 a1, __int64 a2, int a3, int a4)
{
  *(_DWORD *)(*(_QWORD *)(a1 + 256) + 8LL) = a4;
  *(_DWORD *)(*(_QWORD *)(a1 - 432 + 688) + 4LL) = a3;
  sub_1805D241C();
  return 0LL;
}
