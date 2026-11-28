/*
 * XREFs of sub_1800EB2A0 @ 0x1800EB2A0
 * Callers:
 *     sub_1800EBA10 @ 0x1800EBA10 (sub_1800EBA10.c)
 *     sub_1800EBAB0 @ 0x1800EBAB0 (sub_1800EBAB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800EB180 @ 0x1800EB180 (sub_1800EB180.c)
 *     sub_1800EBEB0 @ 0x1800EBEB0 (sub_1800EBEB0.c)
 *     sub_180145648 @ 0x180145648 (sub_180145648.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     __alloca_probe @ 0x18015A880 (__alloca_probe.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18022F6AC @ 0x18022F6AC (sub_18022F6AC.c)
 *     sub_1802300FC @ 0x1802300FC (sub_1802300FC.c)
 *     sub_180230670 @ 0x180230670 (sub_180230670.c)
 *     sub_1802308C4 @ 0x1802308C4 (sub_1802308C4.c)
 *     sub_180231370 @ 0x180231370 (sub_180231370.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1800EB2A0(__int64 a1, const wchar_t *a2, unsigned int a3, __int64 *a4)
{
  __int64 v5; // r12
  __int128 *v6; // rsi
  unsigned int v7; // ebx
  unsigned int v8; // ecx
  __int64 (__fastcall *v9)(__int64, _QWORD, wchar_t *); // rdi
  int v10; // edi
  unsigned int v11; // ebx
  _BYTE *v12; // rsi
  __int64 (__fastcall *v13)(__int64, unsigned int, void *, DWORD *); // rdi
  unsigned int v14; // eax
  int v15; // edx
  bool v16; // al
  DWORD v17; // r14d
  volatile signed __int32 *v18; // rax
  volatile signed __int32 *v19; // r13
  __int64 (__fastcall *v20)(); // rbx
  void *v21; // rdi
  void *v22; // rsi
  void *v23; // r14
  __int64 (__fastcall **v24)(); // r8
  volatile signed __int32 *v25; // rbx
  __int64 (__fastcall *v26)(void *); // r15
  __int64 (__fastcall *v27)(volatile signed __int32 *, __int64 *, __int64 (__fastcall **)()); // rbx
  int v28; // eax
  __int64 v29; // r8
  __int64 (__fastcall *v30)(__int64, __int64 *, int *); // r15
  int v31; // ebx
  unsigned int v32; // r13d
  __int64 v33; // rcx
  unsigned int v34; // ebx
  int v35; // r12d
  wint_t v36; // ax
  int v37; // eax
  void **(__fastcall *v38)(void **, char); // rdi
  volatile signed __int32 *v39; // rbx
  __int64 (__fastcall *v40)(void *); // rdi
  volatile signed __int32 *v41; // rbx
  __int64 (__fastcall *v42)(); // rdi
  __int64 (__fastcall *v43)(); // rdi
  __int64 (__fastcall *v45)(); // rbx
  __int64 v46; // rcx
  void **(__fastcall *v47)(void **, char); // rdi
  __int64 (__fastcall *v48)(__int64, unsigned int, void *, DWORD *); // rdi
  int v49; // eax
  int v50; // ebx
  int v51; // eax
  unsigned int v52; // ebx
  unsigned int v53; // r12d
  __int64 v54; // r13
  int v55; // eax
  unsigned int v56; // ebx
  int v57; // eax
  unsigned int v58; // ebx
  void *v59; // r8
  int v60; // eax
  unsigned int v61; // ebx
  int v62; // eax
  unsigned int v63; // ebx
  int v64; // eax
  __int64 v65; // rax
  __int64 *v66; // rbx
  unsigned int v67; // [rsp+30h] [rbp-D0h]
  DWORD v68; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int16 v69; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v70; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v71; // [rsp+48h] [rbp-B8h]
  char v72; // [rsp+4Ch] [rbp-B4h]
  char v73; // [rsp+4Dh] [rbp-B3h]
  char v74; // [rsp+4Eh] [rbp-B2h]
  char v75; // [rsp+4Fh] [rbp-B1h]
  __int64 v76; // [rsp+50h] [rbp-B0h] BYREF
  int v77; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v78; // [rsp+60h] [rbp-A0h] BYREF
  void *v79; // [rsp+68h] [rbp-98h] BYREF
  __int64 v80; // [rsp+70h] [rbp-90h]
  volatile signed __int32 *v81; // [rsp+78h] [rbp-88h]
  void *v82; // [rsp+80h] [rbp-80h] BYREF
  const wchar_t *v83; // [rsp+88h] [rbp-78h]
  void *v84; // [rsp+90h] [rbp-70h] BYREF
  __int64 v85; // [rsp+98h] [rbp-68h]
  volatile signed __int32 *v86; // [rsp+A0h] [rbp-60h]
  volatile signed __int32 *v87; // [rsp+A8h] [rbp-58h]
  __int64 v88; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v89; // [rsp+B8h] [rbp-48h] BYREF
  int v90; // [rsp+BCh] [rbp-44h] BYREF
  __int64 v91; // [rsp+C0h] [rbp-40h] BYREF
  __int64 *v92; // [rsp+C8h] [rbp-38h]
  volatile signed __int32 *v93; // [rsp+D0h] [rbp-30h] BYREF
  void *v94; // [rsp+D8h] [rbp-28h]
  __int64 v95; // [rsp+E0h] [rbp-20h]
  unsigned int v96; // [rsp+E8h] [rbp-18h]
  _QWORD v97[2]; // [rsp+F0h] [rbp-10h] BYREF
  wchar_t String1[8]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v99; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v100[4096]; // [rsp+120h] [rbp+20h] BYREF
  _UNKNOWN *retaddr; // [rsp+1178h] [rbp+1078h]

  v97[1] = -2LL;
  v92 = a4;
  v71 = a3;
  v83 = a2;
  v95 = a1;
  *a4 = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v85 = v5;
  v6 = 0LL;
  if ( a2 )
  {
    v7 = 0;
    v8 = *(_DWORD *)(a1 + 112);
    if ( !v8 )
    {
LABEL_145:
      v10 = -2147024894;
      goto LABEL_146;
    }
    while ( 1 )
    {
      v9 = *(__int64 (__fastcall **)(__int64, _QWORD, wchar_t *))(*(_QWORD *)a1 + 88LL);
      if ( (char *)v9 == (char *)sub_1800EB9D0 )
      {
        v75 = 0;
        v72 = 0;
        if ( v7 < v8 )
        {
          *(_OWORD *)String1 = *(_OWORD *)(v7 * *(_DWORD *)(a1 + 52) + *(_QWORD *)(a1 + 56));
          v10 = 0;
          goto LABEL_8;
        }
        sub_1800E45D0(
          (int)retaddr,
          509,
          (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          -2147483637);
        v10 = -2147483637;
      }
      else
      {
        v10 = v9(a1, v7, String1);
      }
      a2 = v83;
LABEL_8:
      if ( v10 < 0 )
      {
        sub_1800E45D0((int)retaddr, 923, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v10);
        goto LABEL_146;
      }
      if ( !String1[0] || wcsnicmp(String1, a2, 4uLL) > 0 )
      {
        if ( !v6 )
          goto LABEL_145;
LABEL_14:
        v11 = v7 - 1;
        v96 = v11;
        v12 = v100;
        v94 = 0LL;
        v68 = 4096;
        v13 = *(__int64 (__fastcall **)(__int64, unsigned int, void *, DWORD *))(*(_QWORD *)a1 + 96LL);
        if ( v13 == sub_1800EB180 )
          v14 = sub_1800EB180(a1, v11, v100, &v68);
        else
          v14 = v13(a1, v11, v100, &v68);
        v15 = v14;
        v67 = v14;
        v16 = !v14 || v14 == -2147024774;
        v74 = 0;
        v73 = 0;
        if ( !v16 )
        {
          if ( v15 < 0 )
            sub_1800E45D0(
              (int)retaddr,
              563,
              (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              v15);
          goto LABEL_61;
        }
        if ( v15 != -2147024774 )
          goto LABEL_20;
        v12 = operator new(v68, (const struct std::nothrow_t *)&unk_1805F6980);
        if ( !v12 )
        {
          v67 = -2147024882;
          sub_1800E45D0(
            (int)retaddr,
            568,
            (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            -2147024882);
          goto LABEL_61;
        }
        operator delete[](0LL);
        v94 = v12;
        v48 = *(__int64 (__fastcall **)(__int64, unsigned int, void *, DWORD *))(*(_QWORD *)a1 + 96LL);
        if ( v48 == sub_1800EB180 )
          v49 = sub_1800EB180(a1, v11, v12, &v68);
        else
          v49 = v48(a1, v11, v12, &v68);
        v67 = v49;
        if ( v49 < 0 )
        {
          sub_1800E45D0(
            (int)retaddr,
            572,
            (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            v49);
LABEL_61:
          operator delete[](v94);
          return v67;
        }
LABEL_20:
        v87 = 0LL;
        v17 = v68;
        v86 = 0LL;
        if ( v12 )
        {
          v86 = 0LL;
          v18 = (volatile signed __int32 *)operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
          v19 = v18;
          v81 = v18;
          v93 = v18;
          if ( v18 )
          {
            *(_QWORD *)v18 = &off_180657FC0;
            *((_DWORD *)v18 + 3) = 1;
            *(_QWORD *)v18 = off_1805FE8A8;
            if ( qword_18075FC18 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
            *(_QWORD *)v19 = off_1805FE348;
            v93 = 0LL;
            *((_QWORD *)v19 + 2) = v12;
            *((_DWORD *)v19 + 6) = v17;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 8LL))(v19);
            v86 = v19;
            v20 = *(__int64 (__fastcall **)())(*(_QWORD *)v19 + 16LL);
            if ( v20 == sub_18012AFE0 )
            {
              if ( _InterlockedExchangeAdd(v19 + 3, 0xFFFFFFFF) == 1 )
              {
                v45 = *(__int64 (__fastcall **)())(*(_QWORD *)v19 + 32LL);
                if ( v45 == sub_1800EBE70 )
                {
                  *(_QWORD *)v19 = off_1805FE348;
                  *((_DWORD *)v19 + 3) = -1073741823;
                  operator delete((void *)v19);
                }
                else
                {
                  ((void (__fastcall *)(volatile signed __int32 *, __int64))v45)(v19, 1LL);
                }
                if ( qword_18075FC18 )
                {
                  v20 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
                  v46 = qword_18075FC18;
                  goto LABEL_66;
                }
              }
            }
            else
            {
              v46 = (__int64)v19;
LABEL_66:
              ((void (__fastcall *)(__int64))v20)(v46);
            }
            v86 = 0LL;
            v87 = v19;
            v70 = 0LL;
            v21 = 0LL;
            v79 = 0LL;
            v22 = 0LL;
            v82 = 0LL;
            v23 = 0LL;
            v84 = 0LL;
LABEL_27:
            v24 = off_1805F6988;
            while ( 1 )
            {
LABEL_28:
              v25 = (volatile signed __int32 *)v70;
              if ( v70 )
              {
                v70 = 0LL;
                v26 = *(__int64 (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL);
                if ( v26 == sub_1800EAC60 )
                {
                  if ( _InterlockedExchangeAdd(v25 + 3, 0xFFFFFFFF) == 1 )
                  {
                    v38 = *(void **(__fastcall **)(void **, char))(*(_QWORD *)v25 + 88LL);
                    if ( v38 == sub_1800EA6F0 )
                    {
                      *(_QWORD *)v25 = off_1805F6988;
                      operator delete[](*((void **)v25 + 9));
                      operator delete[](*((void **)v25 + 8));
                      operator delete[](*((void **)v25 + 7));
                      *((_DWORD *)v25 + 3) = -1073741823;
                      operator delete((void *)v25);
                    }
                    else
                    {
                      ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall **)()))v38)(
                        v25,
                        1LL,
                        off_1805F6988);
                    }
                    if ( qword_18075FC18 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                  }
                  v21 = v79;
                  v22 = v82;
                  v23 = v84;
                }
                else
                {
                  ((void (__fastcall *)(volatile signed __int32 *, void **(__fastcall *)(void **, char), __int64 (__fastcall **)()))v26)(
                    v25,
                    sub_1800EA6F0,
                    off_1805F6988);
                }
              }
              v27 = *(__int64 (__fastcall **)(volatile signed __int32 *, __int64 *, __int64 (__fastcall **)()))(*(_QWORD *)v19 + 24LL);
              if ( (char *)v27 == (char *)sub_1800EBEB0 )
                v28 = sub_1800EBEB0(v19, &v70, v24);
              else
                v28 = v27(v19, &v70, v24);
              if ( v28 )
              {
                if ( v28 != 1 )
                {
                  v66 = v92;
                  goto LABEL_138;
                }
                goto LABEL_50;
              }
              v88 = 0LL;
              v30 = *(__int64 (__fastcall **)(__int64, __int64 *, int *))(*(_QWORD *)v70 + 24LL);
              if ( v30 == sub_1800EAC20 )
              {
                if ( *(_QWORD *)(v70 + 40) )
                {
                  v77 = *(unsigned __int16 *)(v70 + 48) >> 1;
                  v88 = *(_QWORD *)(v70 + 40);
                  v31 = 0;
                }
                else
                {
                  v31 = -2147467261;
                  sub_1800E45D0(
                    (int)retaddr,
                    1080,
                    (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                    -2147467261);
                }
              }
              else
              {
                v31 = v30(v70, &v88, &v77);
              }
              if ( v31 < 0 )
                break;
              v32 = v77;
              v33 = v88;
              v80 = v88;
              v34 = 0;
              while ( v34 < v32 && v34 < (unsigned int)v5 )
              {
                v35 = towlower_l(*(_WORD *)(v33 + 2LL * v34), qword_18075FA88);
                v36 = towlower_l(v83[v34++], qword_18075FA88);
                v37 = v35 - v36;
                v33 = v80;
                LODWORD(v5) = v85;
                if ( v37 )
                {
                  if ( v37 > 0 )
                    goto LABEL_50;
                  v19 = v81;
                  v24 = off_1805F6988;
                  goto LABEL_28;
                }
              }
              if ( v34 != v32 )
                goto LABEL_50;
              if ( v34 != (_DWORD)v5 )
              {
LABEL_102:
                v19 = v81;
                goto LABEL_27;
              }
              v51 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64))(*(_QWORD *)v70 + 40LL))(
                      v70,
                      &v69,
                      v29);
              v52 = v51;
              if ( v51 < 0 )
              {
                sub_1800E45D0(
                  (int)retaddr,
                  604,
                  (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  v51);
                v67 = v52;
                goto LABEL_51;
              }
              if ( v69 )
              {
                v19 = v81;
                v24 = off_1805F6988;
                if ( !v71 )
                  continue;
              }
              v53 = 0;
              if ( v69 )
              {
                v54 = v95;
                while ( 1 )
                {
                  v91 = 0LL;
                  v76 = 0LL;
                  v55 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64 *, unsigned int *))(*(_QWORD *)v70 + 56LL))(
                          v70,
                          v53,
                          &v90,
                          &v91,
                          &v89);
                  v56 = v55;
                  if ( v55 < 0 )
                    break;
                  if ( v90 )
                  {
                    if ( v90 == 1 )
                    {
                      if ( !v22 )
                      {
                        v60 = sub_1802308C4(v54, v71, &v76);
                        v61 = v60;
                        if ( v60 < 0 )
                        {
                          sub_1800E45D0(
                            (int)retaddr,
                            640,
                            (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                            v60);
                          v67 = v61;
                          goto LABEL_51;
                        }
                        sub_180145648(&v82, v76);
                        v22 = v82;
                      }
                      v59 = v22;
                    }
                    else
                    {
                      if ( v90 != 2 )
                      {
                        v67 = -2147418113;
                        sub_1800E45D0(
                          (int)retaddr,
                          656,
                          (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                          -2147418113);
                        goto LABEL_51;
                      }
                      if ( !v23 )
                      {
                        v62 = sub_180230670(v54, v71, &v76);
                        v63 = v62;
                        if ( v62 < 0 )
                        {
                          sub_1800E45D0(
                            (int)retaddr,
                            649,
                            (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                            v62);
                          v67 = v63;
                          goto LABEL_51;
                        }
                        sub_180145648(&v84, v76);
                        v23 = v84;
                      }
                      v59 = v23;
                    }
                  }
                  else
                  {
                    if ( !v21 )
                    {
                      v57 = sub_1802300FC(v54, v71, &v76);
                      v58 = v57;
                      if ( v57 < 0 )
                      {
                        sub_1800E45D0(
                          (int)retaddr,
                          631,
                          (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                          v57);
                        v67 = v58;
                        goto LABEL_51;
                      }
                      sub_180145648(&v79, v76);
                      v21 = v79;
                    }
                    v59 = v21;
                  }
                  if ( !sub_180231370(v91, v89, v59) )
                  {
                    LODWORD(v5) = v85;
                    goto LABEL_102;
                  }
                  if ( ++v53 >= v69 )
                    goto LABEL_132;
                }
                sub_1800E45D0(
                  (int)retaddr,
                  625,
                  (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  v55);
                v67 = v56;
                goto LABEL_51;
              }
LABEL_132:
              v78 = 0LL;
              v97[0] = v70;
              v64 = sub_18022F6AC(&v78, v97, v24);
              v67 = v64;
              if ( v64 < 0 )
              {
                sub_1800E45D0(
                  (int)retaddr,
                  675,
                  (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                  v64);
                sub_180008184(&v78);
                goto LABEL_51;
              }
              v65 = v78;
              v78 = 0LL;
              v66 = v92;
              *v92 = v65;
              sub_180008184(&v78);
LABEL_138:
              if ( *v66 )
              {
                v67 = 0;
                goto LABEL_51;
              }
LABEL_50:
              v67 = -2147023728;
              goto LABEL_51;
            }
            sub_1800E45D0(
              (int)retaddr,
              589,
              (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              v31);
            v67 = v31;
LABEL_51:
            operator delete[](v23);
            operator delete[](v22);
            operator delete[](v21);
            v39 = (volatile signed __int32 *)v70;
            if ( v70 )
            {
              v70 = 0LL;
              v40 = *(__int64 (__fastcall **)(void *))(*(_QWORD *)v39 + 16LL);
              if ( v40 == sub_1800EAC60 )
              {
                if ( _InterlockedExchangeAdd(v39 + 3, 0xFFFFFFFF) == 1 )
                {
                  v47 = *(void **(__fastcall **)(void **, char))(*(_QWORD *)v39 + 88LL);
                  if ( v47 == sub_1800EA6F0 )
                  {
                    *(_QWORD *)v39 = off_1805F6988;
                    operator delete[](*((void **)v39 + 9));
                    operator delete[](*((void **)v39 + 8));
                    operator delete[](*((void **)v39 + 7));
                    *((_DWORD *)v39 + 3) = -1073741823;
                    operator delete((void *)v39);
                  }
                  else
                  {
                    v47((void **)v39, 1);
                  }
                  if ( qword_18075FC18 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                }
              }
              else
              {
                v40((void *)v39);
              }
            }
LABEL_54:
            v41 = v87;
            if ( v87 )
            {
              v87 = 0LL;
              v42 = *(__int64 (__fastcall **)())(*(_QWORD *)v41 + 16LL);
              if ( v42 == sub_18012AFE0 )
              {
                if ( _InterlockedExchangeAdd(v41 + 3, 0xFFFFFFFF) == 1 )
                {
                  v43 = *(__int64 (__fastcall **)())(*(_QWORD *)v41 + 32LL);
                  if ( v43 == sub_1800EBE70 )
                  {
                    *(_QWORD *)v41 = off_1805FE348;
                    *((_DWORD *)v41 + 3) = -1073741823;
                    operator delete((void *)v41);
                  }
                  else
                  {
                    ((void (__fastcall *)(volatile signed __int32 *, __int64))v43)(v41, 1LL);
                  }
                  if ( qword_18075FC18 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                }
              }
              else
              {
                ((void (__fastcall *)(volatile signed __int32 *))v42)(v41);
              }
            }
            goto LABEL_61;
          }
          Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v93);
          v50 = -2147024882;
          sub_1800E45D0(
            (int)retaddr,
            1348,
            (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            -2147024882);
          v67 = -2147024882;
        }
        else
        {
          v50 = -2147467261;
          v67 = -2147467261;
          sub_1800E45D0(
            (int)retaddr,
            1346,
            (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            -2147467261);
        }
        sub_1800E45D0((int)retaddr, 576, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v50);
        goto LABEL_54;
      }
      v99 = *(_OWORD *)String1;
      v6 = &v99;
      ++v7;
      v8 = *(_DWORD *)(a1 + 112);
      a2 = v83;
      if ( v7 >= v8 )
        goto LABEL_14;
    }
  }
  v10 = -2147467261;
  sub_1800E45D0(
    (int)retaddr,
    917,
    (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    -2147467261);
LABEL_146:
  sub_1800E45D0((int)retaddr, 555, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v10);
  return (unsigned int)v10;
}
