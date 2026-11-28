/*
 * XREFs of sub_1803FDD74 @ 0x1803FDD74
 * Callers:
 *     sub_1803FD9DC @ 0x1803FD9DC (sub_1803FD9DC.c)
 *     sub_1803FDA98 @ 0x1803FDA98 (sub_1803FDA98.c)
 *     sub_1803FDE40 @ 0x1803FDE40 (sub_1803FDE40.c)
 *     sub_1803FEDA0 @ 0x1803FEDA0 (sub_1803FEDA0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_1803FDD74(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  sub_180007414((_QWORD *)a1);
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  result = a1;
  *(_OWORD *)(a1 + 12) = *(_OWORD *)(a2 + 12);
  *(_OWORD *)(a1 + 28) = *(_OWORD *)(a2 + 28);
  return result;
}
