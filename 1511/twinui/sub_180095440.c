/*
 * XREFs of sub_180095440 @ 0x180095440
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003BEA0 @ 0x18003BEA0 (sub_18003BEA0.c)
 *     sub_18004A30C @ 0x18004A30C (sub_18004A30C.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180095440(__int64 a1, int a2, VARIANTARG *a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v7; // rdx
  bool v8; // zf
  __int16 v9; // ax
  LONG v10; // eax
  __int64 v11; // rdx
  int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // r9
  volatile signed __int32 *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  volatile signed __int32 *v19; // rdi
  const OLECHAR *v20; // rcx
  int v21; // eax
  __int64 v22; // rdx
  __int16 v23; // ax
  const OLECHAR *v24; // rcx
  int v25; // eax
  HRESULT inited; // eax
  int v27; // r14d
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  volatile signed __int32 *v31; // [rsp+20h] [rbp-60h] BYREF
  volatile signed __int32 *v32; // [rsp+28h] [rbp-58h] BYREF
  __int128 v33; // [rsp+30h] [rbp-50h] BYREF
  __int128 v34; // [rsp+40h] [rbp-40h]
  DOUBLE prgn[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v36; // [rsp+60h] [rbp-20h]
  void *retaddr; // [rsp+A8h] [rbp+28h]

  a3->vt = 0;
  if ( a2 < 30031 && a2 >= 30018 || a2 > 30044 )
    return 0LL;
  v7 = (unsigned int)(a2 - 30001);
  switch ( (int)v7 )
  {
    case 0:
      v25 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)(a1 + 8) + 40LL))(a1 + 8, &v33);
      v12 = v25;
      if ( v25 >= 0 )
      {
        *(_OWORD *)prgn = v33;
        v36 = v34;
        inited = InitVariantFromDoubleArray(prgn, 4u, a3);
        v12 = inited;
        if ( inited < 0 )
          sub_1800E45D0(
            retaddr,
            87LL,
            "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
            (unsigned int)inited);
      }
      else
      {
        sub_1800E45D0(
          retaddr,
          84LL,
          "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
          (unsigned int)v25);
      }
      goto LABEL_24;
    case 2:
      v10 = *(_DWORD *)(a1 + 100);
      a3->vt = 3;
      a3->lVal = v10;
      return 0LL;
    case 4:
      v31 = 0LL;
      sub_1800905C0(&v31, v7, (__int64)a3, a4);
      v12 = sub_18004A30C(a1, (__int64)&dword_1805EEBE0, &v31);
      if ( v12 < 0 )
        goto LABEL_23;
      v19 = v31;
      v33 = 0uLL;
      *(_QWORD *)&v34 = 0LL;
      sub_1800C57DC(&v33);
      *((_QWORD *)&v33 + 1) = -1LL;
      *(_QWORD *)&v34 = -1LL;
      (*(void (__fastcall **)(volatile signed __int32 *, __int128 *))(*(_QWORD *)v19 + 360LL))(v19, &v33);
      v20 = &pszDefault;
      if ( (_QWORD)v33 )
        v20 = (const OLECHAR *)v33;
      v21 = sub_18003BEA0(v20, a3);
      v12 = v21;
      if ( v21 >= 0 )
        goto LABEL_20;
      v22 = 64LL;
      goto LABEL_19;
    case 7:
      v31 = 0LL;
      sub_1800905C0(&v31, v7, (__int64)a3, a4);
      v12 = sub_18004A30C(a1, (__int64)&dword_1805EEBE0, &v31);
      if ( v12 >= 0 )
      {
        v27 = 0;
        (*(void (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)v31 + 280LL))(
          v31,
          &v32);
        if ( (*(unsigned __int8 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 304LL))(v31)
          && (!v32 || !(*(unsigned __int8 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 168LL))(v32)) )
        {
          v27 = 1;
        }
        a3->vt = 11;
        if ( v27 )
          v23 = -1;
        else
          v23 = 0;
        a3->iVal = v23;
        v12 = 0;
        sub_1800905C0(&v32, v28, v29, v30);
      }
      goto LABEL_23;
    case 8:
      v8 = (*(_BYTE *)(a1 + 96) & 2) == 0;
      a3->vt = 11;
      if ( !v8 )
        goto LABEL_8;
      goto LABEL_34;
    case 9:
      a3->vt = 11;
      goto LABEL_8;
    case 10:
      v31 = 0LL;
      sub_1800905C0(&v31, v7, (__int64)a3, a4);
      v12 = sub_18004A30C(a1, (__int64)&dword_1805EEBE0, &v31);
      if ( v12 < 0 )
        goto LABEL_23;
      v15 = v31;
      v33 = 0uLL;
      *(_QWORD *)&v34 = 0LL;
      sub_1800C57DC(&v33);
      *((_QWORD *)&v33 + 1) = -1LL;
      *(_QWORD *)&v34 = -1LL;
      if ( (*(int (__fastcall **)(volatile signed __int32 *, __int128 *))(*(_QWORD *)v15 + 368LL))(v15, &v33) < 0 )
      {
        sub_1800C57DC(&v33);
        sub_1800905C0(&v31, v16, v17, v18);
        return 0LL;
      }
      v24 = &pszDefault;
      if ( (_QWORD)v33 )
        v24 = (const OLECHAR *)v33;
      v21 = sub_18003BEA0(v24, a3);
      v12 = v21;
      if ( v21 < 0 )
      {
        v22 = 76LL;
LABEL_19:
        sub_1800E45D0(retaddr, v22, "shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", (unsigned int)v21);
      }
LABEL_20:
      sub_1800C57DC(&v33);
LABEL_23:
      sub_1800905C0(&v31, v11, v13, v14);
LABEL_24:
      result = (unsigned int)v12;
      break;
    case 15:
      v8 = (*(_BYTE *)(a1 + 96) & 8) == 0;
      goto LABEL_7;
    case 16:
      v8 = (*(_BYTE *)(a1 + 96) & 4) == 0;
      a3->vt = 11;
      if ( v8 )
        goto LABEL_34;
      goto LABEL_8;
    case 30:
      v8 = (*(_BYTE *)(a1 + 96) & 1) == 0;
LABEL_7:
      a3->vt = 11;
      if ( !v8 )
        goto LABEL_8;
      goto LABEL_34;
    case 33:
      v8 = *(_BYTE *)(a1 + 96) >= 0;
      a3->vt = 11;
      if ( !v8 )
        goto LABEL_8;
      goto LABEL_34;
    case 34:
      v8 = (*(_BYTE *)(a1 + 96) & 0x40) == 0;
      a3->vt = 11;
      if ( !v8 )
        goto LABEL_8;
      goto LABEL_34;
    case 35:
      v8 = (*(_BYTE *)(a1 + 96) & 0x10) == 0;
      a3->vt = 11;
      if ( !v8 )
        goto LABEL_8;
      goto LABEL_34;
    case 36:
      v8 = (*(_BYTE *)(a1 + 96) & 0x20) == 0;
      a3->vt = 11;
      if ( !v8 )
        goto LABEL_8;
      goto LABEL_34;
    case 43:
      v8 = *(_DWORD *)(a1 + 100) == 50032;
      a3->vt = 11;
      if ( v8 )
LABEL_8:
        v9 = -1;
      else
LABEL_34:
        v9 = 0;
      a3->iVal = v9;
      return 0LL;
    default:
      return 0LL;
  }
  return result;
}
