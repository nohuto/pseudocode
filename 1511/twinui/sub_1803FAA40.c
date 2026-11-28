/*
 * XREFs of sub_1803FAA40 @ 0x1803FAA40
 * Callers:
 *     sub_1803FAED0 @ 0x1803FAED0 (sub_1803FAED0.c)
 *     sub_1803FB950 @ 0x1803FB950 (sub_1803FB950.c)
 * Callees:
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 */

__int64 __fastcall sub_1803FAA40(__int64 a1, int a2, __int64 a3, float a4)
{
  __int64 *v5; // rcx
  __int64 result; // rax

  *(_QWORD *)a1 = 0LL;
  v5 = (__int64 *)(a1 + 8);
  *v5 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  sub_1800B2868(v5, a3);
  *(float *)(a1 + 20) = a4;
  result = a1;
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}
