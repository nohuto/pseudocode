/*
 * XREFs of sub_1803AF3E0 @ 0x1803AF3E0
 * Callers:
 *     sub_1803AE9C0 @ 0x1803AE9C0 (sub_1803AE9C0.c)
 *     sub_1803AFA40 @ 0x1803AFA40 (sub_1803AFA40.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180396894 @ 0x180396894 (sub_180396894.c)
 */

__int64 *__fastcall sub_1803AF3E0(__int64 a1, __int64 a2)
{
  __int64 *result; // rax

  memset((void *)a2, 0, 0x50uLL);
  *(_QWORD *)(a2 + 40) = *(_QWORD *)(a1 + 136);
  *(_QWORD *)(a2 + 48) = &pszDefault;
  result = sub_180396894((__int64 *)(a2 + 56), *(_QWORD *)(a1 + 144));
  *(_DWORD *)(a2 + 72) = -2147467259;
  return result;
}
