/*
 * XREFs of sub_180005ED0 @ 0x180005ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800041E8 @ 0x1800041E8 (sub_1800041E8.c)
 *     sub_1800044DC @ 0x1800044DC (sub_1800044DC.c)
 *     sub_180004508 @ 0x180004508 (sub_180004508.c)
 *     sub_1800053A0 @ 0x1800053A0 (sub_1800053A0.c)
 *     sub_18000547C @ 0x18000547C (sub_18000547C.c)
 *     sub_1800054FC @ 0x1800054FC (sub_1800054FC.c)
 *     sub_1800055F4 @ 0x1800055F4 (sub_1800055F4.c)
 *     sub_180005BB8 @ 0x180005BB8 (sub_180005BB8.c)
 *     sub_180006B34 @ 0x180006B34 (sub_180006B34.c)
 *     sub_180006C34 @ 0x180006C34 (sub_180006C34.c)
 *     sub_180006CE8 @ 0x180006CE8 (sub_180006CE8.c)
 *     sub_1800075D0 @ 0x1800075D0 (sub_1800075D0.c)
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180007D20 @ 0x180007D20 (sub_180007D20.c)
 *     sub_180007D80 @ 0x180007D80 (sub_180007D80.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18000FC28 @ 0x18000FC28 (sub_18000FC28.c)
 *     sub_18001B050 @ 0x18001B050 (sub_18001B050.c)
 *     sub_18001B2C0 @ 0x18001B2C0 (sub_18001B2C0.c)
 *     sub_180021300 @ 0x180021300 (sub_180021300.c)
 *     sub_180062EA0 @ 0x180062EA0 (sub_180062EA0.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800BA720 @ 0x1800BA720 (sub_1800BA720.c)
 *     sub_1800BE540 @ 0x1800BE540 (sub_1800BE540.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F94E0 @ 0x1800F94E0 (sub_1800F94E0.c)
 *     sub_1800F9590 @ 0x1800F9590 (sub_1800F9590.c)
 *     sub_1800F9874 @ 0x1800F9874 (sub_1800F9874.c)
 *     sub_1800FB26C @ 0x1800FB26C (sub_1800FB26C.c)
 *     sub_1800FBBC0 @ 0x1800FBBC0 (sub_1800FBBC0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_1800FC200 @ 0x1800FC200 (sub_1800FC200.c)
 *     sub_180106060 @ 0x180106060 (sub_180106060.c)
 *     sub_18010CC0C @ 0x18010CC0C (sub_18010CC0C.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     sub_18010F984 @ 0x18010F984 (sub_18010F984.c)
 *     sub_18010FA18 @ 0x18010FA18 (sub_18010FA18.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_180113F60 @ 0x180113F60 (sub_180113F60.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     sub_180115860 @ 0x180115860 (sub_180115860.c)
 *     sub_1801319A4 @ 0x1801319A4 (sub_1801319A4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180005ED0(_RTL_CRITICAL_SECTION *a1, IUnknown *a2, __int64 a3, int a4)
{
  __int64 v7; // r15
  __int64 v8; // rax
  HRESULT v9; // eax
  int v10; // ebx
  __int64 *v11; // rax
  __int64 *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 (__fastcall *v15)(__int64 *, void **); // rdi
  __int64 *v16; // rax
  __int64 v17; // rdi
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, char *); // rsi
  __int64 v21; // rax
  _QWORD *v22; // rbx
  __int64 v23; // rdx
  __int64 (__fastcall *v24)(_QWORD, char *); // rsi
  __int64 *v25; // rax
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, __int64 *); // rsi
  int v28; // eax
  __int64 (__fastcall *v29)(void *, __int64, __int64); // rsi
  int v30; // eax
  int v31; // eax
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(_QWORD, __int64 *); // rdi
  __int64 v34; // rax
  __int64 *v35; // rsi
  __int64 (__fastcall *v36)(__int64, __int64 *); // rdi
  __int64 v37; // rax
  __int64 *v38; // r12
  __int64 (__fastcall *v39)(__int64, char *); // rdi
  __int64 v40; // rax
  __int64 *v41; // r13
  __int64 v42; // rdi
  __int64 v43; // rsi
  __int64 v44; // r14
  char v45; // bl
  __int64 v46; // r15
  __int64 v47; // r12
  __int64 v48; // r13
  __int64 *v49; // rax
  __int64 v50; // rdx
  int v51; // eax
  __int64 (__fastcall *v52)(_QWORD); // rdi
  int v53; // eax
  unsigned int v54; // esi
  void (__fastcall *v55)(_QWORD, _QWORD); // rdi
  __int64 v57; // rdx
  __int64 v58; // r9
  __int64 v59; // rdx
  __int64 v60; // rdx
  __int64 v61; // rdx
  __int64 v62; // r9
  __int64 v63; // rdx
  __int64 v64; // [rsp+48h] [rbp-B8h]
  char v65; // [rsp+60h] [rbp-A0h]
  void *ppvOut; // [rsp+68h] [rbp-98h] BYREF
  char v67[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v68; // [rsp+78h] [rbp-88h] BYREF
  __int64 v69; // [rsp+80h] [rbp-80h] BYREF
  void *v70; // [rsp+88h] [rbp-78h] BYREF
  __int64 v71; // [rsp+90h] [rbp-70h] BYREF
  __int64 v72; // [rsp+98h] [rbp-68h] BYREF
  int v73; // [rsp+A0h] [rbp-60h] BYREF
  char v74; // [rsp+A4h] [rbp-5Ch]
  _RTL_CRITICAL_SECTION *v75; // [rsp+A8h] [rbp-58h]
  __int64 v76; // [rsp+B0h] [rbp-50h]
  ULONG_PTR SpinCount; // [rsp+B8h] [rbp-48h]
  char v78[8]; // [rsp+C0h] [rbp-40h] BYREF
  _RTL_CRITICAL_SECTION *v79; // [rsp+C8h] [rbp-38h] BYREF
  int v80; // [rsp+D0h] [rbp-30h]
  _OWORD v81[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v82[40]; // [rsp+100h] [rbp+0h] BYREF
  void *retaddr; // [rsp+288h] [rbp+188h]

  v75 = a1;
  v7 = (__int64)a1;
  if ( a1 )
    a1 = (_RTL_CRITICAL_SECTION *)((char *)a1 + 16);
  v79 = a1;
  v80 = sub_1801142CC(a1);
  v8 = sub_18010F8F8();
  sub_18010CC0C(v82, *(_QWORD *)(v8 + 8), "ShowAllUpView");
  v82[0] = off_1805ECF98;
  sub_180004508((__int64)v82);
  v73 = *(_DWORD *)(v7 + 64);
  v74 = 0;
  sub_18010F984(&v73);
  ppvOut = 0LL;
  v65 = 1;
  sub_1800CA7D0(&ppvOut);
  v9 = IUnknown_QueryService(a2, &guidService, &riid, &ppvOut);
  v10 = v9;
  if ( v9 < 0 )
  {
    v57 = 89LL;
  }
  else
  {
    v9 = sub_180106060(v7 + 96, ppvOut);
    v10 = v9;
    if ( v9 >= 0 )
      goto LABEL_5;
    v57 = 90LL;
  }
  sub_1800E45D0(retaddr, v57, "shell\\twinui\\multitaskingview\\lib\\BaseViewHost.h", (unsigned int)v9);
LABEL_5:
  sub_1800CA7D0(&ppvOut);
  if ( v10 < 0 )
  {
    sub_1800E45D0(retaddr, 443LL, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", (unsigned int)v10);
    goto LABEL_51;
  }
  v71 = 0LL;
  v76 = v7 + 1496;
  v11 = (__int64 *)sub_180006CE8(v7 + 1496, v67);
  v12 = *(__int64 **)(v7 + 72);
  v13 = *v11;
  v14 = *v12;
  v69 = v13;
  v15 = *(__int64 (__fastcall **)(__int64 *, void **))(v14 + 40);
  if ( (char *)v15 == (char *)sub_18001B050 )
    v16 = (__int64 *)sub_18001B050(v12, &ppvOut);
  else
    v16 = (__int64 *)v15(v12, &ppvOut);
  v72 = *v16;
  sub_1800F94E0(&v71);
  v10 = sub_180021300(&v71, &v72, &v69);
  sub_1800F94E0(&ppvOut);
  sub_180007844(v67);
  if ( v10 < 0 )
  {
    v58 = (unsigned int)v10;
    v59 = 446LL;
  }
  else
  {
    v17 = v71;
    v18 = sub_1800F9874(v7 + 296, v71);
    v10 = v18;
    if ( v18 < 0 )
    {
      v59 = 448LL;
    }
    else
    {
      v18 = sub_1800053A0(v7);
      v10 = v18;
      if ( v18 >= 0 )
      {
        v19 = *(_QWORD *)(v7 + 72);
        ppvOut = 0LL;
        v20 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v19 + 24LL);
        if ( (char *)v20 == (char *)sub_1800FBBC0 )
          v21 = sub_1800FBBC0(v19, v67);
        else
          v21 = v20(v19, v67);
        v22 = (_QWORD *)v21;
        sub_1800CA7D0(&ppvOut);
        v10 = sub_1800FB26C(*v22, v23, &ppvOut);
        sub_1800F9590(v67);
        if ( v10 < 0 )
        {
          sub_1800E45D0(retaddr, 452LL, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", (unsigned int)v10);
          goto LABEL_44;
        }
        v68 = 0LL;
        v24 = *(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(v7 + 72) + 32LL);
        if ( (char *)v24 == (char *)sub_18001B2C0 )
          v25 = (__int64 *)sub_18001B2C0(*(_QWORD *)(v7 + 72), v67);
        else
          v25 = (__int64 *)v24(*(_QWORD *)(v7 + 72), v67);
        v26 = *v25;
        sub_1800FC0EC(&v68);
        v27 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 48LL);
        if ( (char *)v27 == (char *)sub_1800BE540 )
          v28 = sub_1800BE540(v26, &v68);
        else
          v28 = v27(v26, &v68);
        v10 = v28;
        sub_1800FC200(v67);
        if ( v10 < 0 )
        {
          v60 = 455LL;
        }
        else
        {
          v29 = *(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 88LL);
          if ( (char *)v29 == (char *)sub_1800BA720 )
            v30 = sub_1800BA720(ppvOut, v17, v68);
          else
            v30 = v29(ppvOut, v17, v68);
          v10 = v30;
          if ( v30 >= 0 )
          {
            *(_DWORD *)(v7 + 256) = a4;
            sub_1800B55AC(v7 + 224, a2);
            sub_1800B55AC(v7 + 232, a3);
            sub_180006C34(v7 + 1504, &ppvOut);
            v70 = 0LL;
            if ( (unsigned __int8)sub_1801319A4()
              && (sub_1800CA7D0(&v70),
                  v31 = IUnknown_QueryService(*(IUnknown **)(v7 + 232), &stru_18060B020, &stru_18060B020, &v70),
                  v10 = v31,
                  v31 < 0) )
            {
              v61 = 466LL;
            }
            else
            {
              v32 = *(_QWORD *)(v7 + 72);
              v33 = *(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)v32 + 72LL);
              if ( (char *)v33 == (char *)sub_180007D20 )
                v34 = sub_180007D20(*(_QWORD *)(v7 + 72), &v69);
              else
                v34 = v33(*(_QWORD *)(v7 + 72), &v69);
              v35 = (__int64 *)v34;
              v36 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 48LL);
              if ( (char *)v36 == (char *)sub_180007D80 )
                v37 = sub_180007D80(v32, &v72);
              else
                v37 = v36(v32, &v72);
              v38 = (__int64 *)v37;
              v39 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v32 + 32LL);
              if ( (char *)v39 == (char *)sub_18001B2C0 )
                v40 = sub_18001B2C0(v32, v67);
              else
                v40 = v39(v32, v67);
              v41 = (__int64 *)v40;
              sub_180115860(v7 + 240);
              v42 = *v35;
              v43 = *(_QWORD *)(v7 + 80);
              v44 = *(_QWORD *)(v7 + 208);
              v45 = (char)v70;
              v46 = *(_QWORD *)(v7 + 200);
              v47 = *v38;
              v48 = *v41;
              SpinCount = v75[4].SpinCount;
              v49 = (__int64 *)sub_180006CE8(v76, v78);
              v10 = sub_1800041E8(*v49, SpinCount, v48, v47, v46, v44, v43, v42, v45, v64, (__int64)&v75[6]);
              sub_180007844(v78);
              sub_1800FC200(v67);
              sub_1800F9590(&v72);
              sub_1800CA7D0(&v69);
              if ( v10 < 0 )
              {
                sub_1800E45D0(
                  retaddr,
                  479LL,
                  "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
                  (unsigned int)v10);
                v7 = (__int64)v75;
                goto LABEL_42;
              }
              v7 = (__int64)v75;
              v31 = sub_180005BB8((__int64)v75);
              v10 = v31;
              if ( v31 < 0 )
              {
                v61 = 481LL;
              }
              else
              {
                if ( sub_18000547C(v7) )
                {
                  sub_18000FC28(v82);
                  v10 = -2147019873;
                  goto LABEL_42;
                }
                v31 = sub_1800055F4(v7);
                v10 = v31;
                if ( v31 >= 0 )
                {
                  v50 = *(_QWORD *)(v7 + 232);
                  memset(v81, 0, sizeof(v81));
                  v51 = sub_1800054FC(v7, v50, (__int64)v81);
                  v10 = v51;
                  if ( v51 < 0 )
                  {
                    v62 = (unsigned int)v51;
                    v63 = 495LL;
                  }
                  else
                  {
                    v52 = *(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&v81[0] + 1) + 88LL);
                    if ( v52 == sub_180062EA0 )
                      v53 = sub_180062EA0(*((_QWORD *)&v81[0] + 1));
                    else
                      v53 = v52(*((_QWORD *)&v81[0] + 1));
                    v10 = v53;
                    if ( v53 >= 0 )
                    {
                      v54 = *(_DWORD *)(v7 + 64);
                      v55 = *(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v7 + 88) + 24LL);
                      if ( (char *)v55 == (char *)sub_180113F60 )
                        sub_180113F60(*(_QWORD *)(v7 + 88), v54);
                      else
                        v55(*(_QWORD *)(v7 + 88), v54);
                      v65 = 0;
                      sub_18000FC28(v82);
                      v10 = 0;
                      v74 = 1;
                      *(_BYTE *)(v7 + 112) = 1;
                      goto LABEL_41;
                    }
                    v62 = (unsigned int)v53;
                    v63 = 496LL;
                  }
                  sub_1800E45D0(retaddr, v63, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v62);
LABEL_41:
                  sub_180006B34(v81);
LABEL_42:
                  sub_1800CA7D0(&v70);
LABEL_43:
                  sub_1800FC0EC(&v68);
LABEL_44:
                  sub_1800CA7D0(&ppvOut);
                  goto LABEL_45;
                }
                v61 = 491LL;
              }
            }
            sub_1800E45D0(retaddr, v61, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", (unsigned int)v31);
            goto LABEL_42;
          }
          v60 = 456LL;
        }
        sub_1800E45D0(retaddr, v60, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", (unsigned int)v10);
        goto LABEL_43;
      }
      v59 = 449LL;
    }
    v58 = (unsigned int)v18;
  }
  sub_1800E45D0(retaddr, v59, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v58);
LABEL_45:
  sub_1800F94E0(&v71);
  if ( v65 )
  {
LABEL_51:
    sub_1800CA7D0(v7 + 224);
    sub_180008184(v7 + 232);
    sub_1800075D0(v7);
  }
  sub_18010FA18(&v73);
  sub_1800044DC(v82);
  sub_1801132E8(&v79);
  return (unsigned int)v10;
}
