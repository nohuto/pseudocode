/*
 * XREFs of sub_180105A78 @ 0x180105A78
 * Callers:
 *     sub_18013E58C @ 0x18013E58C (sub_18013E58C.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180105A78(__int64 a1)
{
  unsigned int v2; // ebx
  PTP_TIMER ThreadpoolTimer; // rax
  ULONG Seed; // [rsp+20h] [rbp-38h] BYREF
  _OWORD v6[2]; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  v6[0] = xmmword_180608898;
  v6[1] = 0LL;
  sub_1800AF7EC((_QWORD *)(a1 + 32), v6, 1LL);
  Seed = GetTickCount();
  *(_WORD *)(a1 + 164) = RtlRandomEx(&Seed) % 0x1F + 5;
  *(_QWORD *)(a1 + 168) = CreateThreadpoolTimer(sub_180493D20, 0LL, 0LL);
  *(_QWORD *)(a1 + 176) = CreateThreadpoolTimer(sub_180493D20, (PVOID)1, 0LL);
  *(_QWORD *)(a1 + 184) = CreateThreadpoolTimer(sub_180493D20, (PVOID)2, 0LL);
  ThreadpoolTimer = CreateThreadpoolTimer(sub_180493D20, (PVOID)3, 0LL);
  *(_QWORD *)(a1 + 192) = ThreadpoolTimer;
  if ( !*(_QWORD *)(a1 + 168) || !*(_QWORD *)(a1 + 176) || !*(_QWORD *)(a1 + 184) || !ThreadpoolTimer )
    return (unsigned int)-2147024882;
  return v2;
}
