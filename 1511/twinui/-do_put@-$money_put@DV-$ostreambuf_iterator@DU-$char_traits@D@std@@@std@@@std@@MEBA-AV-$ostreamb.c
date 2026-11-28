/*
 * XREFs of ?do_put@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@DO@Z @ 0x180298428
 * Callers:
 *     sub_180298EF0 @ 0x180298EF0 (sub_180298EF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005C8B4 @ 0x18005C8B4 (sub_18005C8B4.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010AA5C @ 0x18010AA5C (sub_18010AA5C.c)
 *     sub_18010AAA4 @ 0x18010AAA4 (sub_18010AAA4.c)
 *     sub_180136D84 @ 0x180136D84 (sub_180136D84.c)
 *     sub_18014397C @ 0x18014397C (sub_18014397C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18028FB64 @ 0x18028FB64 (sub_18028FB64.c)
 *     sub_1802961EC @ 0x1802961EC (sub_1802961EC.c)
 *     sub_180297F44 @ 0x180297F44 (sub_180297F44.c)
 *     sub_180298A6C @ 0x180298A6C (sub_180298A6C.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall std::money_put<char,std::ostreambuf_iterator<char>>::do_put(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // edi
  int v6; // r9d
  int v7; // edx
  __int64 v8; // rsi
  HSTRING_HEADER *v9; // rax
  __int64 v10; // rbx
  void *v11; // rcx
  int v12; // r9d
  int v13; // edx
  int v14; // eax
  void **v15; // rcx
  __int64 v16; // rsi
  HSTRING_HEADER *v17; // rax
  _DWORD *Reserved1; // rbx
  void *v19; // rcx
  int v20; // r9d
  int v21; // edx
  int v22; // eax
  int v23; // r12d
  __int64 v24; // rsi
  HSTRING_HEADER *v25; // rax
  _DWORD *v26; // rbx
  void *v27; // rcx
  int v28; // r9d
  int v29; // edx
  int v30; // eax
  int v31; // ebx
  int v32; // eax
  __int128 v33; // xmm6
  int v34; // eax
  int v35; // eax
  __int64 v36; // rdx
  __int64 v38; // [rsp+48h] [rbp-C0h] BYREF
  void *v39; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v40; // [rsp+58h] [rbp-B0h]
  void *v41; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+68h] [rbp-A0h]
  __int64 v43; // [rsp+70h] [rbp-98h] BYREF
  __int64 v44; // [rsp+78h] [rbp-90h] BYREF
  void **v45; // [rsp+80h] [rbp-88h]
  __int64 v46; // [rsp+88h] [rbp-80h] BYREF
  int v47; // [rsp+90h] [rbp-78h] BYREF
  __int64 v48; // [rsp+98h] [rbp-70h]
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v50; // [rsp+C0h] [rbp-48h]
  _DWORD v51[4]; // [rsp+C8h] [rbp-40h] BYREF
  HSTRING_HEADER v52; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v53; // [rsp+F0h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+150h] [rbp+48h]

  v48 = -2LL;
  if ( *(_QWORD *)(a2 + 24) )
  {
    v43 = 0LL;
    v4 = sub_180136D84((_QWORD *)(a2 + 40), &v43);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = v4;
      v7 = 603;
LABEL_31:
      sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v6);
      goto LABEL_32;
    }
    v39 = 0LL;
    LODWORD(v40) = 0;
    v8 = v43;
    v45 = &v39;
    v46 = 0LL;
    v9 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1F90);
    v5 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v8 + 48LL))(
           v8,
           v9[1].Reserved.Reserved1,
           &v46);
    v50 = 0LL;
    v10 = (__int64)v45;
    sub_18010AAA4((__int64 *)&v41, v46);
    v11 = *(void **)v10;
    *(_QWORD *)v10 = v41;
    v41 = v11;
    LODWORD(v11) = *(_DWORD *)(v10 + 8);
    *(_DWORD *)(v10 + 8) = v42;
    LODWORD(v42) = (_DWORD)v11;
    sub_18010AA5C(&v41);
    if ( v5 < 0 )
    {
      v12 = v5;
      v13 = 606;
LABEL_8:
      sub_1800E45D0(
        (int)retaddr,
        v13,
        (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        v12);
LABEL_9:
      v15 = &v39;
LABEL_15:
      sub_18010AA5C(v15);
LABEL_32:
      sub_180008184(&v43);
      return (unsigned int)v5;
    }
    hstringHeader.Reserved.Reserved1 = v39;
    *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v40;
    v14 = sub_1802961EC(&hstringHeader, &v44);
    v5 = v14;
    if ( v14 < 0 )
    {
      v12 = v14;
      v13 = 609;
      goto LABEL_8;
    }
    LODWORD(v45) = (int)*(float *)&v44;
    HIDWORD(v45) = (int)*((float *)&v44 + 1);
    sub_18010AA5C(&v39);
    v41 = 0LL;
    LODWORD(v42) = 0;
    v16 = v43;
    hstringHeader.Reserved.Reserved1 = &v41;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
    v17 = sub_1800AD470(&v52, (const WCHAR **)off_1806B1F60);
    v5 = (*(__int64 (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v16 + 48LL))(
           v16,
           v17[1].Reserved.Reserved1,
           &hstringHeader.Reserved.Reserved2[8]);
    v53 = 0LL;
    Reserved1 = hstringHeader.Reserved.Reserved1;
    sub_18010AAA4((__int64 *)&v39, *(__int64 *)&hstringHeader.Reserved.Reserved2[8]);
    v19 = *(void **)Reserved1;
    *(_QWORD *)Reserved1 = v39;
    v39 = v19;
    LODWORD(v19) = Reserved1[2];
    Reserved1[2] = v40;
    LODWORD(v40) = (_DWORD)v19;
    sub_18010AA5C(&v39);
    if ( v5 < 0 )
    {
      v20 = v5;
      v21 = 618;
LABEL_14:
      sub_1800E45D0(
        (int)retaddr,
        v21,
        (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        v20);
      v15 = &v41;
      goto LABEL_15;
    }
    hstringHeader.Reserved.Reserved1 = v41;
    *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v42;
    v22 = sub_18014397C(&hstringHeader, &v38);
    v5 = v22;
    if ( v22 < 0 )
    {
      v20 = v22;
      v21 = 621;
      goto LABEL_14;
    }
    v23 = v38;
    sub_18010AA5C(&v41);
    v39 = 0LL;
    LODWORD(v40) = 0;
    v24 = v43;
    hstringHeader.Reserved.Reserved1 = &v39;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
    v25 = sub_1800AD470(&v52, (const WCHAR **)off_1806B1F68);
    v5 = (*(__int64 (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v24 + 48LL))(
           v24,
           v25[1].Reserved.Reserved1,
           &hstringHeader.Reserved.Reserved2[8]);
    v53 = 0LL;
    v26 = hstringHeader.Reserved.Reserved1;
    sub_18010AAA4((__int64 *)&v41, *(__int64 *)&hstringHeader.Reserved.Reserved2[8]);
    v27 = *(void **)v26;
    *(_QWORD *)v26 = v41;
    v41 = v27;
    LODWORD(v27) = v26[2];
    v26[2] = v42;
    LODWORD(v42) = (_DWORD)v27;
    sub_18010AA5C(&v41);
    if ( v5 < 0 )
    {
      v28 = v5;
      v29 = 628;
LABEL_20:
      sub_1800E45D0(
        (int)retaddr,
        v29,
        (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        v28);
      goto LABEL_9;
    }
    hstringHeader.Reserved.Reserved1 = v39;
    *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v40;
    v30 = sub_18014397C(&hstringHeader, &v38);
    v5 = v30;
    if ( v30 < 0 )
    {
      v28 = v30;
      v29 = 631;
      goto LABEL_20;
    }
    v31 = v38;
    sub_18010AA5C(&v39);
    v32 = sub_180298A6C(v45, &hstringHeader, &v47);
    v5 = v32;
    if ( v32 < 0 )
    {
      v6 = v32;
      v7 = 640;
      goto LABEL_31;
    }
    v33 = *(_OWORD *)&hstringHeader.Reserved.Reserved1;
    *(_OWORD *)(a1 + 476) = *(_OWORD *)&hstringHeader.Reserved.Reserved1;
    sub_18028FB64((float *)(a2 + 52), v47, (int *)&v38, (int *)&v44);
    if ( (int)v38 <= 0 || (int)v44 <= 0 )
    {
      v5 = -2147024809;
      v6 = -2147024809;
      v7 = 650;
      goto LABEL_31;
    }
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = v33;
    v34 = sub_180297F44((int *)&hstringHeader, (__int64)v45, v38, v44, v23, v31, v51);
    v5 = v34;
    if ( v34 < 0 )
    {
      v6 = v34;
      v7 = 653;
      goto LABEL_31;
    }
    v35 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a2 + 24) + 32LL))(*(_QWORD *)(a2 + 24), v51);
    v5 = v35;
    if ( v35 < 0 )
    {
      v6 = v35;
      v7 = 654;
      goto LABEL_31;
    }
    sub_18005C8B4(*(_QWORD *)(a1 + 336), v36, &hstringHeader, (_DWORD *)(a1 + 464), (bool *)(a1 + 472), 0LL, 0LL);
    sub_180008184(&v43);
  }
  return 0LL;
}
