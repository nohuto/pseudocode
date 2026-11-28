/*
 * XREFs of sub_180005168 @ 0x180005168
 * Callers:
 *     sub_180005D50 @ 0x180005D50 (sub_180005D50.c)
 *     sub_1803E8100 @ 0x1803E8100 (sub_1803E8100.c)
 * Callees:
 *     sub_180004B30 @ 0x180004B30 (sub_180004B30.c)
 *     sub_180006BEC @ 0x180006BEC (sub_180006BEC.c)
 *     sub_180006CE8 @ 0x180006CE8 (sub_180006CE8.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002A1A0 @ 0x18002A1A0 (sub_18002A1A0.c)
 *     sub_18002A3D0 @ 0x18002A3D0 (sub_18002A3D0.c)
 *     sub_18002C980 @ 0x18002C980 (sub_18002C980.c)
 *     sub_18002D1D8 @ 0x18002D1D8 (sub_18002D1D8.c)
 *     sub_18004B7F0 @ 0x18004B7F0 (sub_18004B7F0.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_18013EBF4 @ 0x18013EBF4 (sub_18013EBF4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E86F4 @ 0x1803E86F4 (sub_1803E86F4.c)
 */

__int64 __fastcall sub_180005168(__int64 a1, int a2, __int64 a3)
{
  int v3; // r12d
  int v6; // eax
  _QWORD *v7; // r15
  _QWORD *v8; // r13
  _QWORD *v9; // r15
  __int64 v10; // rbx
  __int64 *v11; // rax
  __int64 v12; // r9
  int v13; // eax
  __int64 (__fastcall *v14)(__int64, __int64); // rdi
  char v15; // bl
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  char v21[8]; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v22[24]; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+38h]
  __int64 v24; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v25; // [rsp+B0h] [rbp+50h]
  __int64 v26; // [rsp+B8h] [rbp+58h] BYREF

  v25 = a3;
  v3 = 0;
  LODWORD(v24) = 0;
  v20 = 0LL;
  v6 = sub_18004B7F0(a1 + 240, &v20);
  if ( v6 < 0 )
    sub_180145174(retaddr, 936LL, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", (unsigned int)v6);
  v24 = *(_QWORD *)(a1 + 216);
  sub_180007414(&v24);
  sub_180088B08(v22, &v24, &unk_1805ED030, 0LL);
  sub_180127748(&v24);
  v7 = *(_QWORD **)(a1 + 264);
  v8 = &v7[4 * *(_QWORD *)(a1 + 272)];
  if ( v7 == v8 )
  {
LABEL_16:
    *(_DWORD *)(a1 + 1548) = a2;
    goto LABEL_17;
  }
  v9 = v7 + 3;
  while ( 1 )
  {
    v19 = 0LL;
    v24 = 0LL;
    v26 = 0LL;
    if ( *v9 )
    {
      sub_1800CA7D0(&v26);
      v17 = (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*v9)(*v9, &unk_1805F8590, &v26);
      if ( v17 < 0 )
        sub_180145174(retaddr, 947LL, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", (unsigned int)v17);
    }
    v3 |= 1u;
    sub_18013EBF4(&v24);
    v10 = v26;
    v11 = (__int64 *)sub_180006CE8(a1 + 1496, v21);
    if ( (int)sub_180004B30(*v11, v10, v25, v12, &v24) >= 0 )
    {
      v13 = sub_18002A3D0(v9 - 2, &v19);
      if ( v13 < 0 )
      {
        v18 = 951LL;
      }
      else
      {
        v14 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 168LL);
        if ( v14 == sub_18002C980 )
          v13 = sub_18002C980(v19, v24);
        else
          v13 = v14(v19, v24);
        if ( v13 >= 0 )
        {
          v15 = 0;
          goto LABEL_12;
        }
        v18 = 952LL;
      }
      sub_180145174(retaddr, v18, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", (unsigned int)v13);
    }
    v15 = 1;
LABEL_12:
    if ( (v3 & 1) != 0 )
    {
      v3 &= ~1u;
      sub_180007844(v21);
    }
    if ( v15 )
      break;
    sub_180006BEC(v9, &v24);
    sub_1800CA7D0(&v26);
    sub_18013EBF4(&v24);
    sub_18002D1D8(&v19);
    v9 += 4;
    if ( v9 - 3 == v8 )
      goto LABEL_16;
  }
  if ( a2 == 1 )
  {
    a2 = 2;
  }
  else if ( a2 == 3 )
  {
    a2 = 4;
  }
  *(_DWORD *)(a1 + 1548) = a2;
  if ( a2 == 2 )
    sub_18002A1A0(&v20);
  else
    sub_1803E86F4(a1);
  sub_1800CA7D0(&v26);
  sub_18013EBF4(&v24);
  sub_18002D1D8(&v19);
LABEL_17:
  sub_180088A04(v22);
  return sub_180008184(&v20);
}
