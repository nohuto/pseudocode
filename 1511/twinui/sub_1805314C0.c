/*
 * XREFs of sub_1805314C0 @ 0x1805314C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DA714 @ 0x1800DA714 (sub_1800DA714.c)
 *     sub_1805321D4 @ 0x1805321D4 (sub_1805321D4.c)
 */

__int64 __fastcall sub_1805314C0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rdx

  *(_QWORD *)(a1 + 152) = a2;
  result = sub_1800DA714((_DWORD *)(a1 + 216));
  if ( !(_BYTE)result )
  {
    result = sub_1805321D4(a1 - 16);
    v4 = a2;
  }
  *(_QWORD *)(a1 + 312) = v4;
  return result;
}
