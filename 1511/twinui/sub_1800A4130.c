/*
 * XREFs of sub_1800A4130 @ 0x1800A4130
 * Callers:
 *     sub_18000C910 @ 0x18000C910 (sub_18000C910.c)
 *     sub_18000CC80 @ 0x18000CC80 (sub_18000CC80.c)
 *     sub_18000D75C @ 0x18000D75C (sub_18000D75C.c)
 *     sub_18000E78C @ 0x18000E78C (sub_18000E78C.c)
 *     sub_18000F2E8 @ 0x18000F2E8 (sub_18000F2E8.c)
 *     sub_1800A51D4 @ 0x1800A51D4 (sub_1800A51D4.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A3534 @ 0x1800A3534 (sub_1800A3534.c)
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_1800A4CF0 @ 0x1800A4CF0 (sub_1800A4CF0.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_1800F9E10 @ 0x1800F9E10 (sub_1800F9E10.c)
 *     sub_18010DFA0 @ 0x18010DFA0 (sub_18010DFA0.c)
 *     sub_18010E674 @ 0x18010E674 (sub_18010E674.c)
 *     sub_1801187F0 @ 0x1801187F0 (sub_1801187F0.c)
 *     sub_180121CE0 @ 0x180121CE0 (sub_180121CE0.c)
 *     sub_180124750 @ 0x180124750 (sub_180124750.c)
 *     sub_1801248F0 @ 0x1801248F0 (sub_1801248F0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     free @ 0x18014AB54 (free.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801E105C @ 0x1801E105C (sub_1801E105C.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 *     sub_1801E60AC @ 0x1801E60AC (sub_1801E60AC.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_1800A4130(
        int (__fastcall ***a1)(_QWORD, void *, __int64 *),
        int a2,
        HSTRING a3,
        HSTRING a4,
        HSTRING string,
        __int64 a6)
{
  int v9; // r14d
  __int64 v10; // rdi
  __int64 v11; // r15
  int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // r14
  __int64 v15; // rdi
  HSTRING v16; // rbx
  __int64 v17; // rdi
  DWORD CurrentThreadId; // ebx
  void **v19; // rdi
  _QWORD *v20; // rcx
  int *v21; // rbx
  __int64 v22; // rax
  _QWORD *v23; // rcx
  _QWORD *v24; // rax
  char *v25; // rax
  volatile signed __int32 *v26; // rbx
  int *v27; // rdi
  void *v28; // rcx
  __int64 v29; // rcx
  volatile signed __int32 *v30; // rax
  _QWORD *v31; // rax
  __int64 v32; // r15
  void (__fastcall *v33)(__int64); // rbx
  char v34; // di
  volatile signed __int32 *v35; // rcx
  RTL_SRWLOCK *v36; // rbx
  __int64 v37; // rdi
  __int64 v38; // rdi
  __int64 v39; // rdi
  char v40; // di
  volatile signed __int32 *v41; // rcx
  RTL_SRWLOCK *v42; // rbx
  _QWORD *v43; // rax
  _QWORD *v44; // rcx
  __int64 (__fastcall *v46)(__int64, char); // rbx
  __int64 v47; // rbx
  __int64 (__fastcall *v48)(__int64); // rdi
  __int64 v49; // rdi
  __int64 v50; // rdi
  __int64 v51; // rdi
  volatile signed __int32 *v52; // rdi
  __int64 v53; // rdx
  __int64 v54; // rdx
  signed __int64 v55; // rax
  volatile signed __int32 *v56; // r14
  volatile signed __int32 *v57; // rbx
  volatile signed __int32 *v58; // r15
  int v59; // eax
  __int64 v60; // rdx
  volatile signed __int32 *v61; // rbx
  volatile signed __int32 *v62; // rsi
  volatile signed __int32 *v63; // rbx
  __int64 v65; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v66; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v67; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING newString; // [rsp+50h] [rbp-B0h] BYREF
  HRESULT v69; // [rsp+58h] [rbp-A8h]
  int v70; // [rsp+60h] [rbp-A0h] BYREF
  int v71; // [rsp+64h] [rbp-9Ch] BYREF
  int v72; // [rsp+68h] [rbp-98h] BYREF
  __int64 v73; // [rsp+70h] [rbp-90h] BYREF
  PCWSTR StringRawBuffer; // [rsp+78h] [rbp-88h] BYREF
  PCWSTR v75; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v76[4]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v77; // [rsp+B0h] [rbp-50h] BYREF
  HSTRING v78; // [rsp+B8h] [rbp-48h] BYREF
  HRESULT v79; // [rsp+C0h] [rbp-40h]
  __int64 v80; // [rsp+C8h] [rbp-38h]
  __int64 v81; // [rsp+D0h] [rbp-30h]
  __int64 (__fastcall **v82)(); // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v83[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v84; // [rsp+F0h] [rbp-10h]
  DWORD v85; // [rsp+F8h] [rbp-8h]
  int *v86; // [rsp+100h] [rbp+0h]
  int *v87; // [rsp+108h] [rbp+8h]
  int v88; // [rsp+110h] [rbp+10h] BYREF
  char v89; // [rsp+114h] [rbp+14h]
  char v90[32]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v91; // [rsp+138h] [rbp+38h]
  int v92; // [rsp+140h] [rbp+40h]
  __int64 v93; // [rsp+148h] [rbp+48h]
  void *Block; // [rsp+150h] [rbp+50h]
  char v95; // [rsp+158h] [rbp+58h]
  __int64 v96; // [rsp+160h] [rbp+60h]
  _BYTE v97[144]; // [rsp+168h] [rbp+68h] BYREF
  __int64 v98; // [rsp+1F8h] [rbp+F8h]
  __int64 v99; // [rsp+200h] [rbp+100h]
  __int64 v100; // [rsp+208h] [rbp+108h]
  volatile signed __int32 *v101; // [rsp+210h] [rbp+110h] BYREF
  __int64 (__fastcall **v102)(); // [rsp+220h] [rbp+120h] BYREF
  _QWORD v103[3]; // [rsp+228h] [rbp+128h] BYREF
  int v104; // [rsp+240h] [rbp+140h]
  int *v105; // [rsp+248h] [rbp+148h]
  int *v106; // [rsp+250h] [rbp+150h]
  int v107; // [rsp+258h] [rbp+158h]
  char v108; // [rsp+25Ch] [rbp+15Ch]
  _OWORD v109[2]; // [rsp+260h] [rbp+160h] BYREF
  __int64 v110; // [rsp+280h] [rbp+180h]
  int v111; // [rsp+288h] [rbp+188h]
  __int64 v112; // [rsp+290h] [rbp+190h]
  void *v113; // [rsp+298h] [rbp+198h]
  char v114; // [rsp+2A0h] [rbp+1A0h]
  int v115; // [rsp+2A8h] [rbp+1A8h]
  int v116; // [rsp+2ACh] [rbp+1ACh]
  _OWORD v117[9]; // [rsp+2B0h] [rbp+1B0h] BYREF
  volatile signed __int32 *v118; // [rsp+340h] [rbp+240h]
  __int64 v119; // [rsp+348h] [rbp+248h]
  volatile signed __int32 *v120; // [rsp+358h] [rbp+258h] BYREF
  void *retaddr; // [rsp+3B8h] [rbp+2B8h]

  v76[3] = -2LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v75 = WindowsGetStringRawBuffer(a4, 0LL);
  v76[0] = WindowsGetStringRawBuffer(a3, 0LL);
  sub_1801187F0(&v102, v76, &v75, &StringRawBuffer);
  v9 = -2147023496;
  if ( !a1 )
    goto LABEL_72;
  v65 = 0LL;
  if ( (**a1)(a1, &unk_1805EF1A8, &v65) < 0
    || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v65 + 48LL))(v65, &v71) < 0 )
  {
    v10 = v65;
    if ( v65 )
    {
      v65 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    goto LABEL_5;
  }
  v11 = v71;
  sub_180008184(&v65);
  if ( !v11 )
  {
LABEL_5:
    sub_1800E45D0(retaddr, 145LL, "shell\\twinui\\experiencemanagers\\lib\\utils.cpp", 2147943800LL);
    goto LABEL_72;
  }
  newString = 0LL;
  WindowsDeleteString(0LL);
  newString = 0LL;
  v69 = WindowsDuplicateString(string, &newString);
  v9 = v69;
  if ( v69 >= 0 )
  {
    v67 = 0LL;
    if ( !a6 )
      goto LABEL_17;
    v66 = 0LL;
    v12 = RoCreatePropertySetSerializer(&v66);
    v9 = v12;
    if ( v12 < 0 )
    {
      v54 = 160LL;
    }
    else
    {
      v13 = v66;
      v14 = v67;
      if ( v67 )
      {
        v67 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, a6, &v67);
      v9 = v12;
      if ( v12 >= 0 )
      {
        v15 = v66;
        if ( v66 )
        {
          v66 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
LABEL_17:
        v76[2] = 0LL;
        v77 = v11;
        v78 = 0LL;
        v79 = v69;
        if ( v69 >= 0 )
        {
          v16 = newString;
          WindowsDeleteString(0LL);
          v78 = 0LL;
          v79 = WindowsDuplicateString(v16, &v78);
        }
        v80 = v67;
        if ( v67 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 8LL))(v67);
        v81 = 0LL;
        v82 = &off_1805EF1B8;
        v83[0] = 0LL;
        v83[1] = &v82;
        v84 = 0LL;
        v85 = 0;
        v86 = 0LL;
        v17 = qword_18075F670;
        if ( qword_18075F670 )
        {
          CurrentThreadId = GetCurrentThreadId();
          v19 = (void **)(v17 + 8 * (CurrentThreadId % 0x14uLL));
          v20 = *v19;
          if ( *v19 )
          {
            while ( *((_DWORD *)v20 + 2) != CurrentThreadId )
            {
              v20 = (_QWORD *)v20[2];
              if ( !v20 )
                goto LABEL_133;
            }
LABEL_26:
            v83[0] = v20;
            if ( v20 )
            {
              v84 = *v20;
              *v20 = v83;
              v85 = GetCurrentThreadId();
            }
            v87 = &v88;
            v21 = v106;
            v22 = *((_QWORD *)v106 + 5);
            v88 = 0;
            v89 = 0;
            v91 = v22;
            v95 = 0;
            v92 = 0;
            v93 = 0LL;
            Block = 0LL;
            v96 = 1LL;
            v98 = 0LL;
            v99 = 0LL;
            memset(v97, 0, sizeof(v97));
            v100 = 0LL;
            v101 = 0LL;
            if ( v85 )
            {
              if ( v85 != GetCurrentThreadId() )
                sub_1801E60AC(retaddr, 1913LL, "internal\\sdk\\inc\\wil\\Result.h", 2147943068LL);
              v85 = 0;
              v23 = (_QWORD *)v83[0];
              v24 = *(_QWORD **)v83[0];
              if ( *(_QWORD *)v83[0] )
              {
                while ( v24 != v83 )
                {
                  v23 = v24 + 2;
                  v83[0] = v24 + 2;
                  v24 = (_QWORD *)v24[2];
                  if ( !v24 )
                    goto LABEL_34;
                }
                *v23 = v84;
              }
LABEL_34:
              v83[0] = 0LL;
              v21 = v106;
            }
            if ( v120 )
            {
              v87 = v21;
              sub_1800A4CF0(&v101, &v120);
            }
            else
            {
              v25 = (char *)operator new(0x108uLL, (const struct std::nothrow_t *)&unk_1805F6980);
              v26 = (volatile signed __int32 *)v25;
              if ( v25 )
              {
                *(_DWORD *)v25 = 1;
                v27 = (int *)(v25 + 8);
                *((_DWORD *)v25 + 2) = 0;
                v25[12] = 0;
                *((_DWORD *)v25 + 2) = v107;
                v25[12] = v108;
                *((_OWORD *)v25 + 1) = v109[0];
                *((_OWORD *)v25 + 2) = v109[1];
                v107 = 0;
                v108 = 0;
                *((_QWORD *)v25 + 6) = v110;
                *((_QWORD *)v25 + 7) = 0LL;
                *((_QWORD *)v25 + 8) = 0LL;
                *((_QWORD *)v25 + 9) = 0LL;
                *((_QWORD *)v25 + 10) = 0LL;
                *((_DWORD *)v25 + 14) = v111;
                *((_QWORD *)v25 + 8) = v112;
                v28 = (void *)*((_QWORD *)v25 + 9);
                *((_QWORD *)v25 + 9) = v113;
                v113 = v28;
                LOBYTE(v28) = v25[80];
                v25[80] = v114;
                v114 = (char)v28;
                *((_DWORD *)v25 + 22) = v115;
                *((_DWORD *)v25 + 23) = v116;
                *((_OWORD *)v25 + 6) = v117[0];
                *((_OWORD *)v25 + 7) = v117[1];
                *((_OWORD *)v25 + 8) = v117[2];
                *((_OWORD *)v25 + 9) = v117[3];
                *((_OWORD *)v25 + 10) = v117[4];
                *((_OWORD *)v25 + 11) = v117[5];
                *((_OWORD *)v25 + 12) = v117[6];
                *((_OWORD *)v25 + 13) = v117[7];
                *((_OWORD *)v25 + 14) = v117[8];
                *((_QWORD *)v25 + 30) = 0LL;
                *((_QWORD *)v25 + 31) = 0LL;
                v29 = v119;
                v30 = v118;
                if ( v118 )
                {
                  *((_QWORD *)v27 + 29) = v118;
                  *((_QWORD *)v27 + 30) = v29;
                  _InterlockedIncrement(v30);
                }
                *((_QWORD *)v27 + 31) = 0LL;
                if ( v101 )
                {
                  if ( _InterlockedExchangeAdd(v101, 0xFFFFFFFF) == 1 )
                  {
                    v56 = v101;
                    if ( v101 )
                    {
                      sub_1801E105C(v101 + 2);
                      operator delete((void *)v56);
                    }
                  }
                  v101 = 0LL;
                }
                v101 = v26;
                v87 = v27;
                if ( v120 )
                {
                  if ( _InterlockedExchangeAdd(v120, 0xFFFFFFFF) == 1 )
                  {
                    v57 = v120;
                    if ( v120 )
                    {
                      sub_1801E105C(v120 + 2);
                      operator delete((void *)v57);
                    }
                  }
                  v120 = 0LL;
                  v26 = v101;
                }
                v120 = v26;
                if ( v26 )
                  _InterlockedIncrement(v26);
                v106 = v87;
                v105 = v87 + 12;
              }
            }
            v86 = v87 + 12;
            v82 = off_1805EF190;
            v31 = (_QWORD *)sub_180121CE0(&v73, &v77);
            v9 = sub_1800F16B0(0, 2, a2, 0, *v31, APTTYPE_STA);
            v32 = v73;
            if ( !v73 )
              goto LABEL_47;
            v73 = 0LL;
            v33 = *(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL);
            if ( (char *)v33 != (char *)sub_1800ED230 )
            {
              v33(v32);
LABEL_47:
              v82 = off_1805EF190;
              v34 = 1;
              v35 = v101;
              if ( !v101 )
                goto LABEL_158;
              v36 = (RTL_SRWLOCK *)(v101 + 64);
              AcquireSRWLockExclusive((PSRWLOCK)v101 + 32);
              v35 = v101;
              if ( !v101 || *v101 != 1 )
              {
                v34 = 0;
                if ( v101 )
                {
                  if ( _InterlockedExchangeAdd(v101, 0xFFFFFFFF) == 1 )
                  {
                    v58 = v101;
                    if ( v101 )
                    {
                      sub_1801E105C(v101 + 2);
                      operator delete((void *)v58);
                    }
                  }
                  v35 = 0LL;
                  v101 = 0LL;
                }
              }
              if ( v36 )
              {
                ReleaseSRWLockExclusive(v36);
                v35 = v101;
              }
              if ( v34 )
              {
LABEL_158:
                if ( *v87 == 1 )
                {
                  v59 = v87[23];
                  v72 = v59;
                  v60 = 2147942974LL;
                  if ( v59 < 0 )
                    v60 = (unsigned int)v59;
                  sub_18010E674(v87, v60, &v72);
                  sub_1800A3534((__int64)&v82);
                  v35 = v101;
                }
              }
              if ( v35 )
              {
                if ( _InterlockedExchangeAdd(v35, 0xFFFFFFFF) == 1 )
                {
                  v61 = v101;
                  if ( v101 )
                  {
                    sub_1801E105C(v101 + 2);
                    operator delete((void *)v61);
                  }
                }
                v101 = 0LL;
              }
              sub_1800A3DF8((__int64)v97);
              if ( v95 )
              {
                free(Block);
                v95 = 0;
              }
              Block = 0LL;
              if ( v88 == 1 )
              {
                v88 = 2;
                sub_1801E5830(v91, v90);
              }
              v88 = 3;
              if ( v85 )
                sub_1800A4E84(v83);
              v37 = v81;
              if ( v81 )
              {
                v81 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
              }
              v38 = v80;
              if ( v80 )
              {
                v80 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
              }
              WindowsDeleteString(v78);
              v78 = 0LL;
              if ( v9 < 0 )
                sub_1800E45D0(retaddr, 202LL, "shell\\twinui\\experiencemanagers\\lib\\utils.cpp", (unsigned int)v9);
              else
                v9 = 0;
              goto LABEL_69;
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v32 + 12), 0xFFFFFFFF) != 1 )
              goto LABEL_47;
            v46 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v32 + 32LL);
            if ( (char *)v46 == (char *)sub_1800ED410 )
            {
              v47 = *(_QWORD *)(v32 + 32);
              if ( v47 )
              {
                *(_QWORD *)(v32 + 32) = 0LL;
                v48 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL);
                if ( v48 == sub_180096D90 )
                {
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v47 + 156), 0xFFFFFFFF) == 1 )
                  {
                    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v47 + 32) + 64LL))(v47 + 32, 1LL);
                    if ( qword_18075FC18 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                  }
                }
                else
                {
                  v48(v47);
                }
              }
              v49 = *(_QWORD *)(v32 + 16);
              if ( !v49 )
                goto LABEL_109;
              *(_QWORD *)(v32 + 16) = 0LL;
            }
            else
            {
              if ( v46 == sub_18009F460 )
              {
                v50 = *(_QWORD *)(v32 + 32);
                if ( v50 )
                {
                  *(_QWORD *)(v32 + 32) = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
                }
                v51 = *(_QWORD *)(v32 + 16);
                if ( v51 )
                {
                  *(_QWORD *)(v32 + 16) = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
                }
                goto LABEL_109;
              }
              if ( (char *)v46 != (char *)sub_1800E5910 )
              {
                if ( (char *)v46 == (char *)sub_1800077E0 )
                {
                  sub_1800077E0((_DWORD *)v32, 1);
                }
                else if ( (char *)v46 == (char *)sub_1800F9E10 )
                {
                  sub_1800F9E10(v32, 1LL);
                }
                else if ( (char *)v46 == (char *)sub_1801248F0 )
                {
                  sub_1801248F0(v32, 1LL);
                }
                else if ( (char *)v46 == (char *)sub_180124750 )
                {
                  sub_180124750(v32, 1LL);
                }
                else if ( (char *)v46 == (char *)sub_18010DFA0 )
                {
                  sub_18010DFA0(v32, 1LL);
                }
                else
                {
                  v46(v32, 1);
                }
LABEL_110:
                if ( qword_18075FC18 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                goto LABEL_47;
              }
              v52 = *(volatile signed __int32 **)(v32 + 32);
              if ( !v52
                || (*(_QWORD *)(v32 + 32) = 0LL, _InterlockedExchangeAdd(v52 + 7, 0xFFFFFFFF) != 1)
                || ((*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v52 + 72LL))(v52, 1LL),
                    (v49 = qword_18075FC18) == 0) )
              {
LABEL_109:
                *(_DWORD *)(v32 + 12) = -1073741823;
                operator delete((void *)v32);
                goto LABEL_110;
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
            goto LABEL_109;
          }
LABEL_133:
          v20 = malloc(0x18uLL);
          if ( v20 )
          {
            *v20 = 0LL;
            *((_DWORD *)v20 + 2) = CurrentThreadId;
            v20[2] = 0LL;
            _m_prefetchw(v19);
            do
            {
              v55 = (signed __int64)*v19;
              v20[2] = *v19;
            }
            while ( v55 != _InterlockedCompareExchange64((volatile signed __int64 *)v19, (signed __int64)v20, v55) );
            goto LABEL_26;
          }
        }
        v20 = 0LL;
        goto LABEL_26;
      }
      v54 = 161LL;
    }
    sub_1800E45D0(retaddr, v54, "shell\\twinui\\experiencemanagers\\lib\\utils.cpp", (unsigned int)v12);
    sub_180008184(&v66);
LABEL_69:
    v39 = v67;
    if ( v67 )
    {
      v67 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    }
    goto LABEL_71;
  }
  sub_1800E45D0(retaddr, 153LL, "shell\\twinui\\experiencemanagers\\lib\\utils.cpp", (unsigned int)v69);
LABEL_71:
  WindowsDeleteString(newString);
  newString = 0LL;
LABEL_72:
  v102 = off_1805EF190;
  v40 = 1;
  v41 = v120;
  if ( !v120 )
    goto LABEL_124;
  v42 = (RTL_SRWLOCK *)(v120 + 64);
  AcquireSRWLockExclusive((PSRWLOCK)v120 + 32);
  v41 = v120;
  if ( !v120 || *v120 != 1 )
  {
    v40 = 0;
    if ( v120 )
    {
      if ( _InterlockedExchangeAdd(v120, 0xFFFFFFFF) == 1 )
      {
        v62 = v120;
        if ( v120 )
        {
          sub_1801E105C(v120 + 2);
          operator delete((void *)v62);
        }
      }
      v41 = 0LL;
      v120 = 0LL;
    }
  }
  if ( v42 )
  {
    ReleaseSRWLockExclusive(v42);
    v41 = v120;
  }
  if ( v40 )
  {
LABEL_124:
    if ( *v106 == 1 )
    {
      v53 = (unsigned int)v106[23];
      v70 = v53;
      if ( (int)v53 >= 0 )
        v53 = 2147942974LL;
      sub_18010E674(v106, v53, &v70);
      sub_1800A3534((__int64)&v102);
      v41 = v120;
    }
  }
  if ( v41 )
  {
    if ( _InterlockedExchangeAdd(v41, 0xFFFFFFFF) == 1 )
    {
      v63 = v120;
      if ( v120 )
      {
        sub_1801E105C(v120 + 2);
        operator delete((void *)v63);
      }
    }
    v120 = 0LL;
  }
  sub_1800A3DF8((__int64)v117);
  if ( v114 )
  {
    free(v113);
    v114 = 0;
  }
  v113 = 0LL;
  if ( v107 == 1 )
  {
    v107 = 2;
    sub_1801E5830(v110, v109);
  }
  v107 = 3;
  if ( v104 )
  {
    if ( v104 != GetCurrentThreadId() )
      sub_1801E60AC(retaddr, 1913LL, "internal\\sdk\\inc\\wil\\Result.h", 2147943068LL);
    v104 = 0;
    v43 = (_QWORD *)v103[0];
    v44 = *(_QWORD **)v103[0];
    if ( *(_QWORD *)v103[0] )
    {
      while ( v44 != v103 )
      {
        v43 = v44 + 2;
        v103[0] = v44 + 2;
        v44 = (_QWORD *)v44[2];
        if ( !v44 )
          goto LABEL_92;
      }
      *v43 = v103[2];
    }
LABEL_92:
    v103[0] = 0LL;
  }
  return (unsigned int)v9;
}
