/*
 * XREFs of sub_1805258B0 @ 0x1805258B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802A3FC0 @ 0x1802A3FC0 (sub_1802A3FC0.c)
 *     ??0?$_Vector_val@U?$_Simple_types@PEAX@std@@@std@@QEAA@XZ @ 0x1802E9460 (--0-$_Vector_val@U-$_Simple_types@PEAX@std@@@std@@QEAA@XZ.c)
 *     sub_180525688 @ 0x180525688 (sub_180525688.c)
 *     sub_180525708 @ 0x180525708 (sub_180525708.c)
 *     sub_180525784 @ 0x180525784 (sub_180525784.c)
 *     sub_180525B60 @ 0x180525B60 (sub_180525B60.c)
 */

__int64 __fastcall sub_1805258B0(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // r15
  int v7; // eax
  int v8; // edx
  int v9; // r9d
  __int64 v10; // rsi
  __int64 v11; // r14
  volatile signed __int32 *v12; // rbx
  int v13; // eax
  _OWORD *v14; // rcx
  int v15; // r9d
  int v16; // edx
  volatile signed __int32 *v18; // [rsp+20h] [rbp-59h] BYREF
  volatile signed __int32 *v19; // [rsp+28h] [rbp-51h] BYREF
  volatile signed __int32 *v20; // [rsp+30h] [rbp-49h] BYREF
  int v21; // [rsp+38h] [rbp-41h]
  unsigned int v22; // [rsp+40h] [rbp-39h] BYREF
  volatile signed __int32 *v23[2]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v24; // [rsp+58h] [rbp-21h] BYREF
  __int64 v25; // [rsp+60h] [rbp-19h]
  __int64 v26; // [rsp+70h] [rbp-9h]
  int v27; // [rsp+78h] [rbp-1h] BYREF
  volatile signed __int32 *v28[2]; // [rsp+80h] [rbp+7h] BYREF
  __int128 v29; // [rsp+90h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  v18 = 0LL;
  sub_18008C238(&v18);
  v4 = (*(__int64 (__fastcall **)(__int64, _DWORD *, volatile signed __int32 **))(*(_QWORD *)a2 + 40LL))(
         a2,
         dword_1805EF050,
         &v18);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
    std::_Vector_val<std::_Simple_types<void *>>::_Vector_val<std::_Simple_types<void *>>(&v24);
    v7 = sub_180525B60(&v24, v6);
    v5 = v7;
    if ( v7 >= 0 )
    {
      sub_180525688((__int64)&v20, (__int64)v18);
      sub_180525708((__int64)&v22, (__int64)&v20, 0);
      sub_180525708((__int64)&v27, (__int64)&v20, v21);
      v10 = v25;
      v11 = v24;
      while ( v22 != v27 || v23[1] != v28[1] )
      {
        v12 = v23[0];
        v19 = v23[0];
        sub_180007414(&v19);
        v13 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int128 *))(*(_QWORD *)v12 + 32LL))(v12, &v29);
        v5 = v13;
        if ( v13 < 0 )
        {
          v15 = v13;
          v16 = 44;
          goto LABEL_24;
        }
        v5 = 0;
        if ( v10 == v26 )
        {
          v5 = sub_180525B60(&v24, v10 + 1);
          if ( v5 < 0 )
            goto LABEL_22;
          v10 = v25;
          v11 = v24;
        }
        v25 = ++v10;
        v14 = (_OWORD *)(16 * v10 + v11 - 16);
        if ( v14 )
          *v14 = v29;
        if ( v5 < 0 )
        {
LABEL_22:
          v15 = v5;
          v16 = 45;
LABEL_24:
          sub_1800E45D0(
            (int)retaddr,
            v16,
            (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
            v15);
          sub_1800FC0EC(&v19);
          sub_1800FC0EC(v28);
          sub_1800FC0EC(v23);
          sub_18008C238(&v20);
          goto LABEL_25;
        }
        sub_1800FC0EC(&v19);
        ++v22;
        sub_180525784(&v22);
      }
      sub_1800FC0EC(v28);
      sub_1800FC0EC(v23);
      sub_18008C238(&v20);
      if ( v10 != v6 )
      {
        v5 = -2147467259;
        v8 = 47;
        v9 = -2147467259;
        goto LABEL_6;
      }
      v7 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64, __int64))(**(_QWORD **)(a1 + 16) + 48LL))(
             *(_QWORD *)(a1 + 16),
             L"VirtualDesktopIDs",
             v11,
             16 * v6);
      v5 = v7;
      if ( v7 < 0 )
      {
        v8 = 48;
        goto LABEL_5;
      }
    }
    else
    {
      v8 = 40;
LABEL_5:
      v9 = v7;
LABEL_6:
      sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp", v9);
    }
LABEL_25:
    sub_1802A3FC0((__int64)&v24);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 35, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp", v4);
  }
  sub_18008C238(&v18);
  return (unsigned int)v5;
}
