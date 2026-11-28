/*
 * XREFs of sub_18015C8E0 @ 0x18015C8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18015C8E0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 84) = a2;
  result = 0LL;
  *(_BYTE *)(a1 + 80) = 1;
  return result;
}
