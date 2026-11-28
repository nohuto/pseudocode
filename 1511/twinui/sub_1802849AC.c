/*
 * XREFs of sub_1802849AC @ 0x1802849AC
 * Callers:
 *     sub_180283F80 @ 0x180283F80 (sub_180283F80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800CEB98 @ 0x1800CEB98 (sub_1800CEB98.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180114274 @ 0x180114274 (sub_180114274.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180284064 @ 0x180284064 (sub_180284064.c)
 *     sub_180284570 @ 0x180284570 (sub_180284570.c)
 *     sub_180284674 @ 0x180284674 (sub_180284674.c)
 *     sub_1802854CC @ 0x1802854CC (sub_1802854CC.c)
 *     sub_180287914 @ 0x180287914 (sub_180287914.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802849AC(__int64 *a1, volatile signed __int32 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  __int64 v7; // r8
  _QWORD *v8; // r14
  __int64 v9; // rcx
  _QWORD *v10; // rbx
  _QWORD *v11; // r12
  __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // eax
  int v15; // edx
  _RTL_CRITICAL_SECTION *v17; // [rsp+38h] [rbp-18h] BYREF
  char v18; // [rsp+40h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]
  __int64 *v20; // [rsp+80h] [rbp+30h] BYREF
  __int64 v21; // [rsp+90h] [rbp+40h] BYREF

  v20 = a1;
  sub_1800CEB98((__int64)&v17, &v20);
  v4 = sub_180114274((__int64)(a1 + 4));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 65;
LABEL_12:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp", v4);
    goto LABEL_22;
  }
  a1[24] = 0LL;
  a1[25] = 0LL;
  a1[26] = 0LL;
  qword_180761990 = (__int64)a1;
  sub_1800B55AC(a1 + 27, (__int64)a2);
  v4 = sub_180284064((__int64)(a1 + 10), a2, v7);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 75;
    goto LABEL_12;
  }
  v8 = a1 + 29;
  sub_180008184(a1 + 29);
  v4 = sub_1802854CC(v9, a1 + 29);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 77;
    goto LABEL_12;
  }
  if ( a1 )
    v10 = a1 + 1;
  else
    v10 = 0LL;
  v11 = a1 + 28;
  sub_180008184(a1 + 28);
  v4 = sub_180287914(v10, *v8, v12, a1 + 28);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 78;
    goto LABEL_12;
  }
  v21 = 0LL;
  sub_180008184(&v21);
  v14 = (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*v11)(*v11, &unk_1806B15A8, &v21);
  v5 = v14;
  if ( v14 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v8 + 136LL))(*v8, v21);
    v14 = sub_180284674((__int64)a1);
    v5 = v14;
    if ( v14 >= 0 )
    {
      v20 = 0LL;
      sub_180008184((__int64 *)&v20);
      if ( (*(int (__fastcall **)(volatile signed __int32 *, __int64 **))(*(_QWORD *)a2 + 72LL))(a2, &v20) >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v11 + 48LL))(*v11, v20);
      v18 = 0;
      v5 = 0;
      sub_180008184((__int64 *)&v20);
      goto LABEL_21;
    }
    v15 = 84;
  }
  else
  {
    v15 = 81;
  }
  sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp", v14);
LABEL_21:
  sub_180008184(&v21);
LABEL_22:
  if ( v18 )
  {
    v18 = 0;
    sub_180284570(v17, v13);
  }
  return v5;
}
