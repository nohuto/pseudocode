/*
 * XREFs of sub_1804429B0 @ 0x1804429B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18044082C @ 0x18044082C (sub_18044082C.c)
 *     sub_1804427F4 @ 0x1804427F4 (sub_1804427F4.c)
 */

__int64 __fastcall sub_1804429B0(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax

  result = sub_1804427F4(a1 - 16);
  if ( (int)result >= 0 )
    return sub_18044082C(a1 + 224, a2, a3);
  return result;
}
