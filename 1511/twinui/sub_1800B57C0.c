/*
 * XREFs of sub_1800B57C0 @ 0x1800B57C0
 * Callers:
 *     sub_1800B5F70 @ 0x1800B5F70 (sub_1800B5F70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800CA344 @ 0x1800CA344 (sub_1800CA344.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CA8C8 @ 0x1800CA8C8 (sub_1800CA8C8.c)
 *     sub_1800D377C @ 0x1800D377C (sub_1800D377C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F94E0 @ 0x1800F94E0 (sub_1800F94E0.c)
 *     sub_1800FC200 @ 0x1800FC200 (sub_1800FC200.c)
 *     sub_180113420 @ 0x180113420 (sub_180113420.c)
 *     sub_180123BD8 @ 0x180123BD8 (sub_180123BD8.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     sub_1801435F0 @ 0x1801435F0 (sub_1801435F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800B57C0(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // r14
  _QWORD *v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  HRESULT v7; // eax
  HRESULT v8; // eax
  HRESULT v9; // eax
  HRESULT v10; // eax
  HRESULT v11; // eax
  HRESULT v12; // eax
  int v13; // eax
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, __int64 *); // r15
  int v16; // eax
  int v17; // eax
  HRESULT v18; // eax
  int v19; // eax
  HRESULT v20; // eax
  HRESULT v21; // eax
  HANDLE EventW; // rdi
  int v23; // r9d
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rdx
  int v38; // edx
  void *v39; // [rsp+20h] [rbp-50h] BYREF
  void *v40; // [rsp+28h] [rbp-48h] BYREF
  void *v41; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-38h] BYREF
  void *v43; // [rsp+40h] [rbp-30h] BYREF
  __int64 v44; // [rsp+48h] [rbp-28h] BYREF
  void *v45; // [rsp+50h] [rbp-20h] BYREF
  void *v46; // [rsp+58h] [rbp-18h] BYREF
  __int64 v47; // [rsp+60h] [rbp-10h] BYREF
  __int64 v48; // [rsp+68h] [rbp-8h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]
  __int64 v50; // [rsp+B8h] [rbp+48h] BYREF
  void *v51; // [rsp+C0h] [rbp+50h] BYREF
  void *v52; // [rsp+C8h] [rbp+58h] BYREF

  v2 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    v2[4] = 0LL;
    v2[5] = 0LL;
    v2[6] = 0LL;
    v2[7] = 0LL;
    v2[8] = 0LL;
    v2[9] = 0LL;
    v2[10] = 0LL;
    v2[11] = 0LL;
    v2[12] = 0LL;
    v2[13] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = v3;
  if ( v3 )
  {
    v44 = 0LL;
    sub_1800CA7D0(&v44);
    sub_180123BD8(a1, &unk_1805F24C8, &v44);
    v5 = sub_1800B7950(v3, &unk_1805F24C8, v44, 2LL);
    v6 = v5;
    if ( v5 < 0 )
    {
      v25 = 243LL;
    }
    else
    {
      v5 = sub_1800B7950(v3 + 1, &stru_1805F6B28, *(_QWORD *)(a1 + 192), 2LL);
      v6 = v5;
      if ( v5 >= 0 )
      {
        ppvOut = 0LL;
        sub_180008184((__int64 *)&ppvOut);
        v7 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F24D8, &stru_1805F24D8, &ppvOut);
        v6 = v7;
        if ( v7 < 0 )
        {
          v26 = 248LL;
        }
        else
        {
          v7 = sub_1800B7950(v3 + 3, &stru_1805F24D8, ppvOut, 2LL);
          v6 = v7;
          if ( v7 >= 0 )
          {
            v40 = 0LL;
            sub_1800CA7D0(&v40);
            v8 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F7360, &stru_1805F7360, &v40);
            v6 = v8;
            if ( v8 < 0 )
            {
              v27 = 252LL;
            }
            else
            {
              v8 = sub_1800B7950(v3 + 2, &stru_1805F7360, v40, 2LL);
              v6 = v8;
              if ( v8 >= 0 )
              {
                v39 = 0LL;
                sub_1800FC200(&v39);
                v9 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1806018F0, &stru_1805F7570, &v39);
                v6 = v9;
                if ( v9 < 0 )
                {
                  v28 = 256LL;
                }
                else
                {
                  v9 = sub_1800B7950(v3 + 4, &stru_1805F7570, v39, 2LL);
                  v6 = v9;
                  if ( v9 >= 0 )
                  {
                    v43 = 0LL;
                    sub_1800CA7D0(&v43);
                    v10 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F5278, &stru_1805F5278, &v43);
                    v6 = v10;
                    if ( v10 < 0 )
                    {
                      v29 = 260LL;
                    }
                    else
                    {
                      v10 = sub_1800B7950(v3 + 5, &stru_1805F5278, v43, 2LL);
                      v6 = v10;
                      if ( v10 >= 0 )
                      {
                        v45 = 0LL;
                        sub_1800F94E0(&v45);
                        v11 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_180602578, &stru_1805F24E8, &v45);
                        v6 = v11;
                        if ( v11 < 0 )
                        {
                          v30 = 264LL;
                        }
                        else
                        {
                          v11 = sub_1800B7950(v3 + 6, &stru_1805F24E8, v45, 2LL);
                          v6 = v11;
                          if ( v11 >= 0 )
                          {
                            v41 = 0LL;
                            sub_1800CA7D0(&v41);
                            v12 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F2A90, &stru_1805F2AA0, &v41);
                            v6 = v12;
                            if ( v12 < 0 )
                            {
                              v31 = 268LL;
                            }
                            else
                            {
                              v12 = sub_1800B7950(v3 + 7, &stru_1805F2AA0, v41, 2LL);
                              v6 = v12;
                              if ( v12 >= 0 )
                              {
                                v48 = 0LL;
                                sub_1801435F0(a1 + 176, &v48);
                                v13 = sub_1800B7950(v3 + 8, dword_1805EF4D0, v48, 2LL);
                                v6 = v13;
                                if ( v13 < 0 )
                                {
                                  sub_1800E45D0(
                                    retaddr,
                                    273LL,
                                    "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                                    (unsigned int)v13);
                                  goto LABEL_39;
                                }
                                v14 = *(_QWORD *)(a1 + 152);
                                v50 = 0LL;
                                sub_1800CA8C8(&v50);
                                v15 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 40LL);
                                if ( (char *)v15 == (char *)sub_180113420 )
                                  v16 = sub_180113420(v14, &v50);
                                else
                                  v16 = v15(v14, &v50);
                                v6 = v16;
                                if ( v16 < 0 )
                                {
                                  v32 = (unsigned int)v16;
                                  v33 = 276LL;
                                }
                                else
                                {
                                  v17 = sub_1800B7950(v3 + 9, &unk_1805F25E0, v50, 2LL);
                                  v6 = v17;
                                  if ( v17 >= 0 )
                                  {
                                    v46 = 0LL;
                                    sub_180008184((__int64 *)&v46);
                                    v18 = IUnknown_QueryService(
                                            *(IUnknown **)(a1 + 8),
                                            &stru_1805F34D8,
                                            &stru_1805F34E8,
                                            &v46);
                                    v6 = v18;
                                    if ( v18 < 0 )
                                    {
                                      v34 = 280LL;
                                    }
                                    else
                                    {
                                      v18 = sub_1800B7950(v3 + 10, &stru_1805F34E8, v46, 2LL);
                                      v6 = v18;
                                      if ( v18 >= 0 )
                                      {
                                        v47 = 0LL;
                                        v19 = sub_1800D377C(a1 + 184, &v47);
                                        v6 = v19;
                                        if ( v19 < 0 )
                                        {
                                          v35 = 284LL;
                                        }
                                        else
                                        {
                                          v19 = sub_1800B7950(v3 + 11, &stru_1805F48C0, v47, 2LL);
                                          v6 = v19;
                                          if ( v19 >= 0 )
                                          {
                                            v52 = 0LL;
                                            sub_1800CA7D0(&v52);
                                            v20 = IUnknown_QueryService(
                                                    *(IUnknown **)(a1 + 8),
                                                    &stru_1805FFF40,
                                                    &stru_1805F24F8,
                                                    &v52);
                                            v6 = v20;
                                            if ( v20 < 0 )
                                            {
                                              v36 = 288LL;
                                            }
                                            else
                                            {
                                              v20 = sub_1800B7950(v3 + 12, &stru_1805F24F8, v52, 2LL);
                                              v6 = v20;
                                              if ( v20 >= 0 )
                                              {
                                                v51 = 0LL;
                                                sub_1800CA7D0(&v51);
                                                v21 = IUnknown_QueryService(
                                                        *(IUnknown **)(a1 + 8),
                                                        &stru_1805F4BA8,
                                                        &stru_1805F4BA8,
                                                        &v51);
                                                v6 = v21;
                                                if ( v21 < 0 )
                                                {
                                                  v37 = 292LL;
                                                }
                                                else
                                                {
                                                  v21 = sub_1800B7950(v3 + 13, &stru_1805F4BA8, v51, 2LL);
                                                  v6 = v21;
                                                  if ( v21 >= 0 )
                                                  {
                                                    EventW = CreateEventW(0LL, 1, 0, 0LL);
                                                    sub_180142FFC(a1 + 200);
                                                    *(_QWORD *)(a1 + 200) = EventW;
                                                    if ( EventW )
                                                    {
                                                      v3[14] = EventW;
                                                      v4 = 0LL;
                                                      if ( SHCreateThread(pfnThreadProc, v3, 8u, pfnCallback) )
                                                      {
                                                        v6 = 0;
LABEL_34:
                                                        sub_1800CA7D0(&v51);
LABEL_35:
                                                        sub_1800CA7D0(&v52);
LABEL_36:
                                                        sub_1800CA7D0(&v47);
LABEL_37:
                                                        sub_180008184((__int64 *)&v46);
LABEL_38:
                                                        sub_1800CA8C8(&v50);
LABEL_39:
                                                        sub_1800CA7D0(&v48);
LABEL_40:
                                                        sub_1800CA7D0(&v41);
LABEL_41:
                                                        sub_1800F94E0(&v45);
LABEL_42:
                                                        sub_1800CA7D0(&v43);
LABEL_43:
                                                        sub_1800FC200(&v39);
LABEL_44:
                                                        sub_1800CA7D0(&v40);
LABEL_45:
                                                        sub_180008184((__int64 *)&ppvOut);
LABEL_46:
                                                        sub_1800CA7D0(&v44);
                                                        goto LABEL_47;
                                                      }
                                                      sub_1800CA344(v3);
                                                      v38 = 307;
                                                    }
                                                    else
                                                    {
                                                      v38 = 298;
                                                    }
                                                    v6 = sub_180047FCC(
                                                           (int)retaddr,
                                                           v38,
                                                           (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewse"
                                                                "rviceprovider.cpp",
                                                           v23);
                                                    goto LABEL_34;
                                                  }
                                                  v37 = 293LL;
                                                }
                                                sub_1800E45D0(
                                                  retaddr,
                                                  v37,
                                                  "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                                                  (unsigned int)v21);
                                                goto LABEL_34;
                                              }
                                              v36 = 289LL;
                                            }
                                            sub_1800E45D0(
                                              retaddr,
                                              v36,
                                              "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                                              (unsigned int)v20);
                                            goto LABEL_35;
                                          }
                                          v35 = 285LL;
                                        }
                                        sub_1800E45D0(
                                          retaddr,
                                          v35,
                                          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                                          (unsigned int)v19);
                                        goto LABEL_36;
                                      }
                                      v34 = 281LL;
                                    }
                                    sub_1800E45D0(
                                      retaddr,
                                      v34,
                                      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                                      (unsigned int)v18);
                                    goto LABEL_37;
                                  }
                                  v32 = (unsigned int)v17;
                                  v33 = 277LL;
                                }
                                sub_1800E45D0(
                                  retaddr,
                                  v33,
                                  "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                                  v32);
                                goto LABEL_38;
                              }
                              v31 = 269LL;
                            }
                            sub_1800E45D0(
                              retaddr,
                              v31,
                              "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                              (unsigned int)v12);
                            goto LABEL_40;
                          }
                          v30 = 265LL;
                        }
                        sub_1800E45D0(
                          retaddr,
                          v30,
                          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                          (unsigned int)v11);
                        goto LABEL_41;
                      }
                      v29 = 261LL;
                    }
                    sub_1800E45D0(
                      retaddr,
                      v29,
                      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                      (unsigned int)v10);
                    goto LABEL_42;
                  }
                  v28 = 257LL;
                }
                sub_1800E45D0(
                  retaddr,
                  v28,
                  "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                  (unsigned int)v9);
                goto LABEL_43;
              }
              v27 = 253LL;
            }
            sub_1800E45D0(
              retaddr,
              v27,
              "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
              (unsigned int)v8);
            goto LABEL_44;
          }
          v26 = 249LL;
        }
        sub_1800E45D0(
          retaddr,
          v26,
          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          (unsigned int)v7);
        goto LABEL_45;
      }
      v25 = 245LL;
    }
    sub_1800E45D0(
      retaddr,
      v25,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v5);
    goto LABEL_46;
  }
  v6 = -2147024882;
  sub_1800E45D0(
    retaddr,
    238LL,
    "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
    2147942414LL);
LABEL_47:
  if ( v4 )
    sub_1800CA344(v4);
  return v6;
}
