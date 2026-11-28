/*
 * XREFs of sub_18028AEE8 @ 0x18028AEE8
 * Callers:
 *     sub_180289120 @ 0x180289120 (sub_180289120.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180289DEC @ 0x180289DEC (sub_180289DEC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028AEE8(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 (__fastcall ***v8)(_QWORD, _DWORD *, _QWORD *); // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  sub_180008184((__int64 *)&v8);
  v3 = sub_180289DEC((__int64 *)&v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 159;
LABEL_5:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp", v3);
    goto LABEL_6;
  }
  v3 = (**v8)(v8, dword_1806210D0, a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 160;
    goto LABEL_5;
  }
LABEL_6:
  sub_180008184((__int64 *)&v8);
  return v4;
}
