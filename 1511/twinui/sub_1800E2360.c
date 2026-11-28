/*
 * XREFs of sub_1800E2360 @ 0x1800E2360
 * Callers:
 *     sub_1800E31F0 @ 0x1800E31F0 (sub_1800E31F0.c)
 *     sub_1800E32E0 @ 0x1800E32E0 (sub_1800E32E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800C8750 @ 0x1800C8750 (sub_1800C8750.c)
 *     sub_1800C8A28 @ 0x1800C8A28 (sub_1800C8A28.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_1800DE300 @ 0x1800DE300 (sub_1800DE300.c)
 *     sub_1800DE450 @ 0x1800DE450 (sub_1800DE450.c)
 *     sub_1800E12C0 @ 0x1800E12C0 (sub_1800E12C0.c)
 *     sub_1800E17D0 @ 0x1800E17D0 (sub_1800E17D0.c)
 *     sub_1800E1850 @ 0x1800E1850 (sub_1800E1850.c)
 *     sub_1800E1910 @ 0x1800E1910 (sub_1800E1910.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180127124 @ 0x180127124 (sub_180127124.c)
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E2460 @ 0x1804E2460 (sub_1804E2460.c)
 *     sub_1804E2F14 @ 0x1804E2F14 (sub_1804E2F14.c)
 *     sub_1804E2FC0 @ 0x1804E2FC0 (sub_1804E2FC0.c)
 */

