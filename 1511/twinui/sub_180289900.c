/*
 * XREFs of sub_180289900 @ 0x180289900
 * Callers:
 *     sub_1802889D0 @ 0x1802889D0 (sub_1802889D0.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180288320 @ 0x180288320 (sub_180288320.c)
 *     sub_1802884AC @ 0x1802884AC (sub_1802884AC.c)
 *     sub_180289B28 @ 0x180289B28 (sub_180289B28.c)
 */

__int64 __fastcall sub_180289900(__int64 a1)
{
  _BOOL8 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  LPVOID v6; // rax
  __int64 v7; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 64LL))(*(_QWORD *)(a1 + 24)) != 1;
  v3 = sub_180289B28(a1, v2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = sub_1802884AC();
    if ( sub_1800C8618((__int64)v6) )
    {
      sub_1802884AC();
      sub_180288320(v7, v2, 0);
    }
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 690, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v3);
    return v4;
  }
}
