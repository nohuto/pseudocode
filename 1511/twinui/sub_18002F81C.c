/*
 * XREFs of sub_18002F81C @ 0x18002F81C
 * Callers:
 *     sub_18002FE80 @ 0x18002FE80 (sub_18002FE80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800301E0 @ 0x1800301E0 (sub_1800301E0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18016FBF0 @ 0x18016FBF0 (sub_18016FBF0.c)
 */

__int64 __fastcall sub_18002F81C(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, __int64 a6)
{
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rbx
  double (__fastcall *v11)(__int64, __int64 *); // rdi
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdi
  __int64 v17; // rbx
  double (__fastcall *v18)(_QWORD, __int64 *); // rdi
  __int64 v19; // rdx
  __int64 v20; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v22; // [rsp+50h] [rbp+18h] BYREF

  v22 = a3;
  if ( !(_DWORD)a2 )
  {
    v17 = a1[74];
    if ( v17 )
    {
      v18 = *(double (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)v17 + 48LL);
      if ( (char *)v18 == (char *)sub_1800301E0 )
        sub_1800301E0(a1[74], &v22);
      else
        v18(a1[74], &v22);
      v13 = sub_18016FBF0(v22, v19, a5, a6);
      v14 = v13;
      if ( v13 >= 0 )
        goto LABEL_17;
      v20 = 359LL;
LABEL_23:
      sub_1800E45D0(retaddr, v20, "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp", (unsigned int)v13);
LABEL_17:
      sub_180008184(&v22);
      return v14;
    }
    return 0LL;
  }
  if ( (_DWORD)a2 != 1 )
    return 0LL;
  v7 = a1[75];
  if ( !v7 || (v8 = sub_18016FBF0(v7, a2, a5, a6), v9 = v8, v8 >= 0) )
  {
    v10 = a1[73];
    if ( !v10 )
      return 0LL;
    v11 = *(double (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 48LL);
    if ( (char *)v11 == (char *)sub_1800301E0 )
      sub_1800301E0(v10, &v22);
    else
      v11(v10, &v22);
    if ( !v22 )
      return 0LL;
    v13 = sub_18016FBF0(v22, v12, a5, a6);
    v14 = v13;
    if ( v13 >= 0 )
    {
      v15 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      return 0LL;
    }
    v20 = 373LL;
    goto LABEL_23;
  }
  sub_1800E45D0(retaddr, 365LL, "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp", (unsigned int)v8);
  return v9;
}
