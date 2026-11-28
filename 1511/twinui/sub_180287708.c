/*
 * XREFs of sub_180287708 @ 0x180287708
 * Callers:
 *     sub_180288FBC @ 0x180288FBC (sub_180288FBC.c)
 *     sub_180289C00 @ 0x180289C00 (sub_180289C00.c)
 *     sub_180289CF0 @ 0x180289CF0 (sub_180289CF0.c)
 * Callees:
 *     sub_1800C08C0 @ 0x1800C08C0 (sub_1800C08C0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180287F94 @ 0x180287F94 (sub_180287F94.c)
 *     sub_180288F20 @ 0x180288F20 (sub_180288F20.c)
 *     sub_180289A70 @ 0x180289A70 (sub_180289A70.c)
 *     sub_18028C398 @ 0x18028C398 (sub_18028C398.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180287708(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // edx
  __int64 v8; // r15
  int v9; // r14d
  int v10; // esi
  int v11; // edi
  int v12; // eax
  unsigned int v14; // [rsp+38h] [rbp-49h] BYREF
  __int64 v15; // [rsp+40h] [rbp-41h] BYREF
  __int64 v16; // [rsp+48h] [rbp-39h]
  __int64 v17; // [rsp+50h] [rbp-31h]
  __int64 v18; // [rsp+58h] [rbp-29h]
  _BYTE v19[40]; // [rsp+60h] [rbp-21h] BYREF
  _BYTE v20[16]; // [rsp+88h] [rbp+7h] BYREF
  _UNKNOWN *retaddr; // [rsp+E0h] [rbp+5Fh]

  v18 = -2LL;
  if ( !*(_QWORD *)(a1 + 32) || (v4 = sub_180287F94(), v5 = v4, v4 >= 0) )
  {
    sub_1800C08C0((__int64 *)(a1 + 32), a2);
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    sub_1800C57DC((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 352LL))(a2, &v15);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 104LL))(*(_QWORD *)(a1 + 24), v15);
      v5 = v6;
      if ( v6 >= 0 )
      {
        v6 = sub_180289A70(a1);
        v5 = v6;
        if ( v6 >= 0 )
        {
          v8 = *(_QWORD *)(a1 + 24);
          v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 72LL))(v8);
          v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 64LL))(v8);
          v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 88LL))(v8, v20);
          v12 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 56LL))(v8, v19);
          v6 = sub_18028C398(a2, v12, v11, v10, v9, (__int64)&v14);
          v5 = v6;
          if ( v6 >= 0 )
          {
            sub_180288F20(a1, a2, v14, 1LL);
            v5 = 0;
            goto LABEL_14;
          }
          v7 = 517;
        }
        else
        {
          v7 = 506;
        }
      }
      else
      {
        v7 = 504;
      }
    }
    else
    {
      v7 = 502;
    }
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v6);
LABEL_14:
    sub_1800C57DC((__int64)&v15);
    return v5;
  }
  sub_1800E45D0((int)retaddr, 496, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v4);
  return v5;
}
