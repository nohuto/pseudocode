/*
 * XREFs of sub_180125B00 @ 0x180125B00
 * Callers:
 *     sub_180021580 @ 0x180021580 (sub_180021580.c)
 *     sub_1800D5FD0 @ 0x1800D5FD0 (sub_1800D5FD0.c)
 * Callees:
 *     sub_180007D80 @ 0x180007D80 (sub_180007D80.c)
 *     sub_18003E83C @ 0x18003E83C (sub_18003E83C.c)
 *     sub_18003EBE0 @ 0x18003EBE0 (sub_18003EBE0.c)
 *     sub_18003EC70 @ 0x18003EC70 (sub_18003EC70.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800BE4E0 @ 0x1800BE4E0 (sub_1800BE4E0.c)
 *     sub_1800BF4D0 @ 0x1800BF4D0 (sub_1800BF4D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180125B00(__int64 a1, int a2, __int64 a3)
{
  __int64 (__fastcall *v6)(__int64, __int64); // rbp
  int v7; // ebx
  __int64 v9; // rsi
  __int64 (__fastcall *v10)(__int64, _QWORD *); // rbp
  int v11; // eax
  __int64 v12; // rsi
  _QWORD *(__fastcall *v13)(__int64, volatile signed __int32 **); // rbp
  __int64 *v14; // rax
  __int64 v15; // rbp
  __int64 (__fastcall *v16)(__int64, __int64); // rbx
  int v17; // eax
  __int64 v18; // rbx
  volatile signed __int32 **v19; // rdi
  __int64 (__fastcall *v20)(__int64, __int64); // rsi
  int v21; // eax
  int v22; // r9d
  int v23; // edx
  int v24; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v26; // [rsp+40h] [rbp+8h] BYREF
  char v27; // [rsp+58h] [rbp+20h] BYREF

  v6 = *(__int64 (__fastcall **)(__int64, __int64))(**(_QWORD **)(a1 + 64) + 32LL);
  if ( v6 == sub_1800BF4D0 )
    sub_1800BF4D0(*(_QWORD *)(a1 + 64), (__int64)&v27);
  else
    v6(*(_QWORD *)(a1 + 64), (__int64)&v27);
  if ( a2 == *(_DWORD *)(a1 + 88) )
    goto LABEL_4;
  *(_DWORD *)(a1 + 88) = a2;
  if ( a2 == 1 )
  {
    v9 = *(_QWORD *)(a1 + 48);
    sub_1800FC0EC((volatile signed __int32 **)(a1 + 72));
    v10 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 184LL);
    if ( v10 == sub_1800BE4E0 )
      v11 = sub_1800BE4E0(v9, (_QWORD *)(a1 + 72));
    else
      v11 = v10(v9, (_QWORD *)(a1 + 72));
    v7 = v11;
    if ( v11 < 0 )
    {
      v22 = v11;
      v23 = 46;
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 48);
      v13 = *(_QWORD *(__fastcall **)(__int64, volatile signed __int32 **))(**(_QWORD **)(a1 + 40) + 96LL);
      if ( (char *)v13 == (char *)sub_180007D80 )
        v14 = sub_180007D80(*(_QWORD *)(a1 + 40), &v26);
      else
        v14 = v13(*(_QWORD *)(a1 + 40), &v26);
      v15 = *v14;
      v16 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 208LL);
      if ( v16 == sub_18003EC70 )
        v17 = sub_18003EC70(v12, v15);
      else
        v17 = v16(v12, v15);
      v7 = v17;
      sub_1800FC0EC(&v26);
      if ( v7 < 0 )
      {
        v22 = v7;
        v23 = 47;
      }
      else
      {
        v18 = *(_QWORD *)(a1 + 48);
        v19 = (volatile signed __int32 **)(a1 + 80);
        sub_1800B27BC(v19);
        v20 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 240LL);
        if ( v20 == sub_18003EBE0 )
          v21 = sub_18003EBE0(v18, (__int64)v19);
        else
          v21 = v20(v18, (__int64)v19);
        v7 = v21;
        if ( v21 >= 0 )
          goto LABEL_4;
        v22 = v21;
        v23 = 48;
      }
    }
LABEL_28:
    sub_1800E45D0(
      (int)retaddr,
      v23,
      (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
      v22);
    goto LABEL_5;
  }
  v24 = sub_18003E83C(a1, a3);
  v7 = v24;
  if ( v24 < 0 )
  {
    v22 = v24;
    v23 = 52;
    goto LABEL_28;
  }
LABEL_4:
  v7 = 0;
LABEL_5:
  sub_180133920(&v27);
  return (unsigned int)v7;
}
