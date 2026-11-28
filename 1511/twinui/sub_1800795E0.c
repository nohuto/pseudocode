/*
 * XREFs of sub_1800795E0 @ 0x1800795E0
 * Callers:
 *     sub_180018694 @ 0x180018694 (sub_180018694.c)
 *     sub_18002BEE0 @ 0x18002BEE0 (sub_18002BEE0.c)
 *     sub_18002DEB0 @ 0x18002DEB0 (sub_18002DEB0.c)
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 *     sub_18002FF50 @ 0x18002FF50 (sub_18002FF50.c)
 *     sub_180030230 @ 0x180030230 (sub_180030230.c)
 *     sub_180036424 @ 0x180036424 (sub_180036424.c)
 *     sub_180047E08 @ 0x180047E08 (sub_180047E08.c)
 *     sub_180088FD4 @ 0x180088FD4 (sub_180088FD4.c)
 *     sub_180089170 @ 0x180089170 (sub_180089170.c)
 *     sub_18008DC24 @ 0x18008DC24 (sub_18008DC24.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800313C8 @ 0x1800313C8 (sub_1800313C8.c)
 *     sub_180031684 @ 0x180031684 (sub_180031684.c)
 *     sub_180076430 @ 0x180076430 (sub_180076430.c)
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_18007D010 @ 0x18007D010 (sub_18007D010.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180123FD8 @ 0x180123FD8 (sub_180123FD8.c)
 *     sub_18012BA00 @ 0x18012BA00 (sub_18012BA00.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800795E0(double *a1, double a2, int a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // r12
  void (__fastcall *v8)(double *); // rbx
  __int64 *v9; // rbx
  double *v10; // rsi
  __int64 (__fastcall *v11)(); // rdi
  __int64 v12; // rdi
  int v13; // eax
  unsigned int v14; // r12d
  __int64 *v15; // rdi
  __int64 (__fastcall *v16)(); // rbx
  __int64 v17; // rax
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64); // rbx
  __int64 v21; // rsi
  __int64 v22; // r14
  HTHUMBNAIL *v23; // rsi
  __int64 v24; // rax
  unsigned __int64 v25; // rbx
  void *v26; // rcx
  __int64 v27; // r12
  __int64 v28; // rdx
  __int64 (__fastcall *v29)(); // rbx
  int v30; // eax
  __int64 v31; // rbx
  __int64 v32; // rdi
  double (__fastcall *v33)(_QWORD); // rsi
  __int64 v34; // rdx
  __int64 v35; // rsi
  int v36; // eax
  void *v37; // rbx
  __int64 v38; // rsi
  void (__fastcall *v39)(_QWORD, void *); // r14
  __int64 v40; // rdx
  volatile signed __int32 *v41; // [rsp+40h] [rbp-69h]
  __int64 *v42; // [rsp+48h] [rbp-61h]
  __int64 v43; // [rsp+58h] [rbp-51h] BYREF
  __int64 v44; // [rsp+60h] [rbp-49h]
  double v45; // [rsp+68h] [rbp-41h] BYREF
  HTHUMBNAIL hThumbnailId; // [rsp+70h] [rbp-39h] BYREF
  int v47; // [rsp+78h] [rbp-31h] BYREF
  __int64 v48; // [rsp+7Ch] [rbp-2Dh]
  __int64 v49; // [rsp+84h] [rbp-25h]
  __int64 v50; // [rsp+8Ch] [rbp-1Dh]
  __int64 v51; // [rsp+94h] [rbp-15h]
  int v52; // [rsp+9Ch] [rbp-Dh]
  void *retaddr; // [rsp+108h] [rbp+5Fh]

  v4 = (__int64)(a1 - 2);
  v45 = a2;
  v5 = a4;
  v44 = a4;
  v41 = (volatile signed __int32 *)(a1 - 2);
  if ( a1 != (double *)16 )
  {
    v8 = *(void (__fastcall **)(double *))(*(_QWORD *)v4 + 8LL);
    if ( (char *)v8 == (char *)sub_180096DC0 )
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 572));
    else
      v8(a1 - 2);
  }
  v9 = *(__int64 **)(v4 + 440);
  if ( v9 )
    (*(void (__fastcall **)(_QWORD))(*v9 + 8))(*(_QWORD *)(v4 + 440));
  v42 = v9;
  v10 = (double *)v9;
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64 *))(*v9 + 8))(v9);
    v10 = (double *)v9;
  }
  if ( v10 )
  {
    v11 = *(__int64 (__fastcall **)())(*(_QWORD *)v10 + 24LL);
    if ( v11 == sub_18007D060 )
    {
      if ( ++*((_DWORD *)v10 + 29) == 1 )
      {
        v27 = *((_QWORD *)v10 + 2);
        if ( v27 && *((_QWORD *)v10 + 3) )
        {
          v47 = 0;
          v48 = 0LL;
          v49 = 0LL;
          v50 = 0LL;
          v51 = 0LL;
          v52 = 0;
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 40LL))(v27, &v47);
          v10[15] = (double)SHIDWORD(v51) / (double)SHIDWORD(v50);
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(**((_QWORD **)v10 + 3) + 72LL))(
            *((_QWORD *)v10 + 3),
            v28,
            0LL);
        }
        v5 = v44;
      }
    }
    else
    {
      ((void (__fastcall *)(double *, __int128 *))v11)(v10, &xmmword_1805EE448);
    }
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
  if ( a3 )
  {
    v36 = sub_180031684(v4);
    if ( v36 < 0 )
      sub_180145174(retaddr, 325LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v36);
  }
  if ( *((_QWORD *)a1 + 61) )
  {
    v43 = 0LL;
    sub_180008184(&v43);
    v30 = sub_180076430(v4, &v43, a3, v5);
    v14 = v30;
    if ( v30 < 0 )
    {
      v40 = 336LL;
    }
    else
    {
      v31 = v43;
      v30 = sub_1800313C8(v4, a3, 2, v43, *((_QWORD *)a1 + 61), (__int64)&v45, 1);
      v14 = v30;
      if ( v30 < 0 )
      {
        v40 = 337LL;
      }
      else
      {
        v32 = *((_QWORD *)a1 + 53);
        v33 = *(double (__fastcall **)(_QWORD))(*(_QWORD *)v32 + 64LL);
        if ( v33 == sub_18007D010 )
          sub_18007D010(v32);
        else
          v33(*((_QWORD *)a1 + 53));
        v30 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v31 + 96LL))(v31, v34, 0LL);
        v14 = v30;
        if ( v30 >= 0 )
          goto LABEL_49;
        v40 = 338LL;
      }
    }
    sub_1800E45D0(retaddr, v40, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v30);
LABEL_49:
    sub_180008184(&v43);
    goto LABEL_17;
  }
  v12 = *((_QWORD *)a1 + 20);
  a1[68] = v45;
  v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12);
  v14 = v13;
  if ( v13 < 0 )
    sub_1800E45D0(retaddr, 331LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v13);
LABEL_17:
  v15 = v42;
  if ( !v42 )
    goto LABEL_22;
  v16 = *(__int64 (__fastcall **)())(*v42 + 32);
  if ( v16 != sub_18007C380
    || (v17 = *v42, --*((_DWORD *)v42 + 29), v16 = *(__int64 (__fastcall **)())(v17 + 40), v16 != sub_18007CE00) )
  {
    ((void (__fastcall *)(__int64 *, _QWORD))v16)(v42, 0LL);
LABEL_21:
    v15 = v42;
    goto LABEL_22;
  }
  if ( *((_DWORD *)v42 + 29) )
    goto LABEL_21;
  v21 = v42[2];
  if ( !v21 )
    goto LABEL_21;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v42[2]);
  v22 = 0LL;
  *((_OWORD *)v42 + 8) = xmmword_1805EE448;
  v23 = (HTHUMBNAIL *)v42[10];
  v24 = v42[11];
  v25 = (unsigned __int64)(8 * v24 + 7) >> 3;
  if ( v23 > &v23[v24] )
    v25 = 0LL;
  if ( v25 )
  {
    do
    {
      DwmUnregisterThumbnail(*v23);
      ++v22;
      ++v23;
    }
    while ( v22 != v25 );
  }
  v26 = (void *)v42[10];
  if ( v26 )
  {
    CoTaskMemFree(v26);
    v42[10] = 0LL;
  }
  v42[11] = 0LL;
  v42[13] = 0LL;
  v15 = v42;
LABEL_22:
  if ( v15 )
    (*(void (__fastcall **)(__int64 *))(*v15 + 16))(v15);
  v18 = (__int64)v41;
  if ( v41 )
  {
    v19 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL);
    if ( v19 != sub_180096DE0 )
      goto LABEL_43;
    if ( _InterlockedExchangeAdd(v41 + 143, 0xFFFFFFFF) != 1 )
      return v14;
    v29 = *(__int64 (__fastcall **)())(*(_QWORD *)v41 + 56LL);
    if ( v29 == sub_18009BF80 )
      goto LABEL_40;
    if ( v29 == sub_1800FEB80 )
    {
      v35 = *((_QWORD *)v41 + 72);
      if ( v35 )
      {
        *((_QWORD *)v41 + 72) = 0LL;
LABEL_53:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
      }
    }
    else
    {
      if ( v29 != sub_1800FF2B0 )
      {
        if ( (char *)v29 == (char *)sub_18012BA00 )
          sub_18012BA00(v41, 1LL);
        else
          ((void (__fastcall *)(volatile signed __int32 *, __int64))v29)(v41, 1LL);
        goto LABEL_41;
      }
      v37 = (void *)*((_QWORD *)v41 + 74);
      *(_QWORD *)v41 = off_1805F9E80;
      *((_QWORD *)v41 + 2) = off_1805F9D98;
      *((_QWORD *)v41 + 3) = off_1805EE928;
      if ( v37 )
      {
        v38 = *((_QWORD *)v41 + 55);
        v39 = *(void (__fastcall **)(_QWORD, void *))(*(_QWORD *)v38 + 120LL);
        if ( (char *)v39 == (char *)&sub_18007CFB0 )
        {
          hThumbnailId = v37;
          if ( (int)sub_180123FD8(v38 + 80, &hThumbnailId) < 0 )
            DwmUnregisterThumbnail(hThumbnailId);
        }
        else
        {
          v39(*((_QWORD *)v41 + 55), v37);
        }
        *((_QWORD *)v41 + 74) = 0LL;
      }
      v35 = *((_QWORD *)v41 + 76);
      if ( v35 )
      {
        *((_QWORD *)v41 + 76) = 0LL;
        goto LABEL_53;
      }
    }
LABEL_40:
    *((_DWORD *)v41 + 143) = -1073741823;
    sub_180077060(v41);
    operator delete((void *)v41);
LABEL_41:
    v18 = qword_18075FC18;
    if ( !qword_18075FC18 )
      return v14;
    v19 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_43:
    v19(v18);
  }
  return v14;
}
