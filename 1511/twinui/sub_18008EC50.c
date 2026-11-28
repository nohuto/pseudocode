/*
 * XREFs of sub_18008EC50 @ 0x18008EC50
 * Callers:
 *     sub_180042030 @ 0x180042030 (sub_180042030.c)
 *     sub_180062C40 @ 0x180062C40 (sub_180062C40.c)
 *     sub_1800672D0 @ 0x1800672D0 (sub_1800672D0.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_18008F8C0 @ 0x18008F8C0 (sub_18008F8C0.c)
 *     sub_18008F9F0 @ 0x18008F9F0 (sub_18008F9F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180064360 @ 0x180064360 (sub_180064360.c)
 *     sub_1800674B0 @ 0x1800674B0 (sub_1800674B0.c)
 *     sub_1800812CC @ 0x1800812CC (sub_1800812CC.c)
 *     sub_180088FD4 @ 0x180088FD4 (sub_180088FD4.c)
 *     sub_18008DEF0 @ 0x18008DEF0 (sub_18008DEF0.c)
 *     sub_180090378 @ 0x180090378 (sub_180090378.c)
 *     sub_180090544 @ 0x180090544 (sub_180090544.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180097790 @ 0x180097790 (sub_180097790.c)
 *     sub_1800998D0 @ 0x1800998D0 (sub_1800998D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18008EC50(_QWORD *a1, int *a2)
{
  __int64 v2; // rbx
  __int64 v5; // r15
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rsi
  char v9; // si
  unsigned __int64 v10; // rdx
  __int64 (__fastcall *v11)(__int64); // r8
  __int64 (__fastcall *v12)(_QWORD, _QWORD, _QWORD, _QWORD); // r9
  void (__fastcall *v13)(__int64, _QWORD); // rsi
  __int64 v14; // rsi
  void (__fastcall *v15)(__int64, __int128 *); // r14
  __int64 v16; // r14
  __int64 (__fastcall *v17)(volatile signed __int32 *); // r14
  __int64 v18; // r14
  int v19; // eax
  void (__fastcall *v20)(__int64, char); // rbx
  __int64 v21; // r14
  __int64 v22; // rax
  __int64 (__fastcall *v23)(volatile signed __int32 *); // rbx
  void (__fastcall *v24)(__int64, unsigned __int64); // rbx
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, __int64 *); // rsi
  __int64 v27; // r14
  __int64 (__fastcall *v28)(volatile signed __int32 *); // rsi
  void (__fastcall *v29)(__int64, _QWORD); // r14
  int v30; // eax
  __int64 (__fastcall *v31)(__int64); // r14
  void (__fastcall *v32)(__int64, char); // rdi
  __int64 v33; // rsi
  __int64 v34; // rax
  __int64 (__fastcall *v35)(volatile signed __int32 *); // rdi
  __int64 result; // rax
  _DWORD *v37; // rdi
  __int64 (__fastcall *v38)(_QWORD, void *, _DWORD **); // rbx
  __int64 (__fastcall *v39)(_DWORD *, int *); // rdi
  _DWORD *v40; // rdi
  void (__fastcall *v41)(__int64, _QWORD); // r14
  void (__fastcall *v42)(__int64, _QWORD); // rsi
  __int64 v43; // r15
  __int64 v44; // rdx
  __int64 (__fastcall *v45)(__int64); // rax
  unsigned __int64 v46; // rbx
  void *v47; // rcx
  __int64 v48; // rsi
  __int64 v49; // rdx
  __int64 v50; // r14
  HTHUMBNAIL *v51; // r14
  unsigned __int64 v52; // rdi
  void *v53; // rcx
  HTHUMBNAIL *v54; // rsi
  __int64 i; // r14
  __int64 j; // rbx
  void (__fastcall *v57)(__int64, __int64); // rbx
  void (__fastcall *v58)(__int64, __int64); // rbx
  void (__fastcall *v59)(__int64, __int64); // rdi
  void (__fastcall *v60)(__int64, __int64); // rdi
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  int v64; // eax
  __int64 v65; // [rsp+28h] [rbp-99h] BYREF
  __int64 (__fastcall *v66)(__int64); // [rsp+30h] [rbp-91h]
  __int64 v67; // [rsp+38h] [rbp-89h] BYREF
  __int64 (__fastcall *v68)(__int64, __int64 *); // [rsp+40h] [rbp-81h] BYREF
  _DWORD *v69; // [rsp+48h] [rbp-79h] BYREF
  __int64 v70; // [rsp+50h] [rbp-71h]
  __int64 v71; // [rsp+58h] [rbp-69h] BYREF
  __int64 v72; // [rsp+60h] [rbp-61h]
  int *v73; // [rsp+68h] [rbp-59h] BYREF
  _QWORD v74[5]; // [rsp+78h] [rbp-49h] BYREF
  _QWORD v75[5]; // [rsp+A0h] [rbp-21h] BYREF
  void *retaddr; // [rsp+120h] [rbp+5Fh]

  v2 = a1[20];
  v71 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v5 = 0LL;
  v65 = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    v7 = *(_QWORD *)a2;
    v73 = a2;
    (*(void (__fastcall **)(int *))(v7 + 8))(a2);
    v8 = 0LL;
    if ( a1[2] )
    {
      while ( !(unsigned __int8)sub_180097790(*(_QWORD *)(a1[1] + 8 * v8), a2) )
      {
        if ( (unsigned __int64)++v8 >= a1[2] )
          goto LABEL_126;
      }
      v5 = v8;
      v9 = 1;
    }
    else
    {
LABEL_126:
      sub_180145174(retaddr, 532LL, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", 2147647531LL);
      v9 = 0;
    }
    sub_1800905C0(&v73);
    if ( v9 )
    {
      sub_180090544(&v65, a1[1] + 8 * v5);
      v6 = v65;
    }
  }
  sub_180090544(a1 + 20, &v65);
  if ( (unsigned __int8)sub_180097790(v2, v6) )
    goto LABEL_62;
  if ( v2 )
  {
    v13 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 296LL);
    if ( (char *)v13 != (char *)sub_180086A50 )
    {
      v13(v2, 0LL);
      goto LABEL_37;
    }
    v14 = *(_QWORD *)(v2 + 552);
    v72 = v14;
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      v15 = *(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v14 + 24LL);
      if ( (char *)v15 == (char *)sub_180099830 )
      {
        v16 = *(_QWORD *)(v14 + 32);
        v67 = v16;
        v68 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 24LL);
        if ( v68 == sub_18007D060 )
        {
          if ( ++*(_DWORD *)(v16 + 116) == 1 )
          {
            v68 = *(__int64 (__fastcall **)(__int64, __int64 *))(v16 + 16);
            if ( v68 )
            {
              if ( *(_QWORD *)(v16 + 24) )
              {
                memset(v74, 0, sizeof(v74));
                (*(void (__fastcall **)(__int64 (__fastcall *)(__int64, __int64 *), _QWORD *))(*(_QWORD *)v68 + 40LL))(
                  v68,
                  v74);
                v43 = v67;
                *(double *)(v67 + 120) = (double)SLODWORD(v74[4]) / (double)SLODWORD(v74[3]);
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v43 + 24) + 72LL))(
                  *(_QWORD *)(v43 + 24),
                  v44,
                  0LL);
              }
            }
          }
        }
        else
        {
          v68(v16, (__int64 *)&xmmword_1805EE448);
        }
      }
      else
      {
        v15(v14, &xmmword_1805EE448);
      }
      v17 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL);
      if ( v17 == sub_1800887E0 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 12), 0xFFFFFFFF) == 1 )
        {
          v57 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 136LL);
          if ( (char *)v57 == (char *)sub_1800998D0 )
            sub_1800998D0(v14, 1LL);
          else
            v57(v14, 1LL);
          if ( qword_18075FC18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        }
        v2 = v71;
        v6 = v65;
      }
      else
      {
        v17((volatile signed __int32 *)v14);
      }
    }
    if ( *(_BYTE *)(v2 + 168) )
    {
      *(_BYTE *)(v2 + 168) = 0;
      sub_180064360((volatile signed __int32 *)v2);
      if ( *(_BYTE *)(v2 + 168) )
        goto LABEL_23;
    }
    if ( *(_QWORD *)(v2 + 160) )
    {
      v41 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 288LL);
      if ( (char *)v41 == (char *)sub_1800674B0 )
        sub_1800674B0((_QWORD *)v2, 0LL, v11, v12);
      else
        v41(v2, 0LL);
    }
    if ( *(_BYTE *)(v2 + 168) )
    {
LABEL_23:
      v18 = *(_QWORD *)(v2 + 592);
      v67 = *(_QWORD *)(*(_QWORD *)v2 + 288LL);
      if ( (void (__fastcall *)(_QWORD *, __int64, __int64 (__fastcall *)(__int64), __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD)))v67 == sub_1800674B0 )
        sub_1800674B0((_QWORD *)v2, v18, v11, v12);
      else
        ((void (__fastcall *)(__int64, __int64))v67)(v2, v18);
    }
    v67 = 0LL;
    if ( *(_QWORD *)(v2 + 584) )
    {
      v19 = sub_180090378(v2 + 584, &v67);
      if ( v19 < 0 )
      {
        sub_180145174(retaddr, 408LL, "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp", (unsigned int)v19);
      }
      else
      {
        v66 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v67 + 24LL);
        if ( v66 == sub_180088EC0 )
          sub_180088FD4(v67 - 200);
        else
          v66(v67);
      }
    }
    sub_180008184(&v67);
    sub_1800812CC((_QWORD *)v2);
    if ( v14 )
    {
      v20 = *(void (__fastcall **)(__int64, char))(*(_QWORD *)v14 + 32LL);
      if ( (char *)v20 == (char *)sub_180099880 )
      {
        v21 = *(_QWORD *)(v14 + 32);
        v70 = v21;
        v20 = *(void (__fastcall **)(__int64, char))(*(_QWORD *)v21 + 32LL);
        if ( (char *)v20 == (char *)sub_18007C380 )
        {
          v22 = *(_QWORD *)v21;
          --*(_DWORD *)(v21 + 116);
          v20 = *(void (__fastcall **)(__int64, char))(v22 + 40);
          if ( v20 == sub_18007CE00 )
          {
            if ( !*(_DWORD *)(v21 + 116) )
            {
              v45 = *(__int64 (__fastcall **)(__int64))(v21 + 16);
              v66 = v45;
              if ( v45 )
              {
                (*(void (__fastcall **)(__int64 (__fastcall *)(__int64)))(*(_QWORD *)v45 + 24LL))(v66);
                *(_OWORD *)(v21 + 128) = xmmword_1805EE448;
                v10 = *(_QWORD *)(v21 + 80);
                v46 = (unsigned __int64)(8LL * *(_QWORD *)(v21 + 88) + 7) >> 3;
                if ( v10 > v10 + 8LL * *(_QWORD *)(v21 + 88) )
                  v46 = 0LL;
                if ( v46 )
                {
                  v54 = *(HTHUMBNAIL **)(v21 + 80);
                  for ( i = 0LL; i != v46; ++i )
                    DwmUnregisterThumbnail(*v54++);
                  v14 = v72;
                  v21 = v70;
                }
                v47 = *(void **)(v21 + 80);
                if ( v47 )
                {
                  CoTaskMemFree(v47);
                  *(_QWORD *)(v21 + 80) = 0LL;
                }
                *(_QWORD *)(v21 + 88) = 0LL;
                *(_QWORD *)(v21 + 104) = 0LL;
              }
            }
            goto LABEL_34;
          }
        }
        v61 = v21;
      }
      else
      {
        v61 = v14;
      }
      v20(v61, 0);
LABEL_34:
      v23 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL);
      if ( v23 == sub_1800887E0 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 12), 0xFFFFFFFF) == 1 )
        {
          v58 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 136LL);
          if ( (char *)v58 == (char *)sub_1800998D0 )
            sub_1800998D0(v14, 1LL);
          else
            v58(v14, 1LL);
          if ( qword_18075FC18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        }
        v6 = v65;
      }
      else
      {
        v23((volatile signed __int32 *)v14);
      }
    }
  }
LABEL_37:
  if ( !v6 )
    goto LABEL_62;
  v24 = *(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v6 + 296LL);
  if ( (char *)v24 != (char *)sub_180086A50 )
  {
    LOBYTE(v10) = 1;
    v24(v6, v10);
    goto LABEL_62;
  }
  v25 = *(_QWORD *)(v6 + 552);
  v72 = v25;
  if ( v25 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
    v26 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 24LL);
    if ( (char *)v26 == (char *)sub_180099830 )
    {
      v27 = *(_QWORD *)(v25 + 32);
      v26 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 24LL);
      if ( v26 == sub_18007D060 )
      {
        if ( ++*(_DWORD *)(v27 + 116) == 1 )
        {
          v48 = *(_QWORD *)(v27 + 16);
          v70 = v48;
          if ( v48 )
          {
            if ( *(_QWORD *)(v27 + 24) )
            {
              memset(v75, 0, sizeof(v75));
              (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v48 + 40LL))(v70, v75);
              *(double *)(v27 + 120) = (double)SLODWORD(v75[4]) / (double)SLODWORD(v75[3]);
              (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v27 + 24) + 72LL))(
                *(_QWORD *)(v27 + 24),
                v49,
                0LL);
            }
          }
        }
        goto LABEL_43;
      }
      v62 = *(_QWORD *)(v25 + 32);
    }
    else
    {
      v62 = v25;
    }
    v26(v62, (__int64 *)&xmmword_1805EE448);
LABEL_43:
    v28 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL);
    if ( v28 == sub_1800887E0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 12), 0xFFFFFFFF) == 1 )
      {
        v59 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 136LL);
        if ( (char *)v59 == (char *)sub_1800998D0 )
          sub_1800998D0(v25, 1LL);
        else
          v59(v25, 1LL);
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
      v6 = v65;
    }
    else
    {
      v28((volatile signed __int32 *)v25);
    }
  }
  if ( *(_BYTE *)(v6 + 168) != 1 )
  {
    *(_BYTE *)(v6 + 168) = 1;
    sub_180064360((volatile signed __int32 *)v6);
  }
  if ( *(_BYTE *)(v6 + 168) )
    goto LABEL_49;
  if ( *(_QWORD *)(v6 + 160) )
  {
    v42 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 288LL);
    if ( (char *)v42 == (char *)sub_1800674B0 )
      sub_1800674B0((_QWORD *)v6, 0LL, v11, v12);
    else
      v42(v6, 0LL);
  }
  if ( *(_BYTE *)(v6 + 168) )
  {
LABEL_49:
    v29 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 288LL);
    if ( (char *)v29 == (char *)sub_1800674B0 )
      sub_1800674B0((_QWORD *)v6, *(_QWORD *)(v6 + 592), v11, v12);
    else
      v29(v6, *(_QWORD *)(v6 + 592));
  }
  v68 = 0LL;
  if ( *(_QWORD *)(v6 + 584) )
  {
    v30 = sub_180090378(v6 + 584, &v68);
    if ( v30 < 0 )
    {
      sub_180145174(retaddr, 408LL, "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp", (unsigned int)v30);
    }
    else
    {
      v31 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v68 + 24LL);
      if ( v31 == sub_180088EC0 )
        sub_180088FD4((__int64)v68 - 200);
      else
        v31((__int64)v68);
    }
  }
  sub_180008184((__int64 *)&v68);
  sub_1800812CC((_QWORD *)v6);
  if ( v25 )
  {
    v32 = *(void (__fastcall **)(__int64, char))(*(_QWORD *)v25 + 32LL);
    if ( (char *)v32 == (char *)sub_180099880 )
    {
      v33 = *(_QWORD *)(v25 + 32);
      v32 = *(void (__fastcall **)(__int64, char))(*(_QWORD *)v33 + 32LL);
      if ( (char *)v32 == (char *)sub_18007C380 )
      {
        v34 = *(_QWORD *)v33;
        --*(_DWORD *)(v33 + 116);
        v32 = *(void (__fastcall **)(__int64, char))(v34 + 40);
        if ( v32 == sub_18007CE00 )
        {
          if ( !*(_DWORD *)(v33 + 116) )
          {
            v50 = *(_QWORD *)(v33 + 16);
            if ( v50 )
            {
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v50 + 24LL))(*(_QWORD *)(v33 + 16));
              *(_OWORD *)(v33 + 128) = xmmword_1805EE448;
              v51 = *(HTHUMBNAIL **)(v33 + 80);
              v52 = (unsigned __int64)(8LL * *(_QWORD *)(v33 + 88) + 7) >> 3;
              if ( v51 > &v51[*(_QWORD *)(v33 + 88)] )
                v52 = 0LL;
              if ( v52 )
              {
                for ( j = 0LL; j != v52; ++j )
                  DwmUnregisterThumbnail(*v51++);
                v25 = v72;
              }
              v53 = *(void **)(v33 + 80);
              if ( v53 )
              {
                CoTaskMemFree(v53);
                *(_QWORD *)(v33 + 80) = 0LL;
              }
              *(_QWORD *)(v33 + 88) = 0LL;
              *(_QWORD *)(v33 + 104) = 0LL;
            }
          }
          goto LABEL_60;
        }
      }
      v63 = v33;
    }
    else
    {
      v63 = v25;
    }
    v32(v63, 0);
LABEL_60:
    v35 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL);
    if ( v35 == sub_1800887E0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 12), 0xFFFFFFFF) == 1 )
      {
        v60 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 136LL);
        if ( (char *)v60 == (char *)sub_1800998D0 )
          sub_1800998D0(v25, 1LL);
        else
          v60(v25, 1LL);
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
    }
    else
    {
      v35((volatile signed __int32 *)v25);
    }
  }
LABEL_62:
  sub_1800905C0(&v65);
  sub_1800905C0(&v71);
  result = 0LL;
  v69 = 0LL;
  if ( !a2 || !a1[9] )
    goto LABEL_71;
  v37 = (_DWORD *)a1[9];
  v38 = **(__int64 (__fastcall ***)(_QWORD, void *, _DWORD **))v37;
  if ( (char *)v38 == (char *)sub_180090AA0 )
  {
    if ( !(unsigned int)sub_180095C50(&unk_1805EEB90, &iid) )
      v37 += 50;
    v69 = v37;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v37 + 8LL))(v37);
    goto LABEL_68;
  }
  v64 = v38(a1[9], &unk_1805EEB90, &v69);
  if ( v64 >= 0 )
  {
LABEL_68:
    v39 = *(__int64 (__fastcall **)(_DWORD *, int *))(*(_QWORD *)v69 + 24LL);
    if ( v39 == sub_18008DEF0 )
      sub_18008DEF0(v69, a2);
    else
      v39(v69, a2);
    goto LABEL_70;
  }
  sub_180145174(retaddr, 308LL, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", (unsigned int)v64);
LABEL_70:
  result = 0LL;
LABEL_71:
  v40 = v69;
  if ( v69 )
  {
    v69 = 0LL;
    return (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v40 + 16LL))(v40);
  }
  return result;
}
