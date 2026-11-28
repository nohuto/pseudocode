/*
 * XREFs of sub_18026DAC4 @ 0x18026DAC4
 * Callers:
 *     sub_18026C9F8 @ 0x18026C9F8 (sub_18026C9F8.c)
 * Callees:
 *     sub_1800B25F0 @ 0x1800B25F0 (sub_1800B25F0.c)
 *     sub_18020A168 @ 0x18020A168 (sub_18020A168.c)
 *     sub_18026D73C @ 0x18026D73C (sub_18026D73C.c)
 */

__int64 __fastcall sub_18026DAC4(__int64 a1)
{
  __int64 result; // rax

  sub_18026D73C((_QWORD *)a1);
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)a1 = &off_180668B18;
  *(_QWORD *)(a1 + 8) = off_180668AE0;
  *(_QWORD *)(a1 + 16) = off_180668A58;
  *(_QWORD *)(a1 + 24) = off_180668A38;
  *(_QWORD *)(a1 + 32) = off_180668A98;
  sub_18020A168(a1 + 104, 1);
  *(_DWORD *)(a1 + 120) = 0;
  sub_1800B25F0((RTL_SRWLOCK *)(a1 + 128));
  *(_DWORD *)(a1 + 156) = 0;
  result = a1;
  *(_DWORD *)(a1 + 152) = 0;
  return result;
}
