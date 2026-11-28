/*
 * XREFs of sub_1802A9234 @ 0x1802A9234
 * Callers:
 *     sub_1802A8A60 @ 0x1802A8A60 (sub_1802A8A60.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009E0CC @ 0x18009E0CC (sub_18009E0CC.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_1802A8778 @ 0x1802A8778 (sub_1802A8778.c)
 */

__int64 __fastcall sub_1802A9234(RTL_SRWLOCK *a1, int a2)
{
  __int64 dwindex; // rbx
  DWORD CurrentThreadId; // eax
  volatile signed __int32 *v7; // [rsp+30h] [rbp-10h] BYREF
  BOOL v8; // [rsp+38h] [rbp-8h]
  volatile signed __int32 *v9; // [rsp+50h] [rbp+10h] BYREF
  volatile signed __int32 *v10; // [rsp+60h] [rbp+20h] BYREF

  v9 = 0LL;
  sub_18008C238(&v9);
  if ( (int)sub_18009E0CC(a1 + 14, &v9) >= 0 )
  {
    v7 = v9;
    sub_180007414(&v7);
    v8 = a2 != 0;
    dwindex = *sub_1802A8778(&v10, (__int64)&v7);
    CurrentThreadId = GetCurrentThreadId();
    sub_1800F16B0(3, 0, CurrentThreadId, 0, dwindex, 0LL);
    sub_18013290C(&v10);
    sub_18008C238(&v7);
  }
  return sub_18008C238(&v9);
}
