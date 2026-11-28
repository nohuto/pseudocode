/*
 * XREFs of sub_180035F68 @ 0x180035F68
 * Callers:
 *     sub_180034EC4 @ 0x180034EC4 (sub_180034EC4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180008770 @ 0x180008770 (sub_180008770.c)
 *     sub_18002AF64 @ 0x18002AF64 (sub_18002AF64.c)
 *     sub_18002D4C4 @ 0x18002D4C4 (sub_18002D4C4.c)
 *     sub_180035294 @ 0x180035294 (sub_180035294.c)
 *     sub_1800363A4 @ 0x1800363A4 (sub_1800363A4.c)
 *     sub_18003A2E4 @ 0x18003A2E4 (sub_18003A2E4.c)
 *     sub_18003A544 @ 0x18003A544 (sub_18003A544.c)
 *     sub_18005CF0C @ 0x18005CF0C (sub_18005CF0C.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180099A10 @ 0x180099A10 (sub_180099A10.c)
 *     sub_18009A220 @ 0x18009A220 (sub_18009A220.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     sub_180145F60 @ 0x180145F60 (sub_180145F60.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 sub_180035F68(__int64 *a1, _OWORD *a2, __int64 a3, ...)
{
  _OWORD *v4; // rax
  __int64 v5; // rcx
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 **v10; // rdi
  char v11; // r13
  __int64 (__fastcall *v12)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rsi
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  __int64 *v16; // rsi
  __int64 v17; // r8
  __int64 *v18; // rax
  __int64 (__fastcall *v19)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64); // r15
  int v20; // eax
  __int64 *v21; // rdi
  int v22; // eax
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(_QWORD *, __int64, __int64, __int64); // r15
  int v25; // eax
  unsigned int v26; // edi
  __int64 v27; // rsi
  __int64 (__fastcall *v28)(__int64 *, __int64); // rdi
  int v29; // eax
  __int64 v30; // rax
  int v31; // eax
  _QWORD *v32; // r15
  int v33; // eax
  int v34; // eax
  __int64 v35; // rsi
  __int64 (__fastcall *v36)(__int64 *, __int64); // rdi
  int v37; // eax
  __int64 (__fastcall *v38)(_QWORD); // rdi
  __int64 v39; // rax
  __int64 v40; // rbx
  __int64 v41; // rax
  int v42; // eax
  __int64 v44; // rdx
  __int64 v45; // r9
  __int64 v46; // rsi
  int v47; // eax
  int v48; // eax
  __int64 v49; // rdx
  __int64 v50; // r9
  __int64 v51; // rdx
  __int64 v52; // [rsp+58h] [rbp-49h] BYREF
  __int64 v53; // [rsp+60h] [rbp-41h] BYREF
  __int64 *v54; // [rsp+68h] [rbp-39h] BYREF
  __int64 (__fastcall ***v55)(_QWORD, void *, __int64 *); // [rsp+70h] [rbp-31h] BYREF
  _QWORD v56[2]; // [rsp+78h] [rbp-29h] BYREF
  _BYTE v57[32]; // [rsp+88h] [rbp-19h] BYREF
  void *retaddr; // [rsp+F0h] [rbp+4Fh]
  __int64 v59; // [rsp+110h] [rbp+6Fh] BYREF
  va_list va; // [rsp+110h] [rbp+6Fh]
  _QWORD *v61; // [rsp+118h] [rbp+77h] BYREF
  va_list va1; // [rsp+118h] [rbp+77h]
  __int64 v63; // [rsp+120h] [rbp+7Fh]
  va_list va2; // [rsp+128h] [rbp+87h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v59 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v61 = va_arg(va2, _QWORD *);
  v63 = va_arg(va2, _QWORD);
  v56[0] = a3;
  v4 = a1 + 28;
  v5 = 3LL;
  do
  {
    *v4 = *a2;
    v4[1] = a2[1];
    v4[2] = a2[2];
    v4[3] = a2[3];
    v4[4] = a2[4];
    v4[5] = a2[5];
    v4[6] = a2[6];
    v4 += 8;
    v6 = a2[7];
    a2 += 8;
    *(v4 - 1) = v6;
    --v5;
  }
  while ( v5 );
  *v4 = *a2;
  v4[1] = a2[1];
  v4[2] = a2[2];
  v4[3] = a2[3];
  v4[4] = a2[4];
  v4[5] = a2[5];
  v7 = a2[6];
  v8 = v63;
  v4[6] = v7;
  sub_1800B55AC(a1 + 27, v8);
  v9 = a1[27];
  v10 = (__int64 **)(a1 + 10);
  v11 = 1;
  v52 = 0x100000001LL;
  sub_180008184(a1 + 10);
  v12 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)v9 + 112LL);
  if ( v12 == sub_180099A10 )
    v13 = sub_180099A10(v9, 0, v52, (unsigned int)&unk_1805EE458, (__int64)(a1 + 10));
  else
    v13 = v12(v9, 0LL, v52, &unk_1805EE458, (__int64)(a1 + 10));
  v14 = v13;
  if ( v13 < 0 )
  {
    v44 = 19LL;
  }
  else
  {
    v15 = sub_180140BA4(182LL);
    v16 = (__int64 *)a1[27];
    LODWORD(v52) = v15;
    v53 = 0x100000001LL;
    sub_180008184(a1 + 94);
    v17 = *v16;
    v18 = *v10;
    v54 = *v10;
    v19 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64))(v17 + 96);
    if ( v19 == sub_18009A220 )
      v20 = sub_18009A220((_DWORD)v16, (_DWORD)v18, v52, v53, (__int64)&unk_1805EE458, (__int64)(a1 + 94));
    else
      v20 = v19(v16, v54, v52, v53, (__int64)&unk_1805EE458, (__int64)(a1 + 94));
    v14 = v20;
    if ( v20 < 0 )
    {
      v44 = 21LL;
    }
    else
    {
      LODWORD(v52) = sub_180140BA4(1160LL);
      if ( BYTE3(v52) )
      {
        v46 = a1[27];
        v53 = 0x100000001LL;
        sub_180008184(a1 + 95);
        v47 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, __int64, void *, __int64 *))(*(_QWORD *)v46 + 96LL))(
                v46,
                *v10,
                (unsigned int)v52,
                0x100000001LL,
                &unk_1805EE458,
                a1 + 95);
        v14 = v47;
        if ( v47 < 0 )
        {
          v45 = (unsigned int)v47;
          v44 = 27LL;
          goto LABEL_34;
        }
        v48 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1[95] + 32LL))(
                a1[95],
                *(_QWORD *)a1[95],
                0LL,
                0LL);
        v14 = v48;
        if ( v48 < 0 )
        {
          v45 = (unsigned int)v48;
          v44 = 28LL;
          goto LABEL_34;
        }
      }
      v21 = a1 + 90;
      v54 = a1;
      sub_180007844(a1 + 90);
      v22 = sub_18002AF64(a1 + 90, &v54);
      v14 = v22;
      if ( v22 >= 0 )
      {
        v23 = *v21;
        v52 = *v21;
        sub_180007414(&v52);
        sub_1800905C0(a1 + 93);
        v24 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, __int64))(*v61 + 40LL);
        if ( v24 == sub_180008770 )
          v25 = sub_180008770(v61, a1[27], (__int64)&unk_1805EEBE0, (__int64)(a1 + 93));
        else
          v25 = v24(v61, a1[27], (__int64)&unk_1805EEBE0, (__int64)(a1 + 93));
        v26 = v25;
        if ( v25 < 0 )
        {
          v49 = 40LL;
        }
        else
        {
          v27 = a1[93];
          v28 = *(__int64 (__fastcall **)(__int64 *, __int64))(*a1 + 64);
          if ( (char *)v28 == (char *)sub_180073650 )
            v29 = sub_180073650(a1, v27);
          else
            v29 = v28(a1, v27);
          v26 = v29;
          if ( v29 >= 0 )
          {
            v30 = a1[27];
            v55 = 0LL;
            v54 = (__int64 *)v30;
            v31 = sub_180035294((__int64)&v55, (int)a1 + 224, v56[0], (int)va, (__int64)va1, (__int64)&v54);
            v26 = v31;
            if ( v31 < 0 )
            {
              v50 = (unsigned int)v31;
              v51 = 51LL;
            }
            else
            {
              v32 = a1 + 91;
              v33 = sub_18002D4C4(&v55, a1 + 91);
              v26 = v33;
              if ( v33 < 0 )
              {
                v50 = (unsigned int)v33;
                v51 = 53LL;
              }
              else
              {
                memset(v57, 0, sizeof(v57));
                v56[0] = 0LL;
                v56[1] = 0LL;
                sub_1800905C0(a1 + 92);
                v34 = sub_18005CF0C(3, (int)a1 + 368, (unsigned int)v56, (unsigned int)v57, 96, (char)v55, a1[27]);
                v26 = v34;
                if ( v34 < 0 )
                {
                  v50 = (unsigned int)v34;
                  v51 = 63LL;
                }
                else
                {
                  v35 = a1[92];
                  v36 = *(__int64 (__fastcall **)(__int64 *, __int64))(*a1 + 64);
                  if ( (char *)v36 == (char *)sub_180073650 )
                    v37 = sub_180073650(a1, v35);
                  else
                    v37 = v36(a1, v35);
                  v26 = v37;
                  if ( v37 >= 0 )
                  {
                    sub_1800363A4(a1);
                    v53 = v23;
                    sub_180007414(&v53);
                    v38 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v32 + 40LL);
                    if ( v38 == sub_180145F60 )
                      v39 = sub_180145F60(*v32);
                    else
                      v39 = v38(*v32);
                    v40 = v39;
                    v41 = sub_18003A544(v56, &v53);
                    v42 = sub_18003A2E4(v40, v41);
                    v26 = v42;
                    if ( v42 < 0 )
                    {
                      sub_1800E45D0(
                        retaddr,
                        78LL,
                        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
                        (unsigned int)v42);
                    }
                    else
                    {
                      v11 = 0;
                      v26 = 0;
                    }
                    sub_180007844(&v53);
LABEL_28:
                    sub_1800905C0(&v55);
                    if ( !v11 )
                    {
LABEL_29:
                      sub_180007844(&v52);
                      return v26;
                    }
LABEL_46:
                    (*(void (__fastcall **)(__int64 *))(*a1 + 80))(a1);
                    goto LABEL_29;
                  }
                  v50 = (unsigned int)v37;
                  v51 = 64LL;
                }
              }
            }
            sub_1800E45D0(retaddr, v51, "shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp", v50);
            goto LABEL_28;
          }
          v49 = 41LL;
        }
        sub_1800E45D0(retaddr, v49, "shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp", v26);
        goto LABEL_46;
      }
      sub_1800E45D0(retaddr, 49LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", (unsigned int)v22);
      v44 = 31LL;
    }
  }
  v45 = v14;
LABEL_34:
  sub_1800E45D0(retaddr, v44, "shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp", v45);
  return v14;
}
