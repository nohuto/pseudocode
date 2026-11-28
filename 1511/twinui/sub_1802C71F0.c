/*
 * XREFs of sub_1802C71F0 @ 0x1802C71F0
 * Callers:
 *     sub_1802C6A70 @ 0x1802C6A70 (sub_1802C6A70.c)
 * Callees:
 *     sub_1802C1200 @ 0x1802C1200 (sub_1802C1200.c)
 */

__int64 __fastcall sub_1802C71F0(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  *a2 = 0;
  result = sub_1802C1200(a1);
  if ( (int)result >= 0 )
    *a2 = *(_DWORD *)(a1 + 96);
  return result;
}
