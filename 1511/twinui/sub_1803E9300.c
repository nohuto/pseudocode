/*
 * XREFs of sub_1803E9300 @ 0x1803E9300
 * Callers:
 *     sub_1803E9480 @ 0x1803E9480 (sub_1803E9480.c)
 *     sub_1803E9AA0 @ 0x1803E9AA0 (sub_1803E9AA0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800079A0 @ 0x1800079A0 (sub_1800079A0.c)
 *     sub_1800079C8 @ 0x1800079C8 (sub_1800079C8.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180106004 @ 0x180106004 (sub_180106004.c)
 *     sub_18010FB54 @ 0x18010FB54 (sub_18010FB54.c)
 *     sub_18010FBE8 @ 0x18010FBE8 (sub_18010FBE8.c)
 *     sub_18010FC40 @ 0x18010FC40 (sub_18010FC40.c)
 *     sub_18010FDD8 @ 0x18010FDD8 (sub_18010FDD8.c)
 *     sub_18010FF5C @ 0x18010FF5C (sub_18010FF5C.c)
 *     sub_18010FFAC @ 0x18010FFAC (sub_18010FFAC.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     sub_18011472C @ 0x18011472C (sub_18011472C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E8DC0 @ 0x1803E8DC0 (sub_1803E8DC0.c)
 */

__int64 __fastcall sub_1803E9300(_RTL_CRITICAL_SECTION *a1, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  int *p_LockSemaphore; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 *v6; // rax
  __int64 v7; // rcx
  _RTL_CRITICAL_SECTION *v9; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+30h] [rbp-D8h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+38h] [rbp-D0h] BYREF
  int v12; // [rsp+40h] [rbp-C8h]
  __int64 v13[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v14[40]; // [rsp+58h] [rbp-B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1B0h] [rbp+A8h]

  v2 = a1;
  if ( a1 )
    a1 = (_RTL_CRITICAL_SECTION *)((char *)a1 + 16);
  v11 = a1;
  p_LockSemaphore = (int *)&v2[1].LockSemaphore;
  v12 = sub_1801142CC(a1, a2);
  LOBYTE(v2[2].SpinCount) = 0;
  sub_18010FF5C(v14, (int *)&v2[1].LockSemaphore);
  sub_18010FBE8((int *)&v2[1].LockSemaphore);
  sub_180106004((__int64)&v2[2].OwningThread);
  ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))v2->DebugInfo[1].CriticalSection)(v2);
  v10 = 0LL;
  v4 = sub_18010FFAC(&v2[2].DebugInfo, &v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v9 = v2;
    sub_180007414(&v9);
    v6 = sub_1800079C8(v13, &v10, (__int64 *)&v9);
    sub_1803E8DC0(v7, (__int64)v6);
    sub_1800079A0((__int64)v13);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v2[2].LockCount + 32LL))(
      *(_QWORD *)&v2[2].LockCount,
      (unsigned int)*p_LockSemaphore);
    sub_18010FB54(p_LockSemaphore);
    sub_18010FC40((__int64)v14, *p_LockSemaphore);
    v5 = 0;
    sub_18011472C((volatile signed __int32 **)&v9);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 59, (int)"shell\\twinui\\multitaskingview\\lib\\BaseViewHost.h", v4);
  }
  sub_180008184(&v10);
  sub_18010FDD8(v14);
  sub_1801132E8((__int64)&v11);
  return v5;
}
