/*
 * XREFs of sub_180556A84 @ 0x180556A84
 * Callers:
 *     sub_180556D68 @ 0x180556D68 (sub_180556D68.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802523C8 @ 0x1802523C8 (sub_1802523C8.c)
 *     sub_1802CCBAC @ 0x1802CCBAC (sub_1802CCBAC.c)
 *     sub_1804BE244 @ 0x1804BE244 (sub_1804BE244.c)
 *     sub_1805564B4 @ 0x1805564B4 (sub_1805564B4.c)
 *     sub_1805565D0 @ 0x1805565D0 (sub_1805565D0.c)
 *     sub_180556908 @ 0x180556908 (sub_180556908.c)
 *     sub_180557210 @ 0x180557210 (sub_180557210.c)
 */

__int64 __fastcall sub_180556A84(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int128 *v6; // r13
  const wchar_t *v7; // r12
  bool v8; // zf
  __int64 v9; // rax
  int v10; // ebx
  unsigned int v11; // esi
  __int64 v12; // rdi
  __int64 v13; // r8
  __int128 v14; // xmm0
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 *v19; // r8
  __int64 (__fastcall ***v20)(_QWORD, const IID *, _QWORD *); // rbx
  __int64 v22; // [rsp+20h] [rbp-69h] BYREF
  __int64 v23; // [rsp+28h] [rbp-61h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, const IID *, _QWORD *); // [rsp+30h] [rbp-59h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, const IID *, _QWORD *); // [rsp+38h] [rbp-51h] BYREF
  unsigned int v26; // [rsp+40h] [rbp-49h] BYREF
  __int64 (__fastcall ***v27)(_QWORD, const IID *, _QWORD *); // [rsp+48h] [rbp-41h] BYREF
  _QWORD v28[2]; // [rsp+50h] [rbp-39h] BYREF
  __int128 v29; // [rsp+60h] [rbp-29h] BYREF
  int v30; // [rsp+70h] [rbp-19h]
  __int128 v31; // [rsp+80h] [rbp-9h] BYREF
  int v32; // [rsp+90h] [rbp+7h]
  int v33; // [rsp+F0h] [rbp+67h] BYREF
  bool v34; // [rsp+F8h] [rbp+6Fh]
  __int64 v35; // [rsp+100h] [rbp+77h] BYREF
  char v36; // [rsp+108h] [rbp+7Fh] BYREF

  v35 = a3;
  v33 = a1;
  *a4 = 0LL;
  v6 = (__int128 *)&unk_1806A6FA0;
  if ( sub_180556908(a2) )
    v6 = &xmmword_1806A6E60;
  v7 = L"IsFallbackNonOwnerSaveLocation";
  if ( sub_180556908(a2) )
    v7 = L"IsFallbackSaveLocation";
  v8 = (unsigned int)sub_1802CCBAC((__int64)v6, (__int64)&unk_1806A6FA0) == 0;
  v25 = 0LL;
  v9 = *(_QWORD *)a2;
  v34 = !v8;
  v24 = 0LL;
  v27 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(v9 + 104))(a2, &v26);
  v11 = 0;
  if ( v26 )
  {
    while ( 1 )
    {
      if ( v10 < 0 )
        goto LABEL_33;
      v22 = 0LL;
      sub_180008184(&v22);
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 112LL))(a2, v11, &v22);
      if ( v10 >= 0 )
      {
        if ( (unsigned int)sub_180557210(v22) )
          break;
      }
LABEL_26:
      sub_180008184(&v22);
      if ( ++v11 >= v26 )
        goto LABEL_27;
    }
    sub_1800F83FC(&v23, 0LL);
    v12 = v22;
    sub_18004DAB0(&v23);
    v10 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v12 + 176LL))(
            v12,
            &stru_1805F6738,
            &v23);
    if ( v10 < 0
      || (v14 = *v6, v30 = *((_DWORD *)v6 + 4), v29 = v14, v10 = sub_1802523C8((__int64)&v23, &v29, v13, &v33), v10 < 0) )
    {
LABEL_25:
      sub_1800F83B0(&v23);
      goto LABEL_26;
    }
    if ( (_BYTE)v33 )
    {
      sub_180008184((__int64 *)&v25);
      v10 = sub_1805565D0(v22, v15, &v25);
      goto LABEL_25;
    }
    if ( v25 || v24 )
      goto LABEL_25;
    v28[0] = 0LL;
    sub_1801F49F0(v28);
    v10 = sub_1804BE244(&v23, (__int64)&stru_18061FE80, v28);
    if ( v10 >= 0 )
    {
      v10 = sub_1805564B4((__int64)v28, (__int64)v7, v16, &v35);
      if ( v10 >= 0 )
      {
        if ( (_BYTE)v35 )
        {
          sub_180008184((__int64 *)&v24);
          v19 = (__int64 *)&v24;
        }
        else
        {
          if ( !v34 )
            goto LABEL_24;
          if ( v27 )
            goto LABEL_24;
          v32 = 3;
          v31 = xmmword_1806A6E60;
          v10 = sub_1802523C8((__int64)&v23, &v31, v17, &v36);
          if ( v10 < 0 )
            goto LABEL_24;
          sub_180008184((__int64 *)&v27);
          v19 = (__int64 *)&v27;
        }
        v10 = sub_1805565D0(v22, v18, v19);
      }
    }
LABEL_24:
    sub_1801F49F0(v28);
    goto LABEL_25;
  }
LABEL_27:
  if ( v10 >= 0 )
  {
    v20 = v25;
    if ( v25 || (v20 = v24) != 0LL || (v20 = v27) != 0LL )
      v10 = (**v20)(v20, &stru_1805F5EB8, a4);
    else
      v10 = -2144927232;
  }
LABEL_33:
  sub_180008184((__int64 *)&v27);
  sub_180008184((__int64 *)&v24);
  sub_180008184((__int64 *)&v25);
  return (unsigned int)v10;
}