// Hidden C++ exception states: #wind=15
__int64 sub_1800E2360(__int64 a1, int a2, ...)
{
  IUnknown *v2; // r15
  int (__fastcall ***v3)(_QWORD, void *, __int64 *); // r12
  RTL_SRWLOCK *v5; // r14
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(RTL_SRWLOCK *); // rbx
  int v8; // eax
  __int64 (__fastcall *v9)(__int64, RTL_SRWLOCK **); // rbx
  int v10; // eax
  int v11; // edi
  RTL_SRWLOCK *v12; // rsi
  HRESULT v13; // eax
  unsigned int i; // r15d
  __int64 (__fastcall *v15)(RTL_SRWLOCK *, int); // rbx
  int v16; // ebx
  __int64 (__fastcall *v17)(); // rbx
  __int64 (__fastcall ***v18)(_QWORD, _DWORD *, _DWORD **); // rdi
  int v19; // eax
  int v20; // ebx
  _DWORD *v21; // r13
  __int64 (__fastcall *v22)(__int64); // rbx
  bool v23; // al
  int v24; // esi
  bool v25; // zf
  _DWORD *v26; // rdi
  RTL_SRWLOCK *v27; // rdi
  void *v28; // rsi
  int v29; // eax
  RTL_SRWLOCK *v30; // rbx
  __int64 (__fastcall *v31)(RTL_SRWLOCK *); // rsi
  unsigned int v32; // esi
  HWND v33; // rax
  int v34; // r9d
  __int64 v35; // rsi
  void *v36; // rdi
  __int64 (__fastcall *v37)(RTL_SRWLOCK *); // rdi
  unsigned int v38; // eax
  unsigned int v39; // r15d
  int v40; // esi
  HRESULT Service; // eax
  __int64 (__fastcall *v42)(); // rdi
  int v43; // eax
  void *v44; // rsi
  __int64 (__fastcall ***v45)(_QWORD, __int128 *, __int64 *); // r13
  int v46; // eax
  int v47; // ebx
  _DWORD *v48; // rcx
  __int64 v49; // rcx
  __int64 (__fastcall *v50)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *)); // rdi
  int v51; // eax
  __int64 v52; // rsi
  RTL_SRWLOCK *v53; // rsi
  int v55; // r9d
  volatile signed __int32 *v56; // rdi
  __int64 v57; // rsi
  int v58; // eax
  char v59; // r12
  __int64 v60; // rdi
  volatile signed __int32 *v61; // rdi
  __int64 v62; // rdi
  HWND v63; // rax
  unsigned int PropW; // eax
  __int64 v65; // rdx
  __int64 v66; // rdi
  int v67; // eax
  volatile signed __int32 *v68; // rbx
  __int64 (__fastcall *v69)(__int64, _DWORD *, RTL_SRWLOCK **); // rdi
  int v70; // eax
  __int64 (__fastcall *v71)(volatile signed __int32 *); // rsi
  int v72; // eax
  __int64 (__fastcall *v73)(__int64, __int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *)); // rdi
  int v74; // eax
  int v75; // eax
  __int64 v76; // r9
  __int64 v77; // rdx
  HWND v78; // rax
  unsigned int v79; // eax
  __int64 v80; // rdx
  int v81; // eax
  __int64 v82; // rdx
  int v83; // eax
  int v84; // ebx
  __int64 v85; // rdx
  __int64 v86; // r9
  __int64 v87; // rdx
  int v88; // ecx
  int v89; // eax
  __int64 v90; // rdx
  RTL_SRWLOCK *v91; // [rsp+30h] [rbp-81h] BYREF
  RTL_SRWLOCK *v92; // [rsp+38h] [rbp-79h] BYREF
  RTL_SRWLOCK *v93; // [rsp+40h] [rbp-71h] BYREF
  volatile signed __int32 *v94; // [rsp+48h] [rbp-69h] BYREF
  __int64 v95; // [rsp+50h] [rbp-61h] BYREF
  RTL_SRWLOCK *v96; // [rsp+58h] [rbp-59h] BYREF
  int v97; // [rsp+60h] [rbp-51h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-49h] BYREF
  _DWORD *v99; // [rsp+70h] [rbp-41h] BYREF
  __int64 v100; // [rsp+78h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-31h] BYREF
  __int64 v102; // [rsp+88h] [rbp-29h]
  __int64 v103; // [rsp+90h] [rbp-21h]
  RTL_SRWLOCK *v104; // [rsp+98h] [rbp-19h]
  __int64 v105; // [rsp+A0h] [rbp-11h]
  PSRWLOCK SRWLock[11]; // [rsp+A8h] [rbp-9h] BYREF
  void *retaddr; // [rsp+108h] [rbp+57h]
  void *v110; // [rsp+120h] [rbp+6Fh] BYREF
  va_list va; // [rsp+120h] [rbp+6Fh]
  IUnknown *punk; // [rsp+128h] [rbp+77h]
  __int64 (__fastcall ***v113)(_QWORD, __int128 *, __int64 *); // [rsp+130h] [rbp+7Fh]
  va_list va1; // [rsp+138h] [rbp+87h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v110 = va_arg(va1, void *);
  punk = va_arg(va1, IUnknown *);
  v113 = va_arg(va1, __int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *));
  SRWLock[1] = (PSRWLOCK)-2LL;
  v2 = punk;
  v3 = (int (__fastcall ***)(_QWORD, void *, __int64 *))v110;
  v5 = 0LL;
  v105 = 0LL;
  v104 = 0LL;
  v91 = 0LL;
  if ( ((int (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), RTL_SRWLOCK **))(*v3)[30])(v3, &v91) >= 0 )
    goto LABEL_2;
  v62 = (__int64)v91;
  if ( v91 )
  {
    v91 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
  }
  v91 = 0LL;
  v63 = (HWND)sub_1800C00A0(v3);
  if ( v63 )
  {
    PropW = (unsigned int)GetPropW(v63, L"ShellPositionerManager:PriorityList");
    if ( PropW )
    {
      v75 = sub_1804E2F14(PropW, v65, &v91);
      if ( v75 >= 0 )
        goto LABEL_117;
      sub_1800E45D0(
        retaddr,
        872LL,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (unsigned int)v75);
    }
  }
  v66 = (__int64)v91;
  if ( v91 )
  {
    v91 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
  }
  v97 = *(_DWORD *)(a1 + 112);
  v91 = 0LL;
  v94 = 0LL;
  v67 = sub_180127124(&v94, &v97);
  v11 = v67;
  if ( v67 < 0 )
  {
    sub_1800E45D0(retaddr, 203LL, "shell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp", (unsigned int)v67);
    sub_180008184((__int64 *)&v94);
  }
  else
  {
    v68 = v94;
    v69 = **(__int64 (__fastcall ***)(__int64, _DWORD *, RTL_SRWLOCK **))v94;
    if ( (char *)v69 == (char *)sub_1800E1910 )
      v70 = sub_1800E1910((__int64)v94, dword_1805F5E58, &v91);
    else
      v70 = v69((__int64)v94, dword_1805F5E58, &v91);
    v11 = v70;
    if ( v70 < 0 )
      sub_1800E45D0(retaddr, 204LL, "shell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp", (unsigned int)v70);
    v71 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 16LL);
    if ( v71 == sub_1800E1850 )
      sub_1800E1850(v68);
    else
      v71(v68);
  }
  if ( v11 < 0 )
  {
    v76 = (unsigned int)v11;
    v77 = 791LL;
LABEL_130:
    sub_1800E45D0(retaddr, v77, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", v76);
    sub_180008184((__int64 *)&v91);
    if ( v11 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        536LL,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (unsigned int)v11);
      goto LABEL_78;
    }
    goto LABEL_6;
  }
