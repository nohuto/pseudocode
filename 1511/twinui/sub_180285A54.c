/*
 * XREFs of sub_180285A54 @ 0x180285A54
 * Callers:
 *     sub_180286980 @ 0x180286980 (sub_180286980.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_1802850BC @ 0x1802850BC (sub_1802850BC.c)
 *     sub_1802867E0 @ 0x1802867E0 (sub_1802867E0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180285A54(__int64 a1, int a2)
{
  __int64 dwindex; // rbx
  DWORD CurrentThreadId; // eax
  int v5; // ebx
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  int v8; // [rsp+40h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  volatile signed __int32 *v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h]

  v11 = a1;
  if ( a1 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 12));
  v7 = a1;
  if ( a1 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 12));
  v8 = a2;
  dwindex = *sub_1802850BC(&v10, &v7);
  CurrentThreadId = GetCurrentThreadId();
  v5 = sub_1800F16B0(2, 0, CurrentThreadId, 0, dwindex, 0LL);
  sub_18013290C(&v10);
  if ( v5 < 0 )
    sub_1800E45D0((int)retaddr, 397, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", v5);
  if ( a1 )
  {
    v7 = 0LL;
    sub_1802867E0(a1);
    v11 = 0LL;
    sub_1802867E0(a1);
  }
  return (unsigned int)v5;
}
