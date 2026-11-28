/*
 * XREFs of sub_1803B8E80 @ 0x1803B8E80
 * Callers:
 *     sub_1803B8C30 @ 0x1803B8C30 (sub_1803B8C30.c)
 *     sub_1803B9250 @ 0x1803B9250 (sub_1803B9250.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 *__fastcall sub_1803B8E80(__int64 a1, __int64 a2)
{
  __int64 *result; // rax

  memset((void *)a2, 0, 0x50uLL);
  *(_QWORD *)(a2 + 40) = *(_QWORD *)(a1 + 72);
  result = sub_180008134((__int64 *)(a2 + 56), *(_QWORD *)(a1 + 96));
  *(_DWORD *)(a2 + 72) = -2147467259;
  return result;
}
