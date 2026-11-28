/*
 * XREFs of sub_180261E3C @ 0x180261E3C
 * Callers:
 *     sub_18026113C @ 0x18026113C (sub_18026113C.c)
 * Callees:
 *     sub_1800B25F0 @ 0x1800B25F0 (sub_1800B25F0.c)
 *     sub_18020A168 @ 0x18020A168 (sub_18020A168.c)
 *     sub_180261A2C @ 0x180261A2C (sub_180261A2C.c)
 */

__int64 __fastcall sub_180261E3C(__int64 a1)
{
  __int64 result; // rax

  sub_180261A2C((_QWORD *)a1);
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)a1 = &off_180665D68;
  *(_QWORD *)(a1 + 8) = off_180665D30;
  *(_QWORD *)(a1 + 16) = off_180665CA8;
  *(_QWORD *)(a1 + 24) = off_180665C88;
  *(_QWORD *)(a1 + 32) = off_180665CE8;
  sub_18020A168(a1 + 104, 1);
  *(_DWORD *)(a1 + 120) = 0;
  sub_1800B25F0((RTL_SRWLOCK *)(a1 + 128));
  *(_DWORD *)(a1 + 156) = 0;
  result = a1;
  *(_DWORD *)(a1 + 152) = 0;
  return result;
}
