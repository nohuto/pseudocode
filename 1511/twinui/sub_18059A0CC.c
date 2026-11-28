/*
 * XREFs of sub_18059A0CC @ 0x18059A0CC
 * Callers:
 *     sub_180509CE8 @ 0x180509CE8 (sub_180509CE8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180013DA0 @ 0x180013DA0 (sub_180013DA0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18059A0CC(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  __int64 v10; // rdi
  int v11; // eax
  int v12; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF
  __int64 v16; // [rsp+58h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  v15 = 0LL;
  sub_1800CA7D0(&v15);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v3 + 88LL))(
         v3,
         a2,
         &unk_18060B958,
         &v15);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 282;
LABEL_12:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\applayout\\lib\\applayoutoperation.cpp", v7);
    goto LABEL_13;
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15) == 1 )
  {
    v16 = 0LL;
    v10 = v15;
    sub_180008184(&v16);
    v11 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v10 + 40LL))(v10, &unk_1805F0E38, &v16);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v11 = sub_180013DA0(a1, v16, a3);
      v8 = v11;
      if ( v11 >= 0 )
      {
LABEL_9:
        sub_180008184(&v16);
        goto LABEL_13;
      }
      v12 = 287;
    }
    else
    {
      v12 = 286;
    }
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\applayout\\lib\\applayoutoperation.cpp", v11);
    goto LABEL_9;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 240LL))(*(_QWORD *)(a1 + 32), a2);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 292;
    goto LABEL_12;
  }
LABEL_13:
  sub_1800CA7D0(&v15);
  return v8;
}
