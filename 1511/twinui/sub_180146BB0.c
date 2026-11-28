/*
 * XREFs of sub_180146BB0 @ 0x180146BB0
 * Callers:
 *     sub_180146740 @ 0x180146740 (sub_180146740.c)
 * Callees:
 *     sub_180006C34 @ 0x180006C34 (sub_180006C34.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18013F7D8 @ 0x18013F7D8 (sub_18013F7D8.c)
 *     sub_18013F820 @ 0x18013F820 (sub_18013F820.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     sub_180145F90 @ 0x180145F90 (sub_180145F90.c)
 *     sub_180146A3C @ 0x180146A3C (sub_180146A3C.c)
 *     sub_1801472F0 @ 0x1801472F0 (sub_1801472F0.c)
 *     sub_180147350 @ 0x180147350 (sub_180147350.c)
 *     sub_1801474A0 @ 0x1801474A0 (sub_1801474A0.c)
 *     sub_180147664 @ 0x180147664 (sub_180147664.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B93EC @ 0x1802B93EC (sub_1802B93EC.c)
 *     sub_1802B9480 @ 0x1802B9480 (sub_1802B9480.c)
 */

__int64 __fastcall sub_180146BB0(RTL_SRWLOCK *a1, __int64 a2, unsigned int a3)
{
  RTL_SRWLOCK *v3; // r13
  RTL_SRWLOCK *v6; // r12
  __int64 v7; // rdi
  __int64 v8; // r8
  int v9; // r14d
  __int64 (__fastcall *v10)(__int64); // rbx
  int v11; // eax
  __int64 (__fastcall *v12)(__int64); // rbx
  DWORD v13; // eax
  DWORD v14; // esi
  int v15; // eax
  int v16; // eax
  __int64 (__fastcall *v17)(__int64, int *); // rbx
  int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // r13
  __int64 v21; // r14
  unsigned int v22; // r12d
  int v23; // ecx
  __int64 (__fastcall *v24)(__int64, int *); // rbx
  int v25; // eax
  __int64 (__fastcall *v26)(__int64); // rbx
  char v27; // al
  __int64 v28; // r8
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  DWORD v33; // [rsp+40h] [rbp-89h]
  _BYTE v34[12]; // [rsp+44h] [rbp-85h] BYREF
  unsigned __int64 v35; // [rsp+50h] [rbp-79h] BYREF
  __int64 v36; // [rsp+58h] [rbp-71h] BYREF
  int v37; // [rsp+60h] [rbp-69h]
  __int64 v38; // [rsp+68h] [rbp-61h] BYREF
  RTL_SRWLOCK *v39; // [rsp+70h] [rbp-59h] BYREF
  unsigned int v40; // [rsp+78h] [rbp-51h]
  RTL_SRWLOCK *v41; // [rsp+80h] [rbp-49h] BYREF
  int v42; // [rsp+88h] [rbp-41h]
  RTL_SRWLOCK *v43; // [rsp+90h] [rbp-39h] BYREF
  int v44; // [rsp+98h] [rbp-31h]
  HANDLE Parameter[3]; // [rsp+A0h] [rbp-29h] BYREF
  int v46; // [rsp+B8h] [rbp-11h] BYREF
  tagRECT rc; // [rsp+BCh] [rbp-Dh] BYREF
  unsigned int v48; // [rsp+CCh] [rbp+3h]
  tagRECT v49; // [rsp+D0h] [rbp+7h] BYREF

  v3 = a1 + 28;
  v43 = a1;
  v40 = a3;
  v41 = a1 + 28;
  AcquireSRWLockExclusive(a1 + 28);
  v6 = a1 + 29;
  v36 = a2;
  v7 = 0LL;
  v39 = v6;
  *(_DWORD *)&v34[8] = 0;
  v38 = 0LL;
  *(_QWORD *)v34 = (unsigned int)sub_180147664(v6, &v36, v8, &v35);
  v9 = *(_DWORD *)v34;
  sub_1800CA7D0((__int64 *)&v34[4]);
  if ( *(int *)v34 >= 0 )
  {
    v9 = -2147316575;
    *(_DWORD *)v34 = -2147316575;
    if ( (PVOID)v35 < v6[1].Ptr )
    {
      sub_180006C34(&v38, (__int64 *)v6->Ptr + v35);
      v7 = v38;
      v9 = 0;
      *(_DWORD *)v34 = 0;
    }
    if ( v9 >= 0 )
    {
      v10 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL);
      if ( v10 == sub_1801474A0 )
        v11 = sub_1801474A0(v7);
      else
        v11 = v10(v7);
      *(_DWORD *)v34 = v11;
      v9 = v11;
    }
  }
  ReleaseSRWLockExclusive(v3);
  if ( v9 >= 0 )
  {
    v12 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 64LL);
    if ( v12 == sub_180145F90 )
      v13 = sub_180145F90(v7);
    else
      v13 = v12(v7);
    v33 = v13;
    v14 = v13;
    sub_18013F7D8(Parameter);
    v36 = 0LL;
    sub_1800CE624(&v36);
    v15 = twinapi_appcore_7(a2, &unk_18061A988, &unk_18061A998, &v36);
    *(_QWORD *)&v34[4] = 0LL;
    v37 = v15;
    sub_1800CE624((__int64 *)&v34[4]);
    v16 = twinapi_appcore_7(a2, &unk_18061A968, &unk_18061A978, &v34[4]);
    v35 = 0LL;
    v42 = v16;
    sub_1800CE624((__int64 *)&v35);
    v44 = twinapi_appcore_7(a2, &unk_18061A948, &unk_18061A958, &v35);
    sub_18013F888((__int64)Parameter);
    v46 = 0;
    v48 = 2;
    SetRectEmpty(&rc);
    v17 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 48LL);
    if ( (char *)v17 == (char *)sub_180147350 )
      v18 = sub_180147350(v7, &v46);
    else
      v18 = v17(v7, &v46);
    if ( v18 >= 0 )
    {
      v19 = v37;
      v20 = v42;
      v21 = v44;
      v22 = v40;
      while ( 1 )
      {
        sub_180146A3C(v43, v46, a2, &rc, v48);
        if ( v46 == 1 )
        {
          sub_18013F820(Parameter, v14);
          if ( v19 >= 0 )
          {
            (*(void (__fastcall **)(__int64, tagRECT *, _QWORD))(*(_QWORD *)v36 + 24LL))(v36, &rc, v22);
            goto LABEL_50;
          }
          if ( v20 >= 0 )
          {
            if ( (qword_18075F640 & 8) != 0 )
              sub_1802B9480(v23, (unsigned int)&unk_180658C30, 1, a2, rc.left, rc.top, rc.right, rc.bottom);
            if ( v21 < 0 )
            {
              SetRectEmpty(&v49);
              (*(void (__fastcall **)(_QWORD, tagRECT *, tagRECT *, tagRECT *, tagRECT *, unsigned int))(**(_QWORD **)&v34[4] + 24LL))(
                *(_QWORD *)&v34[4],
                &rc,
                &v49,
                &v49,
                &v49,
                v22);
            }
            else
            {
              (*(void (__fastcall **)(unsigned __int64, __int64, tagRECT *, _QWORD))(*(_QWORD *)v35 + 32LL))(
                v35,
                a2,
                &rc,
                v22);
            }
            if ( (qword_18075F640 & 8) != 0 )
              sub_1802B9480(v32, (unsigned int)&unk_180659D70, 1, a2, rc.left, rc.top, rc.right, rc.bottom);
            goto LABEL_50;
          }
        }
        else
        {
          if ( v46 != 2 )
            goto LABEL_19;
          sub_18013F820(Parameter, v14);
          if ( v19 >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v36 + 32LL))(v36, v22);
LABEL_50:
            v14 = v33;
            goto LABEL_18;
          }
          if ( v20 >= 0 )
          {
            if ( (qword_18075F640 & 8) != 0 )
              sub_1802B9480(v30, (unsigned int)&unk_180658C30, 2, a2, 0, 0, 0, 0);
            if ( v21 < 0 )
              (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v34[4] + 32LL))(*(_QWORD *)&v34[4], v22);
            else
              (*(void (__fastcall **)(unsigned __int64, __int64, _QWORD))(*(_QWORD *)v35 + 40LL))(v35, a2, v22);
            if ( (qword_18075F640 & 8) != 0 )
              sub_1802B9480(v31, (unsigned int)&unk_180659D70, 2, a2, 0, 0, 0, 0);
            goto LABEL_50;
          }
        }
