/*
 * XREFs of sub_1800D8A30 @ 0x1800D8A30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180015C40 @ 0x180015C40 (sub_180015C40.c)
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800D8850 @ 0x1800D8850 (sub_1800D8850.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D8A30(__int64 a1, __int64 a2, __int64 a3)
{
  volatile signed __int32 **v3; // r15
  IUnknown *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rdx
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 *v11; // r14
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  int v16; // eax
  int (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-10h] BYREF
  __int64 v18; // [rsp+28h] [rbp-8h] BYREF
  void *retaddr; // [rsp+58h] [rbp+28h]
  __int64 (__fastcall ***v20)(_QWORD, void *, void **); // [rsp+60h] [rbp+30h] BYREF
  void *v21; // [rsp+78h] [rbp+48h] BYREF

  v3 = (volatile signed __int32 **)(a1 + 104);
  if ( !*(_QWORD *)(a1 + 104) )
    return 0LL;
  v6 = (IUnknown *)(a1 - 128);
  if ( (unsigned __int8)sub_1800D8850(a1 - 128) )
  {
    v11 = (__int64 *)(v7 + 96);
    v12 = *(_QWORD *)(v7 + 96);
    if ( !v12 )
    {
      v8 = 1070LL;
      goto LABEL_6;
    }
    v17 = 0LL;
    sub_180008184((__int64 *)&v17);
    v13 = (*(__int64 (__fastcall **)(__int64, int (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v12 + 120LL))(
            v12,
            &v17);
    v9 = v13;
    if ( v13 < 0 )
    {
      sub_1800E45D0(retaddr, 1073LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v13);
      goto LABEL_10;
    }
    if ( a3 == sub_1800C00A0(v17) )
    {
      v18 = *v11;
      v14 = v18;
      sub_180007414(&v18);
      sub_1800B27BC(v3);
      sub_180008184(v11);
      v21 = 0LL;
      sub_180008184((__int64 *)&v21);
      v15 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v14 + 40LL))(v14, &v21);
      v9 = v15;
      if ( v15 < 0 )
      {
        sub_1800E45D0(retaddr, 1085LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v15);
        goto LABEL_9;
      }
      v20 = 0LL;
      sub_180008184((__int64 *)&v20);
      v16 = sub_180015C40(v6, &qword_180602E30, (__int64)&unk_1805FD690, &v20);
      v9 = v16;
      if ( v16 < 0 )
      {
        v10 = 1088LL;
        goto LABEL_8;
      }
      v16 = (*v20)[7](v20, v21, (void **)4);
      v9 = v16;
      if ( v16 < 0 )
      {
        v10 = 1089LL;
        goto LABEL_8;
      }
      v16 = sub_180015F2C((__int64)v6, v20);
      v9 = v16;
      if ( v16 < 0 )
      {
        v10 = 1090LL;
LABEL_8:
        sub_1800E45D0(retaddr, v10, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v16);
        sub_180008184((__int64 *)&v20);
LABEL_9:
        sub_180008184((__int64 *)&v21);
        sub_180008184(&v18);
LABEL_10:
        sub_180008184((__int64 *)&v17);
        return v9;
      }
      sub_180008184((__int64 *)&v20);
      sub_180008184((__int64 *)&v21);
      sub_180008184(&v18);
    }
    sub_180008184((__int64 *)&v17);
    return 0LL;
  }
  v8 = 1069LL;
LABEL_6:
  v9 = -2147019873;
  sub_1800E45D0(retaddr, v8, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", 2147947423LL);
  return v9;
}