LABEL_117:
  v72 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), RTL_SRWLOCK *))(*v3)[31])(v3, v91);
  v11 = v72;
  if ( v72 < 0 )
  {
    v76 = (unsigned int)v72;
    v77 = 794LL;
    goto LABEL_130;
  }
LABEL_2:
  v5 = v91;
  v105 = (__int64)v91;
  if ( v91 )
  {
    (*((void (__fastcall **)(RTL_SRWLOCK *))v91->Ptr + 1))(v91);
    v5 = v91;
    v105 = (__int64)v91;
  }
  v104 = v5;
  v6 = (__int64)v91;
  if ( v91 )
  {
    v91 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
LABEL_6:
  v7 = (__int64 (__fastcall *)(RTL_SRWLOCK *))*((_QWORD *)v5->Ptr + 3);
  if ( v7 == sub_1800E17D0 )
    v8 = sub_1800E17D0(v5);
  else
    v8 = v7(v5);
  v97 = v8;
  v96 = 0LL;
  v9 = (__int64 (__fastcall *)(__int64, RTL_SRWLOCK **))*((_QWORD *)v5->Ptr + 8);
  if ( v9 == sub_1800E12C0 )
    v10 = sub_1800E12C0((__int64)v5, &v96);
  else
    v10 = v9((__int64)v5, &v96);
  v11 = v10;
  if ( v10 < 0 )
  {
    sub_1800E45D0(retaddr, 542LL, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v10);
    goto LABEL_76;
  }
  v12 = v96;
  v93 = v96;
  ppvOut = 0LL;
  v13 = IUnknown_QueryService(v2, &stru_1805F5E68, &stru_1805F5E68, &ppvOut);
  v11 = v13;
  if ( v13 < 0 )
  {
    sub_1800E45D0(retaddr, 813LL, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v13);
    sub_180008184((__int64 *)&ppvOut);
    sub_1800E45D0(retaddr, 545LL, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v11);
    goto LABEL_76;
  }
  for ( i = 0; i < 3; ++i )
  {
    v15 = (__int64 (__fastcall *)(RTL_SRWLOCK *, int))*((_QWORD *)v12->Ptr + 4);
    if ( v15 == sub_1800E1220 )
    {
      sub_1800D4648(v12 + 3, SRWLock);
      v16 = *((unsigned __int8 *)&v12[4].Ptr + (int)i);
      if ( SRWLock[0] )
        ReleaseSRWLockShared(SRWLock[0]);
    }
    else
    {
      v16 = v15(v12, i);
    }
    if ( !v16 )
    {
      v99 = 0LL;
      v17 = *(__int64 (__fastcall **)())(*(_QWORD *)ppvOut + 24LL);
      if ( v17 == sub_1800E3AB0 )
      {
        v18 = (__int64 (__fastcall ***)(_QWORD, _DWORD *, _DWORD **))*((_QWORD *)ppvOut + (int)i + 2);
        v19 = (**v18)(v18, &dword_1805F5EC8, &v99);
        v20 = v19;
        if ( v19 < 0 )
          sub_1800E45D0(
            retaddr,
            48LL,
            "shell\\twinui\\shellpositioners\\lib\\permonitorshellpositionermanager.cpp",
            (unsigned int)v19);
      }
      else
      {
        v20 = ((__int64 (__fastcall *)(void *, _QWORD, _DWORD *, _DWORD **))v17)(ppvOut, i, &dword_1805F5EC8, &v99);
      }
      if ( v20 < 0 )
      {
        v12 = v93;
LABEL_28:
        v26 = v99;
        if ( v99 )
        {
          v99 = 0LL;
          (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v26 + 16LL))(v26);
        }
        continue;
      }
      v21 = v99;
      v22 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v99 + 24LL);
      if ( v22 == sub_1800D84A0 )
      {
        v23 = v99[22] == 1 && v99[23] == 1;
        v24 = v23;
LABEL_26:
        v25 = v24 == 0;
        v12 = v93;
        if ( !v25 )
          (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))v93->Ptr + 5))(v93, i);
        goto LABEL_28;
      }
      if ( (char *)v22 != (char *)sub_1800C2950 )
      {
        v24 = ((__int64 (__fastcall *)(_DWORD *, _QWORD, _QWORD))v22)(v99, v3, v113);
        goto LABEL_26;
      }
      SRWLock[2] = 0LL;
      v94 = 0LL;
      v100 = 0LL;
      if ( (**v3)(v3, &unk_1805F0D30, (__int64 *)&v94) >= 0 )
      {
        v56 = v94;
        v57 = v100;
        if ( v100 )
        {
          v100 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
        }
        if ( (*(int (__fastcall **)(volatile signed __int32 *, __int64 *))(*(_QWORD *)v56 + 24LL))(v56, &v100) >= 0
          && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v100 + 328LL))(v100, 4LL) )
        {
          goto LABEL_142;
        }
      }
      v58 = dword_18075F258;
      if ( !dword_18075F258 )
      {
        if ( (int)sub_180128CF0(
                    -2147483646,
                    (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FullScreen",
                    (unsigned int)L"IsForcedCompatModeEnabled",
                    v55,
                    (__int64)&v92) >= 0 )
        {
          if ( !(_DWORD)v92 )
          {
            dword_18075F258 = 2;
            goto LABEL_91;
          }
          dword_18075F258 = 1;
LABEL_142:
          v59 = 1;
          goto LABEL_92;
        }
        v58 = dword_18075F258;
      }
      if ( v58 != 1 )
      {
LABEL_91:
        v59 = 0;
LABEL_92:
        v60 = v100;
        if ( v100 )
        {
          v100 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
        }
        v61 = v94;
        if ( v94 )
        {
          v94 = 0LL;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v61 + 16LL))(v61);
        }
        v24 = v59 != 0;
        if ( v59 )
        {
          v3 = (int (__fastcall ***)(_QWORD, void *, __int64 *))v110;
        }
        else
        {
          pv = 0LL;
          v102 = -1LL;
          v103 = -1LL;
          v3 = (int (__fastcall ***)(_QWORD, void *, __int64 *))v110;
          if ( (*(int (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v110 + 112LL))(v110, &pv) >= 0
            && (*(int (__fastcall **)(_QWORD, LPVOID, RTL_SRWLOCK **))(**((_QWORD **)v21 + 12) + 24LL))(
                 *((_QWORD *)v21 + 12),
                 pv,
                 &v91) >= 0 )
          {
            v24 = (_DWORD)v91 == 2;
          }
          if ( pv )
          {
            CoTaskMemFree(pv);
            pv = 0LL;
          }
          v102 = 0LL;
          v103 = 0LL;
        }
        goto LABEL_26;
      }
      goto LABEL_142;
    }
  }
  v27 = 0LL;
  v93 = 0LL;
  v110 = 0LL;
  v5 = (RTL_SRWLOCK *)v105;
  if ( ((int (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), void **))(*v3)[30])(v3, (void **)va) >= 0 )
    goto LABEL_32;
  sub_180008184((__int64 *)va);
  v110 = 0LL;
  v78 = (HWND)sub_1800C00A0(v3);
  if ( v78 )
  {
    v79 = (unsigned int)GetPropW(v78, L"ShellPositionerManager:PriorityList");
    if ( v79 )
    {
      v81 = sub_1804E2F14(v79, v80, (void **)va);
      if ( v81 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          872LL,
          "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
          (unsigned int)v81);
        goto LABEL_151;
      }
LABEL_153:
      v83 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), void *))(*v3)[31])(v3, v110);
      v84 = v83;
      if ( v83 < 0 )
      {
        v85 = 794LL;
        goto LABEL_155;
      }
