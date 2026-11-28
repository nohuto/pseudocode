/*
 * XREFs of sub_180402988 @ 0x180402988
 * Callers:
 *     sub_1804030F0 @ 0x1804030F0 (sub_1804030F0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_180402654 @ 0x180402654 (sub_180402654.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180402988(__int64 a1)
{
  __int64 dwindex; // rbx
  DWORD CurrentThreadId; // eax
  int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v7; // [rsp+58h] [rbp+10h] BYREF

  v6 = a1;
  dwindex = *sub_180402654(&v7, &v6);
  CurrentThreadId = GetCurrentThreadId();
  v3 = sub_1800F16B0(1, 0, CurrentThreadId, 0, dwindex, 0LL);
  sub_18013290C(&v7);
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 306, (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp", v3);
  return (unsigned int)v3;
}
