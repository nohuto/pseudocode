/*
 * XREFs of sub_180028C70 @ 0x180028C70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006CE8 @ 0x180006CE8 (sub_180006CE8.c)
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18000FC28 @ 0x18000FC28 (sub_18000FC28.c)
 *     sub_18001B050 @ 0x18001B050 (sub_18001B050.c)
 *     sub_180028460 @ 0x180028460 (sub_180028460.c)
 *     sub_18002A640 @ 0x18002A640 (sub_18002A640.c)
 *     sub_18004645C @ 0x18004645C (sub_18004645C.c)
 *     sub_180046488 @ 0x180046488 (sub_180046488.c)
 *     sub_18004B790 @ 0x18004B790 (sub_18004B790.c)
 *     sub_18005CBCC @ 0x18005CBCC (sub_18005CBCC.c)
 *     sub_180062B90 @ 0x180062B90 (sub_180062B90.c)
 *     sub_180062C40 @ 0x180062C40 (sub_180062C40.c)
 *     sub_180062EA0 @ 0x180062EA0 (sub_180062EA0.c)
 *     sub_180062ED0 @ 0x180062ED0 (sub_180062ED0.c)
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 *     sub_180063A50 @ 0x180063A50 (sub_180063A50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F94E0 @ 0x1800F94E0 (sub_1800F94E0.c)
 *     sub_1800F9874 @ 0x1800F9874 (sub_1800F9874.c)
 *     sub_1800FD75C @ 0x1800FD75C (sub_1800FD75C.c)
 *     sub_1800FD908 @ 0x1800FD908 (sub_1800FD908.c)
 *     sub_18010CC0C @ 0x18010CC0C (sub_18010CC0C.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     sub_18010F984 @ 0x18010F984 (sub_18010F984.c)
 *     sub_18010FA18 @ 0x18010FA18 (sub_18010FA18.c)
 *     sub_180110950 @ 0x180110950 (sub_180110950.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_180113F60 @ 0x180113F60 (sub_180113F60.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     sub_180115720 @ 0x180115720 (sub_180115720.c)
 *     sub_1801157C0 @ 0x1801157C0 (sub_1801157C0.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 *     sub_18012DF50 @ 0x18012DF50 (sub_18012DF50.c)
 *     sub_18012E088 @ 0x18012E088 (sub_18012E088.c)
 *     sub_18013EBF4 @ 0x18013EBF4 (sub_18013EBF4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_180145F40 @ 0x180145F40 (sub_180145F40.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180028C70(__int64 a1, __int64 a2, int a3)
{
  char v3; // r14
  _RTL_CRITICAL_SECTION *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx
  char v9; // r15
  __int64 (__fastcall *v10)(__int64, __int64 *); // rdi
  int v11; // eax
  int v12; // ebx
  __int64 v13; // rdx
  int v14; // eax
  _QWORD *v15; // rax
  __int64 v16; // rdx
  int v17; // eax
  int v18; // eax
  _QWORD *v19; // r15
  int v20; // eax
  __int64 (__fastcall *v21)(_QWORD, _QWORD); // r14
  int v22; // eax
  int v23; // eax
  __int64 (__fastcall *v24)(_QWORD, __int64); // r14
  int v25; // eax
  _QWORD *(__fastcall *v26)(__int64, __int64 *); // r14
  _QWORD *v27; // rax
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, __int64 *, _QWORD); // r14
  int v30; // eax
  void (__fastcall *v31)(_QWORD, __int64, __int64); // r14
  __int64 (__fastcall *v32)(_QWORD); // r14
  int v33; // eax
  int v34; // eax
  void (__fastcall *v35)(__int64, __int64 *); // r14
  __int64 (__fastcall *v36)(_QWORD); // r14
  int v37; // eax
  unsigned int v38; // r14d
  void (__fastcall *v39)(_QWORD, _QWORD); // rdi
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // r9
  __int64 v46; // rdx
  char v47; // [rsp+50h] [rbp-B0h]
  __int64 v48; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v49; // [rsp+60h] [rbp-A0h] BYREF
  int v50; // [rsp+68h] [rbp-98h] BYREF
  char v51; // [rsp+6Ch] [rbp-94h]
  __int64 v52; // [rsp+70h] [rbp-90h] BYREF
  __int64 v53; // [rsp+78h] [rbp-88h] BYREF
  __int64 v54; // [rsp+80h] [rbp-80h] BYREF
  int v55; // [rsp+88h] [rbp-78h]
  _RTL_CRITICAL_SECTION *v56; // [rsp+90h] [rbp-70h] BYREF
  int v57; // [rsp+98h] [rbp-68h]
  __int64 v58; // [rsp+A0h] [rbp-60h] BYREF
  int v59; // [rsp+A8h] [rbp-58h]
  int v60; // [rsp+ACh] [rbp-54h]
  _QWORD v61[40]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v62[120]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v63; // [rsp+268h] [rbp+168h]
  __int64 v64; // [rsp+270h] [rbp+170h]
  __int64 v65; // [rsp+2D0h] [rbp+1D0h]
  __int64 v66; // [rsp+378h] [rbp+278h]
  __int64 v67; // [rsp+418h] [rbp+318h]
  __int64 v68; // [rsp+490h] [rbp+390h]
  __int64 v69; // [rsp+558h] [rbp+458h]
  __int64 v70; // [rsp+610h] [rbp+510h]
  void *retaddr; // [rsp+6D8h] [rbp+5D8h]

  v55 = a3;
  v3 = a3;
  if ( a1 )
    v6 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  else
    v6 = 0LL;
  v56 = v6;
  v57 = sub_1801142CC(v6);
  v7 = sub_18010F8F8();
  sub_18010CC0C(v61, *(_QWORD *)(v7 + 8), "ShowSnapAssist");
  v61[0] = off_1805FE4D8;
  sub_180046488(v61);
  v50 = *(_DWORD *)(a1 + 64);
  v51 = 0;
  sub_18010F984(&v50);
  v8 = *(_QWORD *)(a1 + 80);
  v9 = 1;
  v48 = 0LL;
  v47 = 1;
  sub_180008184(&v48);
  v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 32LL);
  if ( (char *)v10 == (char *)sub_180110950 )
    v11 = sub_180110950(v8, &v48);
  else
    v11 = v10(v8, &v48);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v49 = 0LL;
    sub_18012E088(&v49);
    LODWORD(v58) = ((v3 & 2) != 0) + 1;
    v14 = sub_18012DF50(&v58, v13, &v49);
    v12 = v14;
    if ( v14 < 0 )
    {
      sub_1800E45D0(retaddr, 131LL, "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp", (unsigned int)v14);
      goto LABEL_43;
    }
    v63 = 0LL;
    v64 = 0LL;
    v65 = 0LL;
    v66 = 0LL;
    v67 = 0LL;
    v68 = 0LL;
    v69 = 0LL;
    v70 = 0LL;
    sub_18005CBCC(2LL, v62);
    sub_18013EBF4(a1 + 192);
    v15 = sub_180006CE8((_QWORD *)(a1 + 176), &v58);
    v17 = sub_18002A640(*v15, v16, a1 + 192);
    if ( v17 < 0 )
      sub_180145174(retaddr, 138LL, "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp", (unsigned int)v17);
    sub_180007844(&v58);
    v54 = 0LL;
    v18 = sub_1801157C0(a1 + 168, &v54);
    v12 = v18;
    if ( v18 < 0 )
    {
      v41 = (unsigned int)v18;
      v42 = 141LL;
    }
    else
    {
      v19 = (_QWORD *)(a1 + 160);
      sub_1800FD908(a1 + 160);
      v20 = sub_1800FD75C(9, (unsigned int)v62, v48, v49, v54, 0, *(_QWORD *)(a1 + 192));
      v12 = v20;
      if ( v20 < 0 )
      {
        v41 = (unsigned int)v20;
        v42 = 150LL;
      }
      else
      {
        v21 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v19 + 40LL);
        if ( v21 == sub_180062ED0 )
          v22 = sub_180062ED0(*v19, *(_QWORD *)(a1 + 184));
        else
          v22 = v21(*v19, *(_QWORD *)(a1 + 184));
        v12 = v22;
        if ( v22 >= 0 )
        {
          v52 = 0LL;
          v23 = sub_180115720(a1 + 168, &v52);
          v12 = v23;
          if ( v23 < 0 )
          {
            v43 = (unsigned int)v23;
            v44 = 155LL;
          }
          else
          {
            v24 = *(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v19 + 144LL);
            if ( v24 == sub_180062B90 )
              v25 = sub_180062B90(*v19, v52);
            else
              v25 = v24(*v19, v52);
            v12 = v25;
            if ( v25 < 0 )
            {
              v44 = 156LL;
            }
            else
            {
              v26 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(**(_QWORD **)(a1 + 72) + 40LL);
              if ( v26 == sub_18001B050 )
                v27 = sub_18001B050(*(_QWORD *)(a1 + 72), &v58);
              else
                v27 = v26(*(_QWORD *)(a1 + 72), &v58);
              v12 = sub_1800F9874(a1 + 208, *v27);
              sub_1800F94E0(&v58);
              if ( v12 < 0 )
              {
                v44 = 158LL;
              }
              else
              {
                v28 = *v19;
                v58 = *(_QWORD *)a2;
                v59 = *(_DWORD *)(a2 + 8);
                v60 = *(_DWORD *)(a2 + 12);
                v29 = *(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v28 + 24LL);
                if ( (char *)v29 == (char *)sub_180062F30 )
                  v30 = sub_180062F30(v28, &v58, 0LL);
                else
                  v30 = v29(v28, &v58, 0LL);
                v12 = v30;
                if ( v30 == -2147024809 )
                {
                  sub_18000FC28((__int64)v61);
                  v12 = 0;
                  goto LABEL_41;
                }
                if ( v30 < 0 )
                {
                  v44 = 169LL;
                }
                else
                {
                  if ( (v55 & 1) != 0 )
                  {
                    v31 = *(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v19 + 96LL);
                    if ( (char *)v31 == (char *)sub_180062C40 )
                      sub_180062C40(*v19, 1LL, 7LL);
                    else
                      v31(*v19, 1LL, 7LL);
                  }
                  v32 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v19 + 56LL);
                  if ( v32 == sub_180063A50 )
                    v33 = sub_180063A50(*v19);
                  else
                    v33 = v32(*v19);
                  v12 = v33;
                  if ( v33 >= 0 )
                  {
                    v53 = 0LL;
                    *(_BYTE *)(a1 + 112) = 1;
                    v34 = sub_18004B790(a1 + 168, &v53);
                    v12 = v34;
                    if ( v34 < 0 )
                    {
                      v45 = (unsigned int)v34;
                      v46 = 179LL;
                    }
                    else
                    {
                      v58 = *(_QWORD *)a2;
                      v59 = *(_DWORD *)(a2 + 8);
                      v60 = *(_DWORD *)(a2 + 12);
                      v35 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v53 + 24LL);
                      if ( (char *)v35 == (char *)sub_180145F40 )
                        sub_180145F40(v53, &v58);
                      else
                        v35(v53, &v58);
                      v36 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v19 + 88LL);
                      if ( v36 == sub_180062EA0 )
                        v37 = sub_180062EA0(*v19);
                      else
                        v37 = v36(*v19);
                      v12 = v37;
                      if ( v37 >= 0 )
                      {
                        v38 = *(_DWORD *)(a1 + 64);
                        v39 = *(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 88) + 24LL);
                        if ( (char *)v39 == (char *)sub_180113F60 )
                          sub_180113F60(*(_QWORD *)(a1 + 88), v38);
                        else
                          v39(*(_QWORD *)(a1 + 88), v38);
                        v47 = 0;
                        v51 = 1;
                        sub_18000FC28((__int64)v61);
                        v12 = 0;
                        goto LABEL_40;
                      }
                      v45 = (unsigned int)v37;
                      v46 = 182LL;
                    }
                    sub_1800E45D0(retaddr, v46, "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp", v45);
LABEL_40:
                    sub_180008184(&v53);
LABEL_41:
                    sub_180008184(&v52);
LABEL_42:
                    sub_180115B30(&v54);
                    v9 = v47;
LABEL_43:
                    sub_18012E088(&v49);
                    goto LABEL_44;
                  }
                  v44 = 175LL;
                }
              }
            }
            v43 = (unsigned int)v12;
          }
          sub_1800E45D0(retaddr, v44, "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp", v43);
          goto LABEL_41;
        }
        v41 = (unsigned int)v22;
        v42 = 152LL;
      }
    }
    sub_1800E45D0(retaddr, v42, "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp", v41);
    goto LABEL_42;
  }
  sub_1800E45D0(retaddr, 125LL, "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp", (unsigned int)v11);
LABEL_44:
  sub_180008184(&v48);
  if ( v9 )
    sub_180028460((_RTL_CRITICAL_SECTION *)a1);
  sub_18010FA18(&v50);
  sub_18004645C(v61);
  sub_1801132E8(&v56);
  return (unsigned int)v12;
}
