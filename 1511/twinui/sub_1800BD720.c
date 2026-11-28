/*
 * XREFs of sub_1800BD720 @ 0x1800BD720
 * Callers:
 *     sub_1800BDF8C @ 0x1800BDF8C (sub_1800BDF8C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800BD820 @ 0x1800BD820 (sub_1800BD820.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_1800FC134 @ 0x1800FC134 (sub_1800FC134.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E3FB4 @ 0x1801E3FB4 (sub_1801E3FB4.c)
 */

__int64 __fastcall sub_1800BD720(__int64 a1, _QWORD *a2, int a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  char v11; // bl
  __int64 v12; // rcx
  __int64 (__fastcall ***v13)(_QWORD, __int64, _QWORD *); // rbx
  __int64 (__fastcall *v14)(_QWORD, __int64, _QWORD *); // rdi
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v18; // rdx
  _QWORD *v19; // r14
  __int64 v20; // rdx
  int v21; // edi
  unsigned __int64 v22; // rcx
  int v23; // eax
  _QWORD v24[3]; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v5 = a5;
  *a5 = 0LL;
  v8 = a3 - 3;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          v16 = -2147024809;
          v18 = 103LL;
          goto LABEL_18;
        }
        v11 = 0;
      }
      else
      {
        v11 = 1;
      }
    }
    else
    {
      v11 = *(_BYTE *)(a1 + 16) == 0;
    }
  }
  else
  {
    v11 = *(_BYTE *)(a1 + 16);
  }
  if ( !a2 )
  {
    if ( v11 )
      v12 = 0LL;
    else
      v12 = *(_QWORD *)(a1 + 56) - 1LL;
    v13 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(a1 + 48) + 8 * v12);
    v14 = **v13;
    if ( (char *)v14 == (char *)sub_1800BD820 )
      v15 = sub_1800BD820(v13, a4, v5);
    else
      v15 = v14(v13, a4, v5);
    v16 = v15;
    if ( v15 >= 0 )
      return v16;
    v18 = 109LL;
LABEL_18:
    sub_1800E45D0(retaddr, v18, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp", v16);
    return v16;
  }
  a5 = a2;
  sub_180007414(&a5);
  v19 = (_QWORD *)(a1 + 48);
  v21 = sub_1801E3FB4(a1 + 48, v20, &a5, v24);
  sub_1800FC0EC(&a5);
  if ( v21 >= 0 )
  {
    a5 = 0LL;
    v22 = v24[0] + (v11 != 0 ? 1 : -1);
    if ( v22 >= v19[1] )
    {
      v16 = -2147316575;
    }
    else
    {
      sub_1800FC134(&a5, *v19 + 8 * v22);
      v23 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*a5)(a5, a4, v5);
      v16 = v23;
      if ( v23 < 0 )
        sub_1800E45D0(
          retaddr,
          118LL,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
          (unsigned int)v23);
    }
    sub_1800FC0EC(&a5);
    return v16;
  }
  sub_1800E45D0(retaddr, 113LL, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp", (unsigned int)v21);
  return (unsigned int)v21;
}