LABEL_32:
      v27 = (RTL_SRWLOCK *)v110;
      if ( v110 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v110 + 8LL))(v110);
        v27 = (RTL_SRWLOCK *)v110;
      }
      v93 = v27;
      v28 = v110;
      if ( v110 )
      {
        v110 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
      }
LABEL_36:
      v92 = 0LL;
      v29 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, _DWORD *, RTL_SRWLOCK **))v27->Ptr)(v27, dword_180614E78, &v92);
      if ( v29 < 0 )
      {
        v86 = (unsigned int)v29;
        v87 = 847LL;
      }
      else
      {
        v30 = v92;
        v31 = (__int64 (__fastcall *)(RTL_SRWLOCK *))*((_QWORD *)v92->Ptr + 3);
        if ( v31 == sub_1800E1770 )
        {
          sub_1800D4648(v92 + 2, SRWLock);
          v32 = LOBYTE(v30[3].Ptr) != 0;
          if ( BYTE1(v30[3].Ptr) )
            v32 |= 2u;
          if ( BYTE2(v30[3].Ptr) )
            v32 |= 4u;
          if ( SRWLock[0] )
            ReleaseSRWLockShared(SRWLock[0]);
        }
        else
        {
          v32 = v31(v92);
        }
        v33 = (HWND)sub_1800C00A0(v3);
        if ( v33 )
        {
          if ( SetPropW(v33, L"ShellPositionerManager:PriorityList", (HANDLE)v32) )
          {
            v35 = (__int64)v92;
            if ( v92 )
            {
              v92 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
            }
            v93 = 0LL;
            (*((void (__fastcall **)(RTL_SRWLOCK *))v27->Ptr + 2))(v27);
            goto LABEL_49;
          }
          sub_180047FCC((int)retaddr, 857, (int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", v34);
LABEL_161:
          sub_180008184((__int64 *)&v92);
          sub_180008184((__int64 *)&v93);
          goto LABEL_49;
        }
        v86 = 2147943568LL;
        v87 = 854LL;
      }
      sub_1800E45D0(retaddr, v87, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", v86);
      goto LABEL_161;
    }
  }
LABEL_151:
  sub_180008184((__int64 *)va);
  v83 = sub_1804E2FC0(*(unsigned int *)(a1 + 112), v82, (void **)va);
  v84 = v83;
  if ( v83 >= 0 )
    goto LABEL_153;
  v85 = 791LL;
LABEL_155:
  sub_1800E45D0(retaddr, v85, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v83);
  sub_180008184((__int64 *)va);
  if ( v84 >= 0 )
    goto LABEL_36;
  sub_1800E45D0(retaddr, 843LL, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v84);
  sub_180008184((__int64 *)&v93);
LABEL_49:
  v36 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v36 + 16LL))(v36);
  }
  v37 = (__int64 (__fastcall *)(RTL_SRWLOCK *))*((_QWORD *)v96->Ptr + 3);
  if ( v37 == sub_1800E17D0 )
    v38 = sub_1800E17D0(v96);
  else
    v38 = v37(v96);
  v39 = v38;
  v95 = 0LL;
  v110 = 0LL;
  v40 = (int)punk;
  Service = IUnknown_QueryService(punk, &stru_1805F5E68, &stru_1805F5E68, (void **)va);
  v11 = Service;
  if ( Service < 0 )
  {
    sub_1800E45D0(
      retaddr,
      888LL,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (unsigned int)Service);
    sub_180008184((__int64 *)va);
  }
  else
  {
    v42 = *(__int64 (__fastcall **)())(*(_QWORD *)v110 + 24LL);
    if ( v42 == sub_1800E3AB0 )
    {
      v43 = (***((__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64 *))v110 + (int)v39 + 2))(
              *((_QWORD *)v110 + (int)v39 + 2),
              &dword_1805F5EC8,
              &v95);
      v11 = v43;
      if ( v43 < 0 )
        sub_1800E45D0(
          retaddr,
          48LL,
          "shell\\twinui\\shellpositioners\\lib\\permonitorshellpositionermanager.cpp",
          (unsigned int)v43);
    }
    else
    {
      v11 = ((__int64 (__fastcall *)(void *, _QWORD, _DWORD *, __int64 *))v42)(v110, v39, &dword_1805F5EC8, &v95);
    }
    if ( v11 < 0 )
      sub_1800E45D0(
        retaddr,
        889LL,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (unsigned int)v11);
    v44 = v110;
    if ( v110 )
    {
      v110 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v44 + 16LL))(v44);
    }
    v40 = (int)punk;
  }
  if ( v11 < 0 )
  {
    sub_1800E45D0(retaddr, 550LL, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v11);
    goto LABEL_74;
  }
  v45 = v113;
  if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v95 + 32LL))(v95, v3, v113) )
  {
    v11 = -2147467260;
    sub_1800E45D0(retaddr, 553LL, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", 2147500036LL);
    goto LABEL_74;
  }
  v46 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), RTL_SRWLOCK *))(*v3)[31])(v3, v96);
  v11 = v46;
  if ( v46 < 0 )
  {
    sub_1800E45D0(retaddr, 556LL, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v46);
    goto LABEL_74;
  }
  if ( !a2 )
  {
    v73 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *)))(*(_QWORD *)v95 + 40LL);
    if ( v73 == sub_1800DE300 )
      v74 = sub_1800DE300(v95, (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v3, v45);
    else
      v74 = v73(v95, (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v3, v45);
    v11 = v74;
    if ( v74 >= 0 )
      goto LABEL_73;
    v90 = 570LL;
    goto LABEL_175;
  }
  v47 = v97;
  if ( v39 == v97 )
  {
LABEL_67:
    v48 = (_DWORD *)*((_QWORD *)sub_1800C8A28() + 1);
    if ( v48 && *v48 )
    {
      sub_1800C8A28();
      sub_1800C8750(v49, v3, v39);
    }
    v50 = *(__int64 (__fastcall **)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *)))(*(_QWORD *)v95 + 48LL);
    if ( v50 == sub_1800DE450 )
      v51 = sub_1800DE450(v95, (__int64)v3, v45);
    else
      v51 = v50(v95, (__int64)v3, v45);
    v11 = v51;
    if ( v51 >= 0 )
    {
LABEL_73:
      v11 = 0;
      goto LABEL_74;
    }
    v90 = 576LL;
LABEL_175:
    sub_1800E45D0(retaddr, v90, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v11);
    goto LABEL_74;
  }
  v110 = 0LL;
  sub_1800B27BC((volatile signed __int32 **)va);
  v89 = sub_1804E2460(v88, (_DWORD)v3, v40, v47, v39, (__int64)va);
  v11 = v89;
  if ( v89 >= 0 )
  {
    sub_1800B27BC((volatile signed __int32 **)va);
    goto LABEL_67;
  }
  sub_1800E45D0(retaddr, 564LL, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v89);
  sub_1800B27BC((volatile signed __int32 **)va);
LABEL_74:
  v52 = v95;
  if ( v95 )
  {
    v95 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
  }
LABEL_76:
  v53 = v96;
  if ( v96 )
  {
    v96 = 0LL;
    (*((void (__fastcall **)(RTL_SRWLOCK *))v53->Ptr + 2))(v53);
  }
LABEL_78:
  if ( v5 )
  {
    v104 = 0LL;
    (*((void (__fastcall **)(RTL_SRWLOCK *))v5->Ptr + 2))(v5);
  }
  return (unsigned int)v11;
}
