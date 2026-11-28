/*
 * XREFs of sub_1802889D0 @ 0x1802889D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802894F8 @ 0x1802894F8 (sub_1802894F8.c)
 *     sub_180289900 @ 0x180289900 (sub_180289900.c)
 */

__int64 __fastcall sub_1802889D0(__int64 a1)
{
  __int64 v1; // rsi
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1 - 8;
  v3 = sub_180289900(a1 - 8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 64LL))(*(_QWORD *)(a1 + 16)) == 1 )
    {
      v6 = sub_1802894F8(v1);
      if ( v6 < 0 )
        sub_180145174((int)retaddr, 466, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v6);
    }
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 463, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v3);
    return v4;
  }
}
