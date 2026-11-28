/*
 * XREFs of sub_18022E6CC @ 0x18022E6CC
 * Callers:
 *     sub_1800C47E0 @ 0x1800C47E0 (sub_1800C47E0.c)
 *     sub_1800C5450 @ 0x1800C5450 (sub_1800C5450.c)
 *     sub_18022E170 @ 0x18022E170 (sub_18022E170.c)
 *     sub_18022EE10 @ 0x18022EE10 (sub_18022EE10.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180101FBC @ 0x180101FBC (sub_180101FBC.c)
 *     sub_180102040 @ 0x180102040 (sub_180102040.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18022D350 @ 0x18022D350 (sub_18022D350.c)
 *     sub_18022DC64 @ 0x18022DC64 (sub_18022DC64.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18022E6CC(__int64 a1, __int64 a2, __int64 *a3, int a4, char a5)
{
  int v5; // r14d
  unsigned int v9; // r12d
  int v10; // ecx
  __int64 v11; // rax
  int v12; // eax
  int v13; // edi
  int v14; // edx
  unsigned int v15; // eax
  void *v16; // rcx
  unsigned int v17; // r14d
  __int64 *v18; // rax
  __int64 v19; // rcx
  int v20; // r9d
  __int64 v21; // rax
  int v22; // eax
  int v23; // eax
  __int64 v24; // rax
  int v25; // eax
  unsigned __int16 i; // r14
  int v27; // eax
  int v28; // eax
  int v29; // ecx
  int v30; // eax
  void **v31; // rax
  void *v32; // r14
  __int64 v33; // rcx
  __int64 v34; // rdi
  __int64 v35; // rax
  const void *v36; // rax
  unsigned int v37; // r12d
  _QWORD *v38; // rax
  void *v39; // rbx
  int v40; // r9d
  int v41; // edx
  int v42; // eax
  int v44; // [rsp+38h] [rbp-91h] BYREF
  int v45; // [rsp+3Ch] [rbp-8Dh] BYREF
  _QWORD pv[3]; // [rsp+40h] [rbp-89h] BYREF
  void *v47[5]; // [rsp+58h] [rbp-71h] BYREF
  LPVOID v48; // [rsp+80h] [rbp-49h] BYREF
  unsigned int v49; // [rsp+88h] [rbp-41h] BYREF
  int v50[3]; // [rsp+8Ch] [rbp-3Dh] BYREF
  __int128 v51; // [rsp+98h] [rbp-31h] BYREF
  const void *v52[2]; // [rsp+A8h] [rbp-21h] BYREF
  __int128 v53; // [rsp+B8h] [rbp-11h] BYREF
  __int64 v54; // [rsp+C8h] [rbp-1h] BYREF
  __int64 v55; // [rsp+D0h] [rbp+7h]
  int v56; // [rsp+D8h] [rbp+Fh]
  int v57; // [rsp+DCh] [rbp+13h]
  _UNKNOWN *retaddr; // [rsp+120h] [rbp+57h]

  v52[1] = (const void *)-2LL;
  v5 = a4;
  v44 = a4;
  memset(v47, 0, sizeof(v47));
  v54 = 0LL;
  v55 = 0x100000001LL;
  v56 = 2;
  v57 = 2;
  v48 = 0LL;
  v9 = 0;
  LODWORD(v47[0]) = *(_DWORD *)(a1 + 76);
  HIDWORD(v47[2]) = 1;
  v10 = (LOBYTE(v47[4]) ^ (unsigned __int8)(32 * a5)) & 0x20 ^ LODWORD(v47[4]);
  LODWORD(v47[4]) = v10;
  v11 = *a3;
  if ( !*a3 )
    v11 = a3[1];
  if ( !v11 || v5 == 1 )
  {
    LODWORD(v47[4]) = v10 | 0x11;
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 40LL))(a2, pv);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 1042;
      goto LABEL_21;
    }
    v15 = LOWORD(pv[0]);
    LODWORD(v47[2]) = LOWORD(pv[0]);
    if ( LOWORD(pv[0]) )
    {
      v16 = CoTaskMemAlloc(16LL * LOWORD(pv[0]));
      v47[1] = v16;
      if ( !v16 )
      {
        v13 = -2147024882;
        v14 = 1048;
        goto LABEL_75;
      }
      v15 = (unsigned int)v47[2];
    }
    else
    {
      v16 = v47[1];
    }
    memset(v16, 0, 16LL * v15);
    v17 = 0;
    if ( LODWORD(v47[2]) )
    {
      while ( 1 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int128 *, char *))(*(_QWORD *)a2 + 56LL))(
                a2,
                v17,
                v50,
                &v51,
                (char *)pv + 4);
        v13 = v12;
        if ( v12 < 0 )
          break;
        *((_DWORD *)v47[1] + 4 * v17) = *((_DWORD *)&v54 + 2 * LOWORD(v50[0]) + 1);
        v18 = sub_180101FBC(&pv[1], (const void *)v51, HIDWORD(pv[0]));
        v19 = *v18;
        *v18 = 0LL;
        *((_QWORD *)v47[1] + 2 * v17 + 1) = v19;
        if ( pv[1] )
          CoTaskMemFree((LPVOID)pv[1]);
        if ( !*((_QWORD *)v47[1] + 2 * v17 + 1) )
        {
          v13 = -2147024882;
          v14 = 1064;
          goto LABEL_75;
        }
        if ( ++v17 >= LODWORD(v47[2]) )
          goto LABEL_22;
      }
      v14 = 1059;
LABEL_21:
      v20 = v12;
      goto LABEL_76;
    }
LABEL_22:
    v5 = v44;
  }
  v21 = *a3;
  if ( !*a3 )
    v21 = a3[1];
  if ( v21 )
  {
    LODWORD(pv[0]) = 4;
    *(_OWORD *)&pv[1] = *(_OWORD *)a3;
    v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64, int *, _QWORD *))(**(_QWORD **)(a1 + 16) + 64LL))(
            *(_QWORD *)(a1 + 16),
            &pv[1],
            9LL,
            &v44,
            pv);
    v13 = v22;
    if ( v22 < 0 )
    {
      v20 = v22;
      v14 = 1075;
      goto LABEL_76;
    }
    LODWORD(v47[4]) ^= ((v44 != 0) ^ LOBYTE(v47[4])) & 1;
    LODWORD(pv[0]) = 4;
    *(_OWORD *)&pv[1] = *(_OWORD *)a3;
    v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64, int *, _QWORD *))(**(_QWORD **)(a1 + 16) + 64LL))(
            *(_QWORD *)(a1 + 16),
            &pv[1],
            13LL,
            &v44,
            pv);
    v13 = v23;
    if ( v23 < 0 )
    {
      v20 = v23;
      v14 = 1081;
      goto LABEL_76;
    }
    LODWORD(v47[4]) ^= (LOBYTE(v47[4]) ^ (unsigned __int8)(16 * (v44 != 0))) & 0x10;
  }
  v24 = *a3;
  if ( !*a3 )
    v24 = a3[1];
  if ( v24 && v5 == 1 )
  {
    *(_OWORD *)&pv[1] = *(_OWORD *)a3;
    v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 16) + 8LL))(*(_QWORD *)(a1 + 16), &pv[1]);
    v13 = v25;
    if ( v25 < 0 )
    {
      v20 = v25;
      v14 = 1091;
      goto LABEL_76;
    }
    *(_OWORD *)a3 = xmmword_1805F0F98;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v45);
  if ( v13 < 0 )
  {
    v14 = 1096;
LABEL_75:
    v20 = v13;
    goto LABEL_76;
  }
  for ( i = 0; i < (unsigned __int16)v45; ++i )
  {
    v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *, __int64 *))(*(_QWORD *)a2 + 64LL))(
            a2,
            i,
            (char *)pv + 4,
            &v54);
    v13 = v27;
    if ( v27 < 0 )
    {
      v20 = v27;
      v14 = 1103;
      goto LABEL_76;
    }
    if ( WORD2(pv[0]) )
    {
      if ( WORD2(pv[0]) == 256 )
      {
        v28 = (int)v47[4];
        v29 = (LOBYTE(v47[4]) ^ (unsigned __int8)(2 * ((_DWORD)v55 != 0))) & 2;
      }
      else if ( WORD2(pv[0]) == 257 )
      {
        v28 = (int)v47[4];
        v29 = (LOBYTE(v47[4]) ^ (unsigned __int8)(8 * ((_DWORD)v55 != 0))) & 8;
      }
      else
      {
        if ( WORD2(pv[0]) != 258 )
        {
          if ( WORD2(pv[0]) == 512 )
            HIDWORD(v47[2]) = 2;
          continue;
        }
        v28 = (int)v47[4];
        v29 = (LOBYTE(v47[4]) ^ (unsigned __int8)(4 * ((_DWORD)v55 != 0))) & 4;
      }
      LODWORD(v47[4]) = v29 ^ v28;
    }
    else
    {
      v48 = (LPVOID)v55;
      v9 = v56;
    }
  }
  v30 = (*(__int64 (__fastcall **)(__int64, const void **, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, v52, &v49);
  v13 = v30;
  if ( v30 < 0 )
  {
    v20 = v30;
    v14 = 1144;
LABEL_76:
    sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v20);
    goto LABEL_88;
  }
  v31 = (void **)sub_180101FBC(&pv[1], v52[0], v49);
  v32 = *v31;
  *v31 = 0LL;
  if ( pv[1] )
    CoTaskMemFree((LPVOID)pv[1]);
  if ( !v32 )
  {
    v13 = -2147024882;
    v14 = 1147;
    goto LABEL_75;
  }
  v47[3] = v32;
  v53 = xmmword_1805F0F98;
  v33 = *a3;
  if ( !*a3 )
    v33 = a3[1];
  v34 = *(_QWORD *)(a1 + 16);
  if ( v33 )
  {
    v53 = *(_OWORD *)a3;
    v51 = v53;
    v13 = (*(__int64 (__fastcall **)(__int64, __int128 *, void **))(*(_QWORD *)v34 + 16LL))(v34, &v51, v47);
    sub_18022DC64(v13, (const WCHAR *)v32, (int)v47[0]);
    if ( v13 < 0 )
    {
      v14 = 1188;
      goto LABEL_75;
    }
  }
  else
  {
    v13 = (**(__int64 (__fastcall ***)(_QWORD, void **, __int128 *))v34)(*(_QWORD *)(a1 + 16), v47, &v53);
    if ( v13 == -2147024713 )
    {
      v51 = v53;
      v13 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, void **))(**(_QWORD **)(a1 + 16) + 16LL))(
              *(_QWORD *)(a1 + 16),
              &v51,
              v47);
    }
    sub_18022DC64(v13, (const WCHAR *)v32, (int)v47[0]);
    if ( v13 < 0 )
    {
      v14 = 1179;
      goto LABEL_75;
    }
  }
  v35 = v53;
  if ( !(_QWORD)v53 )
    v35 = *((_QWORD *)&v53 + 1);
  if ( !v35 )
  {
    v13 = -2147418113;
    v14 = 1191;
    goto LABEL_75;
  }
  v36 = v48;
  if ( !v48 )
  {
LABEL_87:
    v13 = 0;
    goto LABEL_88;
  }
  v48 = 0LL;
  v37 = v9 >> 1;
  v38 = sub_180101FBC(&pv[1], v36, v37);
  sub_180102040(&v48, v38);
  if ( pv[1] )
    CoTaskMemFree((LPVOID)pv[1]);
  v39 = v48;
  if ( !v48 )
  {
    v13 = -2147024882;
    v40 = -2147024882;
    v41 = 1202;
    goto LABEL_84;
  }
  *(_OWORD *)&pv[1] = v53;
  v42 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64, LPVOID, unsigned int))(**(_QWORD **)(a1 + 16) + 72LL))(
          *(_QWORD *)(a1 + 16),
          &pv[1],
          8LL,
          v48,
          2 * v37 + 2);
  v13 = v42;
  if ( v42 >= 0 )
  {
    CoTaskMemFree(v39);
    goto LABEL_87;
  }
  v40 = v42;
  v41 = 1204;
LABEL_84:
  sub_1800E45D0((int)retaddr, v41, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v40);
  if ( v39 )
    CoTaskMemFree(v39);
LABEL_88:
  sub_18022D350((__int64)v47);
  return (unsigned int)v13;
}
