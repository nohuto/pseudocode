/*
 * XREFs of sub_1803A1750 @ 0x1803A1750
 * Callers:
 *     sub_18039B5A0 @ 0x18039B5A0 (sub_18039B5A0.c)
 *     sub_18039CC10 @ 0x18039CC10 (sub_18039CC10.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180396894 @ 0x180396894 (sub_180396894.c)
 */

__int64 *__fastcall sub_1803A1750(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 *result; // rax

  memset((void *)a2, 0, 0x50uLL);
  v4 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 40) = v4;
  result = sub_180396894((__int64 *)(a2 + 56), *(_QWORD *)(a1 + 112));
  *(_DWORD *)(a2 + 72) = -2147467259;
  return result;
}
