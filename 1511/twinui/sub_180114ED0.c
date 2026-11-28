/*
 * XREFs of sub_180114ED0 @ 0x180114ED0
 * Callers:
 *     sub_1801177E0 @ 0x1801177E0 (sub_1801177E0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001B050 @ 0x18001B050 (sub_18001B050.c)
 *     sub_18001B2C0 @ 0x18001B2C0 (sub_18001B2C0.c)
 *     sub_18005CBCC @ 0x18005CBCC (sub_18005CBCC.c)
 *     sub_180062B90 @ 0x180062B90 (sub_180062B90.c)
 *     sub_180062ED0 @ 0x180062ED0 (sub_180062ED0.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800BA720 @ 0x1800BA720 (sub_1800BA720.c)
 *     sub_1800BE540 @ 0x1800BE540 (sub_1800BE540.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CA914 @ 0x1800CA914 (sub_1800CA914.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800D14D8 @ 0x1800D14D8 (sub_1800D14D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F94E0 @ 0x1800F94E0 (sub_1800F94E0.c)
 *     sub_1800F9590 @ 0x1800F9590 (sub_1800F9590.c)
 *     sub_1800FB26C @ 0x1800FB26C (sub_1800FB26C.c)
 *     sub_1800FB90C @ 0x1800FB90C (sub_1800FB90C.c)
 *     sub_1800FBAB0 @ 0x1800FBAB0 (sub_1800FBAB0.c)
 *     sub_1800FBBC0 @ 0x1800FBBC0 (sub_1800FBBC0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_1800FC200 @ 0x1800FC200 (sub_1800FC200.c)
 *     sub_1800FD75C @ 0x1800FD75C (sub_1800FD75C.c)
 *     sub_1800FD908 @ 0x1800FD908 (sub_1800FD908.c)
 *     sub_1801052B0 @ 0x1801052B0 (sub_1801052B0.c)
 *     sub_180110950 @ 0x180110950 (sub_180110950.c)
 *     sub_180114274 @ 0x180114274 (sub_180114274.c)
 *     sub_180115720 @ 0x180115720 (sub_180115720.c)
 *     sub_1801157C0 @ 0x1801157C0 (sub_1801157C0.c)
 *     sub_180115860 @ 0x180115860 (sub_180115860.c)
 *     sub_1801158F8 @ 0x1801158F8 (sub_1801158F8.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 *     sub_180116760 @ 0x180116760 (sub_180116760.c)
 *     sub_180117684 @ 0x180117684 (sub_180117684.c)
 *     sub_18012DF50 @ 0x18012DF50 (sub_18012DF50.c)
 *     sub_18012E088 @ 0x18012E088 (sub_18012E088.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180114ED0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  int v9; // eax
  unsigned int v10; // ebx
  volatile signed __int32 **v11; // r13
  int v12; // eax
  _QWORD *(__fastcall *v13)(__int64, _QWORD *); // rbx
  __int64 v14; // rax
  _QWORD *(__fastcall *v15)(__int64, _QWORD *); // rbx
  __int64 *v16; // rax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, int, _DWORD *); // rdi
  int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  int v22; // edi
  __int64 v23; // rax
  _QWORD *(__fastcall *v24)(__int64, _QWORD *); // rbx
  __int64 *v25; // rax
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, _QWORD *); // rdi
  int v28; // eax
  _QWORD *(__fastcall *v29)(__int64, _QWORD *); // rbx
  __int64 *v30; // rax
  __int64 v31; // r12
  volatile signed __int32 *v32; // rbx
  __int64 (__fastcall *v33)(__int64, __int64, __int64); // rdi
  int v34; // eax
  int v35; // eax
  __int64 v36; // rbx
  __int64 (__fastcall *v37)(__int64, _QWORD *); // rdi
  int v38; // eax
  __int64 v39; // rdx
  int v40; // eax
  int v41; // ebx
  __int64 v42; // rdi
  volatile signed __int32 *v43; // rbx
  __int64 v44; // rdx
  int v45; // eax
  __int64 *v46; // rbx
  int v47; // eax
  __int64 (__fastcall *v48)(__int64, __int64); // r14
  int v49; // eax
  __int64 v50; // rbx
  __int64 (__fastcall *v51)(__int64, __int64); // rdi
  int v52; // eax
  int v54; // r9d
  int v55; // edx
  int v56; // edx
  int v57; // r9d
  int v58; // edx
  int v59; // r9d
  int v60; // edx
  int v61; // edx
  int v62; // r9d
  int v63; // edx
  volatile signed __int32 *v64; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v65; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v66; // [rsp+60h] [rbp-A0h] BYREF
  int v67; // [rsp+68h] [rbp-98h] BYREF
  __int64 v68; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v69; // [rsp+78h] [rbp-88h] BYREF
  __int64 v70; // [rsp+80h] [rbp-80h] BYREF
  __int64 v71; // [rsp+88h] [rbp-78h] BYREF
  int v72; // [rsp+90h] [rbp-70h] BYREF
  __int64 v73; // [rsp+98h] [rbp-68h] BYREF
  __int64 v74; // [rsp+A0h] [rbp-60h]
  __int64 v75; // [rsp+A8h] [rbp-58h]
  __int64 v76; // [rsp+B0h] [rbp-50h]
  __int64 v77; // [rsp+B8h] [rbp-48h]
  __int64 v78; // [rsp+C0h] [rbp-40h]
  _OWORD v79[7]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v80; // [rsp+148h] [rbp+48h]
  __int64 v81; // [rsp+150h] [rbp+50h]
  __int64 v82; // [rsp+1B0h] [rbp+B0h]
  __int64 v83; // [rsp+258h] [rbp+158h]
  __int64 v84; // [rsp+2F8h] [rbp+1F8h]
  __int64 v85; // [rsp+370h] [rbp+270h]
  __int64 v86; // [rsp+438h] [rbp+338h]
  __int64 v87; // [rsp+4F0h] [rbp+3F0h]
  _UNKNOWN *retaddr; // [rsp+5C8h] [rbp+4C8h]

  v75 = a5;
  v74 = a6;
  v78 = a7;
  v77 = a4;
  v76 = a3;
  v9 = sub_180114274(a1 + 16);
  v10 = v9;
  if ( v9 < 0 )
  {
    v54 = v9;
    v55 = 66;
  }
  else
  {
    v11 = (volatile signed __int32 **)(a1 + 176);
    v64 = (volatile signed __int32 *)a1;
    sub_180007844((__int64 *)(a1 + 176));
    v12 = sub_180116760(a1 + 176, &v64);
    v10 = v12;
    if ( v12 >= 0 )
    {
      v13 = *(_QWORD *(__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 24LL);
      if ( v13 == sub_1800FBBC0 )
        sub_1800FBBC0(a2, &v66);
      else
        v13(a2, &v66);
      v14 = *(_QWORD *)a2;
      v67 = 1;
      v15 = *(_QWORD *(__fastcall **)(__int64, _QWORD *))(v14 + 64);
      if ( v15 == sub_1800FBAB0 )
        v16 = sub_1800FBAB0(a2, &v64);
      else
        v16 = v15(a2, &v64);
      v17 = *v16;
      v18 = *(__int64 (__fastcall **)(__int64, int, _DWORD *))(*(_QWORD *)*v16 + 32LL);
      if ( v18 == sub_1801052B0 )
        v19 = sub_1801052B0(v17, 7, &v67);
      else
        v19 = v18(v17, 7, &v67);
      if ( v19 < 0 )
        sub_180145174(retaddr, 73LL, "shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp", (unsigned int)v19);
      sub_180008184((__int64 *)&v64);
      if ( v67 )
      {
        v69 = 0LL;
        sub_1800CA7D0((__int64 *)&v69);
        v21 = sub_1800FB26C((__int64)v66, v20, &v69);
        v22 = v21;
        if ( v21 < 0 )
        {
          sub_1800E45D0((int)retaddr, 77, (int)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp", v21);
        }
        else
        {
          v23 = *(_QWORD *)a2;
          v65 = 0LL;
          v24 = *(_QWORD *(__fastcall **)(__int64, _QWORD *))(v23 + 32);
          if ( v24 == sub_18001B2C0 )
            v25 = sub_18001B2C0(a2, &v64);
          else
            v25 = v24(a2, &v64);
          v26 = *v25;
          sub_1800FC0EC(&v65);
          v27 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v26 + 48LL);
          if ( v27 == sub_1800BE540 )
            v28 = sub_1800BE540(v26, &v65);
          else
            v28 = v27(v26, &v65);
          v22 = v28;
          sub_1800FC200((__int64 *)&v64);
          if ( v22 < 0 )
          {
            v56 = 79;
          }
          else
          {
            v29 = *(_QWORD *(__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 40LL);
            if ( v29 == sub_18001B050 )
              v30 = sub_18001B050(a2, &v64);
            else
              v30 = v29(a2, &v64);
            v31 = *v30;
            v32 = v69;
            v33 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v69 + 88LL);
            if ( v33 == sub_1800BA720 )
              v34 = sub_1800BA720((__int64)v69, v31, (__int64)v65);
            else
              v34 = v33((__int64)v69, v31, (__int64)v65);
            v22 = v34;
            sub_1800F94E0(&v64);
            if ( v22 >= 0 )
            {
              v64 = v32;
              sub_180007414(&v64);
              v64 = v66;
              v66 = v32;
              sub_1800F9590((__int64 *)&v64);
              sub_1800FC0EC(&v65);
              sub_1800CA7D0((__int64 *)&v69);
              goto LABEL_24;
            }
            v56 = 80;
          }
          sub_1800E45D0((int)retaddr, v56, (int)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp", v22);
          sub_1800FC0EC(&v65);
        }
        sub_1800CA7D0((__int64 *)&v69);
        goto LABEL_45;
      }
LABEL_24:
      v35 = (*(__int64 (__fastcall **)(volatile signed __int32 *, int *))(*(_QWORD *)v66 + 24LL))(v66, &v72);
      v22 = v35;
      if ( v35 < 0 )
      {
        v57 = v35;
        v58 = 86;
      }
      else
      {
        if ( v72 )
        {
          sub_1800FB90C((__int64 *)(a1 + 72), a2);
          sub_1800CE5C0((__int64 *)(a1 + 80), v76);
          sub_1800D14D8((__int64 *)(a1 + 88), v74);
          sub_1800CA914((__int64 *)(a1 + 152), v78);
          v68 = 0LL;
          v36 = *(_QWORD *)(a1 + 80);
          sub_180008184(&v68);
          v37 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v36 + 32LL);
          if ( v37 == sub_180110950 )
            v38 = sub_180110950(v36, &v68);
          else
            v38 = v37(v36, &v68);
          v22 = v38;
          if ( v38 < 0 )
          {
            sub_1800E45D0((int)retaddr, 96, (int)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp", v38);
            goto LABEL_44;
          }
          v70 = 0LL;
          sub_18012E088(&v70);
          LODWORD(v65) = 1;
          v40 = sub_18012DF50(&v65, v39, &v70);
          v22 = v40;
          if ( v40 < 0 )
          {
            v59 = v40;
            v60 = 101;
          }
          else
          {
            sub_180115860(a1 + 136);
            v42 = *(_QWORD *)(a1 + 80);
            v64 = *v11;
            v41 = (int)v64;
            sub_180007414(&v64);
            v22 = sub_1801158F8(v41, v42, v77, v75);
            sub_180007844((__int64 *)&v64);
            if ( v22 < 0 )
            {
              v60 = 108;
            }
            else
            {
              sub_1800B27BC((volatile signed __int32 **)(a1 + 168));
              v64 = *v11;
              v43 = v64;
              sub_180007414(&v64);
              v22 = sub_180117684(v43, v44, a1 + 168);
              sub_180007844((__int64 *)&v64);
              if ( v22 >= 0 )
              {
                v80 = 0LL;
                v81 = 0LL;
                v82 = 0LL;
                v83 = 0LL;
                v84 = 0LL;
                v85 = 0LL;
                v86 = 0LL;
                v87 = 0LL;
                sub_18005CBCC(1LL, v79);
                v73 = 0LL;
                v45 = sub_1801157C0(a1 + 136, &v73);
                v22 = v45;
                if ( v45 < 0 )
                {
                  v61 = 120;
                }
                else
                {
                  v46 = (__int64 *)(a1 + 144);
                  sub_1800FD908((volatile signed __int32 **)(a1 + 144));
                  v45 = sub_1800FD75C(1, (int)v79, v68, v70, v73, 0, 0LL);
                  v22 = v45;
                  if ( v45 >= 0 )
                  {
                    v71 = 0LL;
                    v47 = sub_180115720(a1 + 136, &v71);
                    v22 = v47;
                    if ( v47 < 0 )
                    {
                      v62 = v47;
                      v63 = 131;
                    }
                    else
                    {
                      v48 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v46 + 144LL);
                      if ( v48 == sub_180062B90 )
                        v49 = sub_180062B90(*v46, v71);
                      else
                        v49 = v48(*v46, v71);
                      v22 = v49;
                      if ( v49 < 0 )
                      {
                        v63 = 132;
                      }
                      else
                      {
                        v50 = *v46;
                        v51 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v50 + 40LL);
                        if ( v51 == sub_180062ED0 )
                          v52 = sub_180062ED0(v50, (__int64)v66);
                        else
                          v52 = v51(v50, (__int64)v66);
                        v22 = v52;
                        if ( v52 >= 0 )
                          goto LABEL_41;
                        v63 = 133;
                      }
                      v62 = v22;
                    }
                    sub_1800E45D0(
                      (int)retaddr,
                      v63,
                      (int)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
                      v62);
LABEL_41:
                    sub_180008184(&v71);
LABEL_42:
                    sub_180115B30(&v73);
LABEL_43:
                    sub_18012E088(&v70);
LABEL_44:
                    sub_180008184(&v68);
LABEL_45:
                    sub_1800F9590((__int64 *)&v66);
                    return (unsigned int)v22;
                  }
                  v61 = 128;
                }
                sub_1800E45D0((int)retaddr, v61, (int)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp", v45);
                goto LABEL_42;
              }
              v60 = 112;
            }
            v59 = v22;
          }
          sub_1800E45D0((int)retaddr, v60, (int)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp", v59);
          goto LABEL_43;
        }
        v22 = -2147019873;
        v58 = 87;
        v57 = -2147019873;
      }
      sub_1800E45D0((int)retaddr, v58, (int)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp", v57);
      goto LABEL_45;
    }
    sub_1800E45D0((int)retaddr, 49, (int)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", v12);
    v54 = v10;
    v55 = 69;
  }
  sub_1800E45D0((int)retaddr, v55, (int)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp", v54);
  return v10;
}
