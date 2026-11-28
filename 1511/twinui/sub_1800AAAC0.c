/*
 * XREFs of sub_1800AAAC0 @ 0x1800AAAC0
 * Callers:
 *     sub_1800ADDA0 @ 0x1800ADDA0 (sub_1800ADDA0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A9140 @ 0x1800A9140 (sub_1800A9140.c)
 *     sub_1800A9180 @ 0x1800A9180 (sub_1800A9180.c)
 *     sub_1800A91C0 @ 0x1800A91C0 (sub_1800A91C0.c)
 *     sub_1800A9200 @ 0x1800A9200 (sub_1800A9200.c)
 *     sub_1800A92C0 @ 0x1800A92C0 (sub_1800A92C0.c)
 *     sub_1800A9380 @ 0x1800A9380 (sub_1800A9380.c)
 *     sub_1800A93C0 @ 0x1800A93C0 (sub_1800A93C0.c)
 *     sub_1800A9400 @ 0x1800A9400 (sub_1800A9400.c)
 *     sub_1800ABC60 @ 0x1800ABC60 (sub_1800ABC60.c)
 *     sub_1800AC9F0 @ 0x1800AC9F0 (sub_1800AC9F0.c)
 *     sub_1800ACA30 @ 0x1800ACA30 (sub_1800ACA30.c)
 *     sub_1800ACA70 @ 0x1800ACA70 (sub_1800ACA70.c)
 *     sub_1800ACB30 @ 0x1800ACB30 (sub_1800ACB30.c)
 *     sub_1800ACB70 @ 0x1800ACB70 (sub_1800ACB70.c)
 *     sub_1800ACCC0 @ 0x1800ACCC0 (sub_1800ACCC0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE370 @ 0x1800CE370 (sub_1800CE370.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180132B30 @ 0x180132B30 (sub_180132B30.c)
 *     sub_180134254 @ 0x180134254 (sub_180134254.c)
 *     sub_18013F93C @ 0x18013F93C (sub_18013F93C.c)
 *     sub_180140338 @ 0x180140338 (sub_180140338.c)
 *     sub_180143DD4 @ 0x180143DD4 (sub_180143DD4.c)
 *     sub_180143E40 @ 0x180143E40 (sub_180143E40.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AAAC0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 *v8; // r13
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(_QWORD, __int64, __int64); // rdi
  int v11; // eax
  __int64 (__fastcall *v12)(_QWORD, __int64, __int64); // rdi
  int v13; // eax
  __int64 (__fastcall *v14)(_QWORD, __int64, __int64); // rdi
  int v15; // eax
  __int64 (__fastcall *v16)(_QWORD, __int64, __int64); // rdi
  int v17; // eax
  __int64 (__fastcall *v18)(_QWORD, __int64, __int64); // rdi
  int v19; // eax
  __int64 (__fastcall *v20)(_QWORD, __int64, __int64); // rdi
  int v21; // eax
  __int64 *v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 (__fastcall *v25)(__int64, __int64, __int64); // r15
  int v26; // eax
  __int64 v27; // rdi
  __int64 (__fastcall *v28)(__int64, __int64, __int64); // r15
  __int64 v29; // r13
  int v30; // eax
  __int64 (__fastcall *v31)(__int64, __int64, __int64); // r15
  __int64 v32; // r12
  int v33; // eax
  __int64 v34; // rdi
  __int64 v35; // r15
  int v36; // eax
  __int64 v37; // rdi
  __int64 v38; // r14
  int v39; // eax
  __int64 v40; // rdi
  __int64 v41; // r8
  __int64 v42; // rsi
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rdi
  int v46; // eax
  __int64 v47; // rbx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rbx
  int v51; // eax
  __int64 (__fastcall *v53)(); // [rsp+20h] [rbp-60h] BYREF
  int v54; // [rsp+28h] [rbp-58h]
  __int64 (__fastcall *v55)(__int64, __int64, __int64); // [rsp+30h] [rbp-50h]
  __int64 v56; // [rsp+38h] [rbp-48h] BYREF
  __int64 v57; // [rsp+40h] [rbp-40h] BYREF
  __int64 v58; // [rsp+48h] [rbp-38h] BYREF
  __int64 v59; // [rsp+50h] [rbp-30h] BYREF
  __int64 v60; // [rsp+58h] [rbp-28h] BYREF
  __int64 *v61; // [rsp+60h] [rbp-20h]
  __int64 v62; // [rsp+68h] [rbp-18h] BYREF
  __int64 v63; // [rsp+70h] [rbp-10h]
  void *retaddr; // [rsp+B8h] [rbp+38h]
  __int64 (__fastcall *v66)(__int64, __int64, __int64); // [rsp+C0h] [rbp+40h]
  __int64 v67; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v68; // [rsp+D8h] [rbp+58h] BYREF

  *(_DWORD *)(a1 + 928) = GetCurrentThreadId();
  if ( *(_QWORD *)(a1 + 56) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v67 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(a1 + 56) = a2;
    sub_1800CA7D0(&v67);
  }
  v8 = (__int64 *)(a1 + 64);
  v61 = (__int64 *)(a1 + 64);
  sub_180143DD4(a1 + 64);
  if ( *(_QWORD *)(a1 + 72) != a4 )
  {
    if ( a4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
    v67 = *(_QWORD *)(a1 + 72);
    *(_QWORD *)(a1 + 72) = a4;
    sub_180008184(&v67);
  }
  v9 = *(_QWORD *)(a1 + 944);
  *(_QWORD *)(a1 + 96) = a5;
  if ( v9 )
    sub_180143DD4(v9 + 16);
  v54 = 0;
  v53 = (__int64 (__fastcall *)())sub_18000B090;
  v67 = a1 - 16;
  sub_180134254(&v56, a1 - 16, &v53);
  v10 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 56) + 152LL);
  if ( v10 == sub_1800ACCC0 )
    v11 = sub_1800ACCC0(*(_QWORD *)(a1 + 56), v56, a1 + 104);
  else
    v11 = v10(*(_QWORD *)(a1 + 56), v56, a1 + 104);
  LODWORD(a5) = v11;
  if ( v11 >= 0 )
  {
    v54 = 0;
    v53 = (__int64 (__fastcall *)())sub_18000AFA0;
    sub_180134254(&v58, a1 - 16, &v53);
    v12 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 56) + 168LL);
    if ( v12 == sub_1800ACB70 )
      v13 = sub_1800ACB70(*(_QWORD *)(a1 + 56), v58, a1 + 112);
    else
      v13 = v12(*(_QWORD *)(a1 + 56), v58, a1 + 112);
    LODWORD(a5) = v13;
    if ( v13 >= 0 )
    {
      v54 = 0;
      v53 = sub_1803C60B0;
      sub_180134254(&v59, a1 - 16, &v53);
      v14 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 56) + 184LL);
      if ( v14 == sub_1800ACB30 )
        v15 = sub_1800ACB30(*(_QWORD *)(a1 + 56), v59, a1 + 120);
      else
        v15 = v14(*(_QWORD *)(a1 + 56), v59, a1 + 120);
      LODWORD(a5) = v15;
      if ( v15 >= 0 )
      {
        v54 = 0;
        v53 = (__int64 (__fastcall *)())sub_18000A490;
        sub_180134254(&v60, a1 - 16, &v53);
        v16 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 56) + 232LL);
        if ( v16 == sub_1800ACA70 )
          v17 = sub_1800ACA70(*(_QWORD *)(a1 + 56), v60, a1 + 128);
        else
          v17 = v16(*(_QWORD *)(a1 + 56), v60, a1 + 128);
        LODWORD(a5) = v17;
        if ( v17 >= 0 )
        {
          v54 = 0;
          v53 = sub_1803C6290;
          sub_180134254(&v57, a1 - 16, &v53);
          v18 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 56) + 248LL);
          if ( v18 == sub_1800ACA30 )
            v19 = sub_1800ACA30(*(_QWORD *)(a1 + 56), v57, a1 + 136);
          else
            v19 = v18(*(_QWORD *)(a1 + 56), v57, a1 + 136);
          LODWORD(a5) = v19;
          if ( v19 >= 0 )
          {
            v54 = 0;
            v53 = sub_1800ABBC0;
            sub_180140338(&v68, a1 - 16, &v53);
            v20 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 56) + 264LL);
            if ( v20 == sub_1800AC9F0 )
              v21 = sub_1800AC9F0(*(_QWORD *)(a1 + 56), v68, a1 + 144);
            else
              v21 = v20(*(_QWORD *)(a1 + 56), v68, a1 + 144);
            LODWORD(a5) = v21;
            if ( v21 >= 0 )
            {
              v54 = 0;
              v53 = (__int64 (__fastcall *)())sub_18000ABD0;
              a5 = a1 - 16;
              v22 = (__int64 *)sub_18013F93C(&v62, &a5, &v53);
              v23 = *v22;
              *v22 = 0LL;
              v24 = v62;
              v63 = v23;
              if ( v62 )
              {
                v62 = 0LL;
                sub_1800CE370(v24);
              }
              v25 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*v8 + 168LL);
              if ( v25 == sub_1800A9400 )
                v26 = sub_1800A9400(*v8, v23, a1 + 152);
              else
                v26 = v25(*v8, v23, a1 + 152);
              LODWORD(a5) = v26;
              if ( v26 >= 0 )
              {
                v54 = 0;
                v53 = (__int64 (__fastcall *)())sub_18000AB10;
                sub_180132B30(&a5, a1 - 16, &v53);
                v27 = *v8;
                v28 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*v8 + 184LL);
                v29 = a5;
                if ( v28 == sub_1800A93C0 )
                  v30 = sub_1800A93C0(v27, a5, a1 + 160);
                else
                  v30 = v28(v27, a5, a1 + 160);
                LODWORD(a5) = v30;
                if ( v30 >= 0 )
                {
                  v54 = 0;
                  v53 = (__int64 (__fastcall *)())sub_18000A910;
                  sub_180132B30(&a5, a1 - 16, &v53);
                  v31 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(**(_QWORD **)(a1 + 64) + 200LL);
                  v32 = a5;
                  if ( v31 == sub_1800A9380 )
                    v33 = sub_1800A9380(*(_QWORD *)(a1 + 64), a5, a1 + 168);
                  else
                    v33 = v31(*(_QWORD *)(a1 + 64), a5, a1 + 168);
                  LODWORD(a5) = v33;
                  if ( v33 >= 0 )
                  {
                    v54 = 0;
                    v53 = (__int64 (__fastcall *)())sub_18000A800;
                    sub_180132B30(&a5, a1 - 16, &v53);
                    v34 = *(_QWORD *)(a1 + 64);
                    v55 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v34 + 296LL);
                    v35 = a5;
                    if ( v55 == sub_1800A9200 )
                      v36 = sub_1800A9200(v34, a5, a1 + 176);
                    else
                      v36 = v55(v34, a5, a1 + 176);
                    LODWORD(a5) = v36;
                    if ( v36 >= 0 )
                    {
                      v54 = 0;
                      v53 = sub_1803C5EC0;
                      sub_180132B30(&a5, a1 - 16, &v53);
                      v37 = *(_QWORD *)(a1 + 64);
                      v55 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v37 + 248LL);
                      v38 = a5;
                      if ( v55 == sub_1800A92C0 )
                        v39 = sub_1800A92C0(v37, a5, a1 + 184);
                      else
                        v39 = v55(v37, a5, a1 + 184);
                      LODWORD(a5) = v39;
                      if ( v39 >= 0 )
                      {
                        v54 = 0;
                        v53 = (__int64 (__fastcall *)())sub_18000A560;
                        sub_180132B30(&a5, a1 - 16, &v53);
                        v40 = *(_QWORD *)(a1 + 64);
                        v55 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v40 + 312LL);
                        v41 = a1 + 192;
                        v42 = a5;
                        if ( v55 == sub_1800A91C0 )
                          v43 = sub_1800A91C0(v40, a5, v41);
                        else
                          v43 = v55(v40, a5, v41);
                        LODWORD(a5) = v43;
                        if ( v43 >= 0 )
                        {
                          v54 = 0;
                          v53 = (__int64 (__fastcall *)())sub_180009A20;
                          sub_180132B30(&a5, v67, &v53);
                          v44 = *v61;
                          v55 = (__int64 (__fastcall *)(__int64, __int64, __int64))v44;
                          v53 = *(__int64 (__fastcall **)())(*(_QWORD *)v44 + 328LL);
                          v45 = a5;
                          if ( (char *)v53 == (char *)sub_1800A9180 )
                            v46 = sub_1800A9180(v44, a5, a1 + 200);
                          else
                            v46 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))v53)(v55, a5, a1 + 200);
                          LODWORD(a5) = v46;
                          if ( v46 >= 0 )
                          {
                            v54 = 0;
                            v53 = (__int64 (__fastcall *)())sub_1800AA990;
                            sub_180143E40(&a5, v67, &v53);
                            v47 = a1;
                            v48 = *v61;
                            v53 = (__int64 (__fastcall *)())v48;
                            v66 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v48 + 344LL);
                            v49 = v47 + 208;
                            v50 = a5;
                            if ( v66 == sub_1800A9140 )
                              v51 = sub_1800A9140(v48, a5, v49);
                            else
                              v51 = v66((__int64)v53, a5, v49);
                            LODWORD(a5) = v51;
                            if ( v51 >= 0 )
                            {
                              sub_1800ABC60(v67);
                              LODWORD(a5) = 0;
                            }
                            else
                            {
                              sub_1800E45D0(
                                retaddr,
                                90LL,
                                "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
                                (unsigned int)v51);
                            }
                            if ( v50 )
                              (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
                            v23 = v63;
                          }
                          else
                          {
                            sub_1800E45D0(
                              retaddr,
                              87LL,
                              "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
                              (unsigned int)v46);
                          }
                          if ( v45 )
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
                        }
                        else
                        {
                          sub_1800E45D0(
                            retaddr,
                            84LL,
                            "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
                            (unsigned int)v43);
                        }
                        if ( v42 )
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
                      }
                      else
                      {
                        sub_1800E45D0(
                          retaddr,
                          81LL,
                          "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
                          (unsigned int)v39);
                      }
                      if ( v38 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
                    }
                    else
                    {
                      sub_1800E45D0(
                        retaddr,
                        78LL,
                        "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
                        (unsigned int)v36);
                    }
                    if ( v35 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
                  }
                  else
                  {
                    sub_1800E45D0(
                      retaddr,
                      75LL,
                      "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
                      (unsigned int)v33);
                  }
                  if ( v32 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
                }
                else
                {
                  sub_1800E45D0(
                    retaddr,
                    72LL,
                    "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
                    (unsigned int)v30);
                }
                if ( v29 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
              }
              else
              {
                sub_1800E45D0(
                  retaddr,
                  69LL,
                  "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
                  (unsigned int)v26);
              }
              if ( v23 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
            }
            else
            {
              sub_1800E45D0(
                retaddr,
                66LL,
                "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
                (unsigned int)v21);
            }
            if ( v68 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
          }
          else
          {
            sub_1800E45D0(
              retaddr,
              63LL,
              "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
              (unsigned int)v19);
          }
          if ( v57 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
        }
        else
        {
          sub_1800E45D0(
            retaddr,
            60LL,
            "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
            (unsigned int)v17);
        }
        if ( v60 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
      }
      else
      {
        sub_1800E45D0(retaddr, 57LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v15);
      }
      if ( v59 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
    }
    else
    {
      sub_1800E45D0(retaddr, 54LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v13);
    }
    if ( v58 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
  }
  else
  {
    sub_1800E45D0(retaddr, 51LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v11);
  }
  if ( v56 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
  return (unsigned int)a5;
}
