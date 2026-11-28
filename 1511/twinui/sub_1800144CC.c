/*
 * XREFs of sub_1800144CC @ 0x1800144CC
 * Callers:
 *     sub_180014270 @ 0x180014270 (sub_180014270.c)
 *     sub_180599C90 @ 0x180599C90 (sub_180599C90.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800119C0 @ 0x1800119C0 (sub_1800119C0.c)
 *     sub_180012D00 @ 0x180012D00 (sub_180012D00.c)
 *     sub_180012D60 @ 0x180012D60 (sub_180012D60.c)
 *     sub_180014838 @ 0x180014838 (sub_180014838.c)
 *     sub_1800150B8 @ 0x1800150B8 (sub_1800150B8.c)
 *     sub_18001538C @ 0x18001538C (sub_18001538C.c)
 *     sub_180017B40 @ 0x180017B40 (sub_180017B40.c)
 *     sub_180017DB8 @ 0x180017DB8 (sub_180017DB8.c)
 *     sub_180017E10 @ 0x180017E10 (sub_180017E10.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180599DBC @ 0x180599DBC (sub_180599DBC.c)
 */

__int64 __fastcall sub_1800144CC(_QWORD *a1)
{
  _QWORD *v1; // r12
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64); // rdi
  int v5; // eax
  int v6; // edi
  __int64 (__fastcall *v7)(__int64, int, __int64); // r14
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64); // rdi
  int v11; // eax
  __int64 (__fastcall *v12)(__int64, int, __int64); // r14
  int v13; // eax
  __int64 v14; // r8
  int v15; // ebx
  unsigned __int64 v16; // r15
  unsigned __int64 i; // r14
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, __int64 *); // rdi
  int v21; // eax
  __int64 v22; // r8
  int v23; // ebx
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, __int64, __int64 *, _DWORD *); // r14
  int v27; // eax
  unsigned int v28; // eax
  __int64 v29; // [rsp+38h] [rbp-39h] BYREF
  __int64 v30; // [rsp+40h] [rbp-31h] BYREF
  __int64 v31; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v32[8]; // [rsp+50h] [rbp-21h] BYREF
  _QWORD v33[2]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v34; // [rsp+68h] [rbp-9h]

  v1 = a1 + 14;
  sub_180017DB8(a1 + 14);
  v3 = a1[3];
  if ( v3 && a1[4] )
  {
    v30 = 0LL;
    sub_1800150B8(&v30);
    v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 112LL);
    if ( v4 == sub_180012D00 )
      v5 = sub_180012D00(v3);
    else
      v5 = ((__int64 (__fastcall *)(__int64, __int64 *))v4)(v3, &v30);
    v6 = v5;
    if ( v5 >= 0 )
    {
      do
      {
        v7 = *(__int64 (__fastcall **)(__int64, int, __int64))(*(_QWORD *)v30 + 24LL);
        if ( v7 == sub_1800119C0 )
          v8 = sub_1800119C0(v30, 1, (__int64)v33);
        else
          v8 = v7(v30, 1, (__int64)v33);
        if ( v8 < 0 )
          break;
        v25 = a1[4];
        v29 = 0LL;
        sub_1800CA7D0(&v29);
        v26 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *, _DWORD *))(*(_QWORD *)v25 + 136LL);
        if ( v26 == sub_180012D60 )
          v27 = sub_180012D60(v25, v34, &v29, 0LL);
        else
          v27 = v26(v25, v34, &v29, 0LL);
        if ( ((v27 + 0x80000000) & 0x80000000) == 0 && v27 != -2147319765 )
          v6 = v27;
        if ( v6 >= 0 )
          v6 = sub_180014838(a1, v34, v33[0], v29);
        sub_1800CA7D0(&v29);
      }
      while ( v6 >= 0 );
      v1 = a1 + 14;
    }
    sub_1800150B8(&v30);
    if ( v6 >= 0 )
    {
      v9 = a1[4];
      v30 = 0LL;
      sub_1800150B8(&v30);
      v10 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 112LL);
      if ( v10 == sub_180012D00 )
        v11 = sub_180012D00(v9);
      else
        v11 = ((__int64 (__fastcall *)(__int64, __int64 *))v10)(v9, &v30);
LABEL_13:
      v6 = v11;
      while ( v6 >= 0 )
      {
        v12 = *(__int64 (__fastcall **)(__int64, int, __int64))(*(_QWORD *)v30 + 24LL);
        v13 = v12 == sub_1800119C0 ? sub_1800119C0(v30, 1, (__int64)v33) : v12(v30, 1, (__int64)v33);
        if ( v13 < 0 )
          break;
        v29 = v34;
        v31 = 0LL;
        sub_180007414(&v29);
        v15 = sub_18001538C(v1, &v29, v14, v32);
        sub_180008184(&v29);
        sub_180017E10(&v31);
        if ( (int)(v15 + 0x80000000) >= 0 && v15 != -2147319765 )
          v6 = v15;
        if ( v6 < 0 )
          break;
        if ( v15 == -2147319765 )
        {
          v11 = sub_180014838(a1, v34, 0LL, v33[0]);
          goto LABEL_13;
        }
      }
      sub_1800150B8(&v30);
      if ( v6 >= 0 )
      {
        v16 = a1[11];
        for ( i = 0LL; i < v16; ++i )
        {
          if ( v6 < 0 )
            break;
          v18 = a1[10];
          v29 = 0LL;
          v19 = *(_QWORD *)(v18 + 8 * i);
          sub_180008184(&v29);
          v20 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 24LL);
          if ( (char *)v20 == (char *)sub_180017B40 )
            v21 = sub_180017B40(v19, &v29);
          else
            v21 = v20(v19, &v29);
          v6 = v21;
          if ( v21 >= 0 )
          {
            v30 = v29;
            v31 = 0LL;
            sub_180007414(&v30);
            v23 = sub_18001538C(v1, &v30, v22, v32);
            sub_180008184(&v30);
            sub_180017E10(&v31);
            if ( (int)(v23 + 0x80000000) >= 0 && v23 != -2147319765 )
              v6 = v23;
            if ( v6 >= 0 && v23 == -2147319765 )
            {
              v28 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1[10] + 8 * i) + 32LL))(*(_QWORD *)(a1[10] + 8 * i));
              v6 = sub_180599DBC(a1, v29, v28);
            }
          }
          sub_180008184(&v29);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147319767;
  }
  return (unsigned int)v6;
}
