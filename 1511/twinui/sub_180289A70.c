/*
 * XREFs of sub_180289A70 @ 0x180289A70
 * Callers:
 *     sub_180287708 @ 0x180287708 (sub_180287708.c)
 *     sub_180289DA0 @ 0x180289DA0 (sub_180289DA0.c)
 * Callees:
 *     sub_1800CEB98 @ 0x1800CEB98 (sub_1800CEB98.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802874AC @ 0x1802874AC (sub_1802874AC.c)
 *     sub_180289B28 @ 0x180289B28 (sub_180289B28.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180289A70(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // edx
  char v5; // al
  _BYTE v7[8]; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = a1;
  sub_1800CEB98((__int64)v7, &v10);
  v2 = sub_180289B28(a1, 0LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 662;
LABEL_5:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v2);
    v5 = v8;
    goto LABEL_7;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24));
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 663;
    goto LABEL_5;
  }
  v5 = 0;
  v8 = 0;
  v3 = 0;
LABEL_7:
  if ( v5 )
  {
    v8 = 0;
    sub_1802874AC((__int64)v7);
  }
  return v3;
}
