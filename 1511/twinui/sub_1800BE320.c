/*
 * XREFs of sub_1800BE320 @ 0x1800BE320
 * Callers:
 *     sub_1800BC8F0 @ 0x1800BC8F0 (sub_1800BC8F0.c)
 *     sub_1800BE2C0 @ 0x1800BE2C0 (sub_1800BE2C0.c)
 * Callees:
 *     sub_1800BD110 @ 0x1800BD110 (sub_1800BD110.c)
 *     sub_1800BDA60 @ 0x1800BDA60 (sub_1800BDA60.c)
 *     sub_1800BDD20 @ 0x1800BDD20 (sub_1800BDD20.c)
 *     sub_1800BE05C @ 0x1800BE05C (sub_1800BE05C.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180528AF0 @ 0x180528AF0 (sub_180528AF0.c)
 */

__int64 __fastcall sub_1800BE320(__int64 a1, __int64 a2, volatile signed __int32 *a3)
{
  __int64 (__fastcall *v6)(_QWORD *, volatile signed __int32 *); // rdi
  char v7; // al
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64, __int64, __int64); // rdi
  int v10; // eax
  int v11; // edi
  __int64 v12; // r15
  bool (__fastcall *v13)(__int64, __int64, __int64); // rdi
  bool v14; // al
  bool v15; // r14
  int v16; // eax
  int v17; // eax
  __int64 v18; // rsi
  bool v20; // zf
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  int v30; // [rsp+50h] [rbp+8h] BYREF
  __int64 v31; // [rsp+60h] [rbp+18h] BYREF

  v6 = *(__int64 (__fastcall **)(_QWORD *, volatile signed __int32 *))(**(_QWORD **)(a1 + 48) + 32LL);
  if ( v6 == sub_1800BD110 )
    v7 = sub_1800BD110(*(_QWORD **)(a1 + 48), a3);
  else
    v7 = v6(*(_QWORD **)(a1 + 48), a3);
  if ( !v7 )
  {
    sub_1800E45D0(retaddr, 360LL, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", 2147942487LL);
    return 2147942487LL;
  }
  v8 = *(_QWORD *)a2;
  v31 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(v8 + 336))(a2, &v31) < 0 )
  {
    v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(**(_QWORD **)(a1 + 64) + 56LL);
    if ( v9 == sub_1800BDD20 )
      v10 = sub_1800BDD20(*(_QWORD *)(a1 + 64), a2, (__int64)a3);
    else
      v10 = v9(*(_QWORD *)(a1 + 64), a2, (__int64)a3);
    v11 = v10;
    if ( v10 < 0 )
    {
      v24 = 381LL;
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 104);
      v13 = *(bool (__fastcall **)(__int64, __int64, __int64))(**(_QWORD **)(a1 + 64) + 24LL);
      if ( v13 == sub_1800BDA60 )
        v14 = sub_1800BDA60(*(_QWORD *)(a1 + 64), a2, *(_QWORD *)(a1 + 104));
      else
        v14 = v13(*(_QWORD *)(a1 + 64), a2, *(_QWORD *)(a1 + 104));
      v15 = v14;
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)a2 + 72LL))(a2, 2LL, !v14);
      v11 = v16;
      if ( v16 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          411LL,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
          (unsigned int)v16);
      }
      else
      {
        if ( v15 )
        {
          v17 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 312LL))(a2, &v30);
          if ( v17 < 0 )
          {
            sub_180145174(
              retaddr,
              420LL,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
              (unsigned int)v17);
          }
          else if ( v30 )
          {
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 104LL))(
              *(_QWORD *)(a1 + 64),
              a2,
              v12);
          }
        }
        v11 = 0;
      }
      if ( v11 >= 0 )
        goto LABEL_17;
      v24 = 382LL;
    }
    v23 = (unsigned int)v11;
    goto LABEL_40;
  }
  v20 = (unsigned int)sub_1800C113C(v31, a2) == 0;
  v21 = **(_QWORD **)(a1 + 64);
  if ( v20 )
  {
    v27 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(v21 + 96))(*(_QWORD *)(a1 + 64), a2, v31);
    v11 = v27;
    if ( v27 < 0 )
    {
      v23 = (unsigned int)v27;
      v24 = 375LL;
      goto LABEL_40;
    }
    v28 = sub_1800BE05C(a1, a2, *(_QWORD *)(a1 + 104));
    v11 = v28;
    if ( v28 < 0 )
    {
      v23 = (unsigned int)v28;
      v24 = 376LL;
      goto LABEL_40;
    }
  }
  else
  {
    v22 = (*(__int64 (__fastcall **)(_QWORD, __int64, volatile signed __int32 *))(v21 + 56))(
            *(_QWORD *)(a1 + 64),
            a2,
            a3);
    v11 = v22;
    if ( v22 < 0 )
    {
      v23 = (unsigned int)v22;
      v24 = 368LL;
LABEL_40:
      sub_1800E45D0(retaddr, v24, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v23);
      goto LABEL_17;
    }
    v25 = sub_1800BE05C(a1, a2, *(_QWORD *)(a1 + 104));
    v11 = v25;
    if ( v25 < 0 )
    {
      v23 = (unsigned int)v25;
      v24 = 369LL;
      goto LABEL_40;
    }
    v26 = sub_180528AF0(a1, a2);
    v11 = v26;
    if ( v26 < 0 )
    {
      v23 = (unsigned int)v26;
      v24 = 370LL;
      goto LABEL_40;
    }
  }
LABEL_17:
  v18 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v11;
}
