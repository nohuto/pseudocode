/*
 * XREFs of sub_18016FAA0 @ 0x18016FAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016FAA0(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 16);
  *(_BYTE *)(result + 40) = 1;
  return result;
}
