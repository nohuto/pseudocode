/*
 * XREFs of sub_1802BDF09 @ 0x1802BDF09
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802BECB0 @ 0x1802BECB0 (sub_1802BECB0.c)
 */

__int64 __fastcall sub_1802BDF09(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_1802BECB0(*(_QWORD *)(a2 + 80));
  }
  return result;
}
