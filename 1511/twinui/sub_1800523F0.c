/*
 * XREFs of sub_1800523F0 @ 0x1800523F0
 * Callers:
 *     sub_180049C80 @ 0x180049C80 (sub_180049C80.c)
 * Callees:
 *     sub_180034A18 @ 0x180034A18 (sub_180034A18.c)
 *     sub_18004816C @ 0x18004816C (sub_18004816C.c)
 *     sub_180048D8C @ 0x180048D8C (sub_180048D8C.c)
 *     sub_18004AD30 @ 0x18004AD30 (sub_18004AD30.c)
 *     sub_18004AD60 @ 0x18004AD60 (sub_18004AD60.c)
 *     sub_18004B2C8 @ 0x18004B2C8 (sub_18004B2C8.c)
 *     sub_18004B310 @ 0x18004B310 (sub_18004B310.c)
 *     sub_180051894 @ 0x180051894 (sub_180051894.c)
 *     sub_180051934 @ 0x180051934 (sub_180051934.c)
 *     sub_1800538EC @ 0x1800538EC (sub_1800538EC.c)
 *     sub_180053944 @ 0x180053944 (sub_180053944.c)
 *     sub_180053DB0 @ 0x180053DB0 (sub_180053DB0.c)
 *     sub_180053E24 @ 0x180053E24 (sub_180053E24.c)
 *     sub_180057B88 @ 0x180057B88 (sub_180057B88.c)
 *     sub_180057F48 @ 0x180057F48 (sub_180057F48.c)
 *     sub_1800A978C @ 0x1800A978C (sub_1800A978C.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CD660 @ 0x1800CD660 (sub_1800CD660.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_18013F7D8 @ 0x18013F7D8 (sub_18013F7D8.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=31
__int64 __fastcall sub_1800523F0(_QWORD *a1)
{
  _QWORD *v2; // rdi
  bool v3; // al
  _QWORD *v4; // rax
  __int64 *v5; // rbx
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rdi
  __int64 v10; // r15
  _QWORD *v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // r8
  int v17; // eax
  int v18; // eax
  __int64 *v19; // rcx
  __int64 v20; // r9
  __int64 *v21; // rcx
  __int64 v22; // rcx
  int v23; // r14d
  int v24; // eax
  int v25; // eax
  __int64 v27; // rdi
  __int64 v28; // rdi
  __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // [rsp+40h] [rbp-198h] BYREF
  __int128 v32; // [rsp+48h] [rbp-190h] BYREF
  __int64 v33; // [rsp+58h] [rbp-180h] BYREF
  __int64 v34; // [rsp+60h] [rbp-178h] BYREF
  __int64 v35; // [rsp+68h] [rbp-170h] BYREF
  _BYTE v36[24]; // [rsp+70h] [rbp-168h] BYREF
  char v37[8]; // [rsp+88h] [rbp-150h] BYREF
  __int64 v38; // [rsp+90h] [rbp-148h]
  int v39; // [rsp+98h] [rbp-140h]
  __int64 v40; // [rsp+A0h] [rbp-138h] BYREF
  _BYTE v41[40]; // [rsp+A8h] [rbp-130h] BYREF
  PSRWLOCK SRWLock; // [rsp+D0h] [rbp-108h] BYREF
  __int64 v43; // [rsp+D8h] [rbp-100h] BYREF
  char v44[8]; // [rsp+E0h] [rbp-F8h] BYREF
  __int64 v45; // [rsp+E8h] [rbp-F0h] BYREF
  char v46[8]; // [rsp+F0h] [rbp-E8h] BYREF
  char v47[16]; // [rsp+F8h] [rbp-E0h] BYREF
  __int64 v48; // [rsp+108h] [rbp-D0h]
  __int64 v49; // [rsp+110h] [rbp-C8h]
  _BYTE Parameter[24]; // [rsp+118h] [rbp-C0h] BYREF
  __int64 v51; // [rsp+130h] [rbp-A8h]
  __int64 v52; // [rsp+138h] [rbp-A0h]
  _QWORD v53[5]; // [rsp+140h] [rbp-98h] BYREF
  HSTRING_HEADER v54; // [rsp+168h] [rbp-70h] BYREF
  __int64 v55; // [rsp+180h] [rbp-58h]
  HSTRING_HEADER hstringHeader; // [rsp+188h] [rbp-50h] BYREF
  __int64 v57; // [rsp+1A0h] [rbp-38h]
  void *retaddr; // [rsp+1D8h] [rbp+0h]

  v49 = -2LL;
  v40 = a1[9];
  v43 = *a1;
  v2 = a1 + 7;
  sub_1800B7AE8(v44, a1 + 7);
  sub_18004AD30((__int64)v36, &v43);
  sub_1800D9E60(v44);
  v3 = a1[8] != 0LL;
  v32 = 0LL;
  if ( !v3 )
  {
    try
    {
      v4 = sub_180051894(v53);
      sub_1800538EC(&v32, v4);
      if ( v53[1] )
        sub_18011F294();
      sub_180053DB0(v32 + 8, v2);
      sub_1800E1820(*a1 + 128LL, &SRWLock);
      *(_DWORD *)v32 = (*(_DWORD *)(*a1 + 160LL))++;
      v5 = (__int64 *)(*a1 + 136LL);
      v53[2] = v5;
      v6 = v5[1];
      if ( (unsigned __int64)&v32 >= v6 || *v5 > (unsigned __int64)&v32 )
      {
        if ( v6 == v5[2] )
          sub_180048D8C(v5);
        v7 = v5[1];
        v52 = v7;
        if ( v7 )
          sub_180053944(v7, &v32);
      }
      else
      {
        v27 = ((__int64)&v32 - *v5) >> 4;
        v51 = v27;
        if ( v6 == v5[2] )
          sub_180048D8C(v5);
        v28 = *v5 + 16 * v27;
        v53[4] = v28;
        v29 = v5[1];
        v48 = v29;
        if ( v29 )
          sub_180053944(v29, v28);
        v2 = a1 + 7;
      }
      v5[1] += 16LL;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    catch ( ... )
    {
      LODWORD(v35) = sub_1801F3FC0();
      sub_1801F40AC(
        retaddr,
        364LL,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (unsigned int)v35);
      if ( *((_QWORD *)&v32 + 1) )
        sub_18011F294();
      sub_18004AD60((__int64)v36);
      v13 = v35;
      goto LABEL_44;
    }
  }
  v45 = *a1;
  sub_1800B7AE8(v46, v2);
  sub_180053944(v47, &v32);
  sub_18004B2C8((__int64)v41, &v45);
  sub_180051934((__int64)&v45);
  if ( !(_QWORD)v32 )
  {
LABEL_23:
    v31 = 0LL;
    if ( (_QWORD)v32 )
    {
      v55 = 0LL;
      sub_1800AD4D8(&v54, L"Windows.Foundation.Collections.ValueSet");
      v14 = sub_180057B88(v55, &v31);
      v13 = v14;
      v55 = 0LL;
      if ( v14 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          364LL,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (unsigned int)v14);
        sub_1800CA7D0(&v31);
        sub_18004B310((__int64)v41);
        if ( !*((_QWORD *)&v32 + 1) )
          goto LABEL_76;
        goto LABEL_75;
      }
      sub_1800A978C(v37, v31);
      v15 = sub_1800AD470(&hstringHeader);
      v17 = sub_180034A18((__int64)v37, *(_QWORD *)(v15 + 24), v16, *(_DWORD *)v32);
      v13 = v17;
      v57 = 0LL;
      if ( v17 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          364LL,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (unsigned int)v17);
        sub_18010C694(v37);
        sub_1800CA7D0(&v31);
        sub_18004B310((__int64)v41);
        if ( !*((_QWORD *)&v32 + 1) )
          goto LABEL_76;
        goto LABEL_75;
      }
      sub_18010C694(v37);
    }
    v33 = 0LL;
    v18 = sub_180053E24(a1 + 6, &v33);
    v13 = v18;
    if ( v18 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        364LL,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (unsigned int)v18);
      sub_18010C694(&v33);
      sub_1800CA7D0(&v31);
      sub_18004B310((__int64)v41);
      if ( !*((_QWORD *)&v32 + 1) )
        goto LABEL_76;
    }
    else
    {
      v34 = 0LL;
      if ( a1[8] )
      {
        v30 = sub_180053E24(a1 + 8, &v34);
        v13 = v30;
        if ( v30 < 0 )
        {
          sub_1800E45D0(
            retaddr,
            364LL,
            "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            (unsigned int)v30);
          sub_18010C694(&v34);
          sub_18010C694(&v33);
          sub_1800CA7D0(&v31);
          sub_18004B310((__int64)v41);
          if ( *((_QWORD *)&v32 + 1) )
            goto LABEL_75;
LABEL_76:
          sub_18004AD60((__int64)v36);
          goto LABEL_44;
        }
      }
      v19 = (__int64 *)a1[4];
      if ( v19 )
        v20 = *v19;
      else
        v20 = 0LL;
      v21 = (__int64 *)a1[2];
      if ( v21 )
        v22 = *v21;
      else
        v22 = 0LL;
      v23 = sub_18004816C(v22, v20, v33, v20, v31, v34, v34 != 0 ? 8 : 0);
      if ( v23 >= 1 )
        v23 = -2147467259;
      sub_18013F7D8(Parameter);
      v35 = 0LL;
      sub_1800CA7D0(&v35);
      v24 = sub_1800B79AC(v2, &xmmword_18060E300, &v35, 0LL);
      v13 = v24;
      if ( v24 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          364LL,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (unsigned int)v24);
        sub_1800CA7D0(&v35);
        sub_18013F888(Parameter);
        sub_18010C694(&v34);
        sub_18010C694(&v33);
        sub_1800CA7D0(&v31);
        sub_18004B310((__int64)v41);
        if ( *((_QWORD *)&v32 + 1) )
          goto LABEL_75;
        goto LABEL_76;
      }
      v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v35 + 40LL))(v35, (unsigned int)v23, 0LL);
      if ( v25 < 0 )
        sub_180145174(
          retaddr,
          364LL,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (unsigned int)v25);
      sub_1800CA7D0(&v35);
      sub_18013F888(Parameter);
      v13 = -2144927150;
      if ( v23 == -2144927150 )
      {
        sub_18010C694(&v34);
        sub_18010C694(&v33);
        sub_1800CA7D0(&v31);
        sub_18004B310((__int64)v41);
        if ( *((_QWORD *)&v32 + 1) )
          goto LABEL_75;
        goto LABEL_76;
      }
      v13 = -2144927149;
      if ( v23 != -2144927149 )
      {
        if ( v23 < 0 )
        {
          sub_1800E45D0(
            retaddr,
            364LL,
            "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            (unsigned int)v23);
          sub_18010C694(&v34);
          sub_18010C694(&v33);
          sub_1800CA7D0(&v31);
          sub_18004B310((__int64)v41);
          if ( *((_QWORD *)&v32 + 1) )
            sub_18011F294();
          sub_18004AD60((__int64)v36);
          v13 = v23;
        }
        else
        {
          v41[32] = 0;
          v36[16] = 0;
          sub_18010C694(&v34);
          sub_18010C694(&v33);
          sub_1800CA7D0(&v31);
          sub_18004B310((__int64)v41);
          if ( *((_QWORD *)&v32 + 1) )
            sub_18011F294();
          sub_18004AD60((__int64)v36);
          v13 = 0;
        }
        goto LABEL_44;
      }
      sub_18010C694(&v34);
      sub_18010C694(&v33);
      sub_1800CA7D0(&v31);
      sub_18004B310((__int64)v41);
      if ( !*((_QWORD *)&v32 + 1) )
        goto LABEL_76;
    }
LABEL_75:
    sub_18011F294();
    goto LABEL_76;
  }
  v8 = *(_DWORD *)v32;
  v9 = a1[1];
  v38 = v9;
  if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 116));
    v9 = v38;
  }
  v39 = v8;
  v40 = 0LL;
  v10 = v32;
  v11 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v53[3] = v11;
  if ( v11 )
  {
    *v11 = off_18060ED38;
    v11[1] = v9;
    if ( v9 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 116));
      v9 = v38;
    }
    *((_DWORD *)v11 + 4) = v8;
  }
  v12 = sub_180057F48((PVOID)(v10 + 16));
  v13 = v12;
  if ( v12 >= 0 )
  {
    if ( v9 )
    {
      v38 = 0LL;
      sub_1800CD660(v9);
    }
    v2 = a1 + 7;
    goto LABEL_23;
  }
  sub_1800E45D0(
    retaddr,
    364LL,
    "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (unsigned int)v12);
  if ( v9 )
  {
    v38 = 0LL;
    sub_1800CD660(v9);
  }
  sub_18004B310((__int64)v41);
  if ( *((_QWORD *)&v32 + 1) )
    sub_18011F294();
  sub_18004AD60((__int64)v36);
LABEL_44:
  sub_180142FFC(&v40);
  return v13;
}
