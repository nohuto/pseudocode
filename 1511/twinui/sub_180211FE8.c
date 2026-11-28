/*
 * XREFs of sub_180211FE8 @ 0x180211FE8
 * Callers:
 *     sub_1802124B8 @ 0x1802124B8 (sub_1802124B8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 *     sub_18020BF64 @ 0x18020BF64 (sub_18020BF64.c)
 *     sub_18020CB5C @ 0x18020CB5C (sub_18020CB5C.c)
 *     sub_1802141BC @ 0x1802141BC (sub_1802141BC.c)
 *     sub_180214728 @ 0x180214728 (sub_180214728.c)
 *     sub_18054BCA8 @ 0x18054BCA8 (sub_18054BCA8.c)
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall sub_180211FE8(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v6; // eax
  int v7; // eax
  unsigned int v8; // r14d
  __int64 v9; // rdi
  int v10; // eax
  int v11; // eax
  void *v12; // rcx
  int v13; // eax
  void *v14; // rcx
  int v15; // edx
  int v16; // r8d
  int v17; // r9d
  int v18; // eax
  int v19; // eax
  __int64 *v20; // rbx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rdx
  _QWORD *v27; // rcx
  __int64 v28; // rax
  __int64 (__fastcall ***v30)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-38h] BYREF
  __int64 v31; // [rsp+40h] [rbp-30h] BYREF
  __int64 v32; // [rsp+48h] [rbp-28h] BYREF
  __int64 v33; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv[3]; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned int v36; // [rsp+B0h] [rbp+40h] BYREF
  _QWORD *v37; // [rsp+B8h] [rbp+48h]
  __int64 (__fastcall ***v38)(_QWORD, void *, __int64 *); // [rsp+C8h] [rbp+58h] BYREF

  v37 = a2;
  pv[1] = (LPVOID)-2LL;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  if ( *(_QWORD *)(a1 + 24) )
  {
    v31 = 0LL;
    sub_180008184(&v31);
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 24) + 48LL))(*(_QWORD *)(a1 + 24), &v31);
    if ( v6 < 0 )
    {
      sub_180214728(retaddr, 1259LL, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", (unsigned int)v6);
      __debugbreak();
    }
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v31 + 56LL))(v31, &v36);
    if ( v7 < 0 )
    {
      sub_180214728(retaddr, 1261LL, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", (unsigned int)v7);
      __debugbreak();
    }
    v8 = 0;
    if ( v36 )
    {
      while ( 1 )
      {
        v33 = 0LL;
        v32 = 0LL;
        v9 = v31;
        sub_180008184(&v32);
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, v8, &v32);
        if ( v10 < 0 )
          break;
        sub_180008184(&v33);
        v11 = SHELL32_924(v32, a3, &v33);
        v12 = retaddr;
        if ( v11 < 0 )
          goto LABEL_31;
        sub_180008184(&v32);
        v30 = 0LL;
        sub_180008184((__int64 *)&v30);
        v13 = SHELL32_923(v33, &stru_1805F5EB8, &v30);
        v14 = retaddr;
        if ( v13 < 0 )
          goto LABEL_30;
        v38 = 0LL;
        sub_180008184((__int64 *)&v38);
        v18 = sub_18054BCA8((_DWORD)v30, v15, v16, v17, (__int64)&v38);
        if ( v18 < 0 )
        {
          v13 = sub_180214728(retaddr, 1277LL, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", (unsigned int)v18);
LABEL_30:
          v11 = sub_180214728(v14, 1275LL, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", (unsigned int)v13);
LABEL_31:
          sub_180214728(v12, 1268LL, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", (unsigned int)v11);
          __debugbreak();
        }
        v19 = sub_18020BF64(v30, v38);
        if ( v19 < 0 )
        {
          sub_180214728(retaddr, 1278LL, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", (unsigned int)v19);
          __debugbreak();
        }
        v20 = sub_18020CB5C(pv, v38);
        v21 = a2[1];
        v22 = a2[2];
        if ( v21 == v22 && !((v22 - v21) >> 3) )
        {
          v23 = (v21 - *a2) >> 3;
          if ( v23 == 0x1FFFFFFFFFFFFFFFLL )
            sub_18014B608("vector<T> too long");
          v24 = v23 + 1;
          v25 = (v22 - *a2) >> 3;
          if ( 0x1FFFFFFFFFFFFFFFLL - (v25 >> 1) >= v25 )
            v26 = (v25 >> 1) + v25;
          else
            v26 = 0LL;
          if ( v26 < v24 )
            v26 = v24;
          sub_1802141BC(a2, v26);
        }
        v27 = (_QWORD *)a2[1];
        if ( v27 )
        {
          v28 = *v20;
          *v20 = 0LL;
          *v27 = v28;
        }
        a2[1] += 8LL;
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
        sub_180008184((__int64 *)&v38);
        sub_180008184((__int64 *)&v30);
        sub_180008184(&v33);
        if ( ++v8 >= v36 )
          goto LABEL_33;
      }
      sub_180214728(retaddr, 1267LL, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", (unsigned int)v10);
    }
LABEL_33:
    sub_180008184(&v31);
  }
  return a2;
}