LABEL_18:
        sub_18013F888((__int64)Parameter);
LABEL_19:
        v24 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 48LL);
        if ( (char *)v24 == (char *)sub_180147350 )
          v25 = sub_180147350(v7, &v46);
        else
          v25 = v24(v7, &v46);
        v19 = v37;
        if ( v25 < 0 )
        {
          v9 = *(_DWORD *)v34;
          v6 = v39;
          v3 = v41;
          break;
        }
      }
    }
    AcquireSRWLockExclusive(v3);
    v26 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL);
    if ( v26 == sub_1801472F0 )
      v27 = sub_1801472F0(v7);
    else
      v27 = v26(v7);
    if ( v27 )
    {
      v43 = 0LL;
      v41 = (RTL_SRWLOCK *)a2;
      v9 = sub_180147664(v6, &v41, v28, &v39);
      if ( v9 >= 0 )
        v9 = sub_1802B93EC(v6, v39);
      sub_1800CA7D0((__int64 *)&v43);
    }
    ReleaseSRWLockExclusive(v3);
    sub_1800CE624((__int64 *)&v35);
    sub_1800CE624((__int64 *)&v34[4]);
    sub_1800CE624(&v36);
    sub_18013F888((__int64)Parameter);
  }
  sub_1800CA7D0(&v38);
  return (unsigned int)v9;
}
