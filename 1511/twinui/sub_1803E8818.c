/*
 * XREFs of sub_1803E8818 @ 0x1803E8818
 * Callers:
 *     sub_1803E82B0 @ 0x1803E82B0 (sub_1803E82B0.c)
 * Callees:
 *     sub_1800050D8 @ 0x1800050D8 (sub_1800050D8.c)
 *     sub_1800053A0 @ 0x1800053A0 (sub_1800053A0.c)
 *     sub_1800054FC @ 0x1800054FC (sub_1800054FC.c)
 *     sub_180006AC0 @ 0x180006AC0 (sub_180006AC0.c)
 *     sub_180006B34 @ 0x180006B34 (sub_180006B34.c)
 *     sub_180006BEC @ 0x180006BEC (sub_180006BEC.c)
 *     sub_180006CE8 @ 0x180006CE8 (sub_180006CE8.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180007DA8 @ 0x180007DA8 (sub_180007DA8.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002A3D0 @ 0x18002A3D0 (sub_18002A3D0.c)
 *     sub_18002D1D8 @ 0x18002D1D8 (sub_18002D1D8.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_18013EBF4 @ 0x18013EBF4 (sub_18013EBF4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803E8818(__int64 a1)
{
  int v2; // ebx
  HWND ForegroundWindow; // r12
  __int64 v4; // r14
  __int64 v5; // r15
  __int64 v6; // rdx
  int v7; // eax
  __int64 *v8; // r15
  __int64 *v9; // r12
  __int64 *v10; // r15
  int v11; // eax
  volatile signed __int32 *v12; // rbx
  __int64 *v13; // rax
  __int64 v14; // r8
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // r9d
  int v19; // edx
  _OWORD v21[2]; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+40h]
  volatile signed __int32 *v23; // [rsp+90h] [rbp+48h] BYREF
  volatile signed __int32 *v24; // [rsp+98h] [rbp+50h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+60h] BYREF

  if ( *(_QWORD *)(a1 + 272) )
  {
    ForegroundWindow = GetForegroundWindow();
    v4 = *(_QWORD *)(a1 + 264);
    v5 = v4 + 32LL * *(_QWORD *)(a1 + 272);
    while ( v4 != v5 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**(_QWORD **)(v4 + 8) + 128LL))(
             *(_QWORD *)(v4 + 8),
             ForegroundWindow) )
      {
        goto LABEL_12;
      }
      v4 += 32LL;
    }
    v6 = *(_QWORD *)(a1 + 232);
    memset(v21, 0, sizeof(v21));
    if ( (int)sub_1800054FC(a1, v6, (__int64)v21) < 0 )
      sub_180006AC0((__int64)v21, *(_QWORD *)(a1 + 264));
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&v21[0] + 1) + 88LL))(*((_QWORD *)&v21[0] + 1));
    v2 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0((int)retaddr, 1024, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v7);
      sub_180006B34((__int64)v21);
      return (unsigned int)v2;
    }
    sub_180006B34((__int64)v21);
LABEL_12:
    v23 = *(volatile signed __int32 **)(a1 + 216);
    sub_180007414(&v23);
    sub_180088B08((__int64 *)v21, (__int64 *)&v23, (__int64 *)&unk_1806C6270, 0LL);
    sub_180127748(&v23);
    sub_1800050D8(a1 + 1552);
    v8 = *(__int64 **)(a1 + 264);
    v9 = &v8[4 * *(_QWORD *)(a1 + 272)];
    if ( v8 == v9 )
    {
LABEL_22:
      v17 = sub_1800053A0(a1);
      v2 = v17;
      if ( v17 >= 0 )
      {
        *(_DWORD *)(a1 + 1548) = 0;
        v2 = 0;
      }
      else
      {
        sub_1800E45D0((int)retaddr, 1052, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v17);
      }
    }
    else
    {
      v10 = v8 + 3;
      while ( 1 )
      {
        v25 = 0LL;
        v24 = 0LL;
        v23 = 0LL;
        if ( *v10 )
        {
          sub_180008184((__int64 *)&v23);
          v11 = (**(__int64 (__fastcall ***)(__int64, void *, volatile signed __int32 **))*v10)(
                  *v10,
                  &unk_1806C6260,
                  &v23);
          if ( v11 >= 0 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 40LL))(v23);
          else
            sub_180145174((int)retaddr, 1038, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v11);
        }
        sub_18013EBF4(&v24);
        v12 = v23;
        v13 = sub_180006CE8((_QWORD *)(a1 + 1496), &v26);
        v2 = sub_180007DA8(*v13, (__int64)v12, v14, &v24);
        sub_180007844(&v26);
        if ( v2 < 0 )
          break;
        v15 = sub_18002A3D0((__int64 (__fastcall ****)(_QWORD, void *, __int64))v10 - 2, (__int64)&v25);
        v2 = v15;
        if ( v15 < 0 )
        {
          v18 = v15;
          v19 = 1045;
          goto LABEL_27;
        }
        v16 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)v25 + 168LL))(v25, v24);
        v2 = v16;
        if ( v16 < 0 )
        {
          v18 = v16;
          v19 = 1046;
          goto LABEL_27;
        }
        sub_180006BEC(v10, (__int64 *)&v24);
        sub_180008184((__int64 *)&v23);
        sub_18013EBF4(&v24);
        sub_18002D1D8(&v25);
        v10 += 4;
        if ( v10 - 3 == v9 )
          goto LABEL_22;
      }
      v18 = v2;
      v19 = 1044;
LABEL_27:
      sub_1800E45D0((int)retaddr, v19, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v18);
      sub_180008184((__int64 *)&v23);
      sub_18013EBF4(&v24);
      sub_18002D1D8(&v25);
    }
    sub_180088A04((__int64 **)v21);
  }
  else
  {
    v2 = -2147023728;
    sub_1800E45D0((int)retaddr, 1001, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", -2147023728);
  }
  return (unsigned int)v2;
}
