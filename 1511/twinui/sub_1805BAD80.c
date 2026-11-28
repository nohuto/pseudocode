/*
 * XREFs of sub_1805BAD80 @ 0x1805BAD80
 * Callers:
 *     sub_1805B34D0 @ 0x1805B34D0 (sub_1805B34D0.c)
 *     sub_1805B5580 @ 0x1805B5580 (sub_1805B5580.c)
 *     sub_1805B5CB0 @ 0x1805B5CB0 (sub_1805B5CB0.c)
 *     sub_1805B60B0 @ 0x1805B60B0 (sub_1805B60B0.c)
 *     sub_1805B66F0 @ 0x1805B66F0 (sub_1805B66F0.c)
 *     sub_1805B6840 @ 0x1805B6840 (sub_1805B6840.c)
 *     sub_1805B6AF0 @ 0x1805B6AF0 (sub_1805B6AF0.c)
 *     sub_1805B6F10 @ 0x1805B6F10 (sub_1805B6F10.c)
 *     sub_1805B7150 @ 0x1805B7150 (sub_1805B7150.c)
 *     sub_1805B7460 @ 0x1805B7460 (sub_1805B7460.c)
 *     sub_1805B7890 @ 0x1805B7890 (sub_1805B7890.c)
 *     sub_1805B7920 @ 0x1805B7920 (sub_1805B7920.c)
 *     sub_1805B8380 @ 0x1805B8380 (sub_1805B8380.c)
 *     sub_1805B86E0 @ 0x1805B86E0 (sub_1805B86E0.c)
 *     sub_1805B88F0 @ 0x1805B88F0 (sub_1805B88F0.c)
 *     sub_1805BAB54 @ 0x1805BAB54 (sub_1805BAB54.c)
 *     sub_1805BABC4 @ 0x1805BABC4 (sub_1805BABC4.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802ED758 @ 0x1802ED758 (sub_1802ED758.c)
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_1802EE0D8 @ 0x1802EE0D8 (sub_1802EE0D8.c)
 *     sub_1802F02D0 @ 0x1802F02D0 (sub_1802F02D0.c)
 *     sub_1805B1568 @ 0x1805B1568 (sub_1805B1568.c)
 *     sub_1805B1738 @ 0x1805B1738 (sub_1805B1738.c)
 *     sub_1805B17E8 @ 0x1805B17E8 (sub_1805B17E8.c)
 *     sub_1805B1844 @ 0x1805B1844 (sub_1805B1844.c)
 *     sub_1805B93A0 @ 0x1805B93A0 (sub_1805B93A0.c)
 *     sub_1805B9A94 @ 0x1805B9A94 (sub_1805B9A94.c)
 *     sub_1805BA75C @ 0x1805BA75C (sub_1805BA75C.c)
 *     sub_1805BA960 @ 0x1805BA960 (sub_1805BA960.c)
 *     sub_1805BCA64 @ 0x1805BCA64 (sub_1805BCA64.c)
 *     sub_1805BCEBC @ 0x1805BCEBC (sub_1805BCEBC.c)
 *     sub_1805C5E5C @ 0x1805C5E5C (sub_1805C5E5C.c)
 */

__int64 __fastcall sub_1805BAD80(__int64 a1, int a2)
{
  unsigned int v3; // esi
  __int64 v4; // rax
  __int64 *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rax
  __m128i v8; // xmm0
  int *v9; // xmm1_8
  __int64 v10; // rax
  unsigned __int64 v11; // xmm2_8
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rdi
  __int64 v15; // rdx
  int v16; // edi
  __int64 v17; // rdi
  int *v18; // xmm1_8
  __int64 v19; // rax
  unsigned __int64 i; // r15
  __int64 v21; // rsi
  unsigned int v22; // ebx
  __int64 v23; // rax
  __int64 *v24; // rdi
  int v25; // eax
  unsigned int v26; // ebx
  __int64 v27; // rdi
  LPVOID v28; // rdi
  unsigned __int64 v29; // rbx
  int v30; // eax
  __int64 v31; // rsi
  __int64 v32; // rdi
  unsigned int v33; // r15d
  __int64 v34; // rsi
  BOOL v35; // ecx
  unsigned int v36; // ebx
  __int64 v37; // rax
  __int64 v38; // rbx
  int v39; // edx
  unsigned int v40; // edi
  __int64 v41; // rax
  __int64 v42; // rcx
  unsigned __int64 v43; // rax
  __int64 v44; // r10
  __int64 v45; // rdx
  int *v46; // rax
  int v47; // r9d
  int *v48; // rax
  int v49; // r8d
  int v50; // eax
  unsigned int v51; // ebx
  __int64 v53; // [rsp+40h] [rbp-39h] BYREF
  __int64 v54; // [rsp+48h] [rbp-31h] BYREF
  __m128i v55; // [rsp+50h] [rbp-29h] BYREF
  int *v56; // [rsp+60h] [rbp-19h]
  __int64 **v57; // [rsp+68h] [rbp-11h] BYREF
  LPVOID pv[2]; // [rsp+70h] [rbp-9h] BYREF
  int *v59; // [rsp+80h] [rbp+7h]
  __int64 v60; // [rsp+88h] [rbp+Fh]
  int v61; // [rsp+E0h] [rbp+67h] BYREF
  int v62; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 *v63; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v64; // [rsp+F8h] [rbp+7Fh] BYREF

  v62 = a2;
  *(_BYTE *)(a1 + 180) = 1;
  if ( (*(_BYTE *)(a1 + 136) & 8) == 0 )
    *(_BYTE *)(a1 + 269) = 0;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659F70);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 144) + 600LL))(*(_QWORD *)(a1 + 144));
  v3 = 0;
  if ( *(_QWORD *)(a1 + 592) )
  {
    v4 = 0LL;
    do
    {
      v5 = *(__int64 **)(a1 + 80);
      v6 = 3 * v4;
      v7 = *(_QWORD *)(a1 + 584);
      v8 = *(__m128i *)(v7 + 8 * v6);
      v9 = *(int **)(v7 + 8 * v6 + 16);
      v10 = *v5;
      v11 = _mm_srli_si128(v8, 8).m128i_u64[0];
      v56 = v9;
      v55 = v8;
      if ( v9 == (int *)v11 )
        (*(void (__fastcall **)(__int64 *, int *))(v10 + 272))(v5, v9);
      else
        (*(void (__fastcall **)(__int64 *, _QWORD, unsigned __int64, int *))(v10 + 264))(v5, v55.m128i_u32[0], v11, v9);
      v4 = ++v3;
    }
    while ( (unsigned __int64)v3 < *(_QWORD *)(a1 + 592) );
  }
  sub_1801E312C(a1 + 584);
  if ( *(_QWORD *)(a1 + 104) )
  {
    (*(void (__fastcall **)(_QWORD, __int64 **, __int64 ***))(**(_QWORD **)(a1 + 144) + 296LL))(
      *(_QWORD *)(a1 + 144),
      &v63,
      &v57);
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 104) + 64LL))(
      *(_QWORD *)(a1 + 104),
      1LL,
      (unsigned int)v63);
  }
  v12 = *(_QWORD *)(a1 + 144);
  v54 = 0LL;
  v53 = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v12 + 240LL))(v12, &v54, &v53);
  v14 = *(_QWORD *)(a1 + 80);
  v61 = v13;
  v61 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v14 + 208LL))(
          v14,
          (unsigned int)v54,
          HIDWORD(v54),
          (unsigned int)v53,
          HIDWORD(v53));
  v16 = v61;
  if ( v61 >= 0 )
  {
    v61 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 232LL))(*(_QWORD *)(a1 + 80));
    v16 = v61;
    if ( v61 >= 0 )
    {
      v17 = *(_QWORD *)(a1 + 144);
      pv[0] = 0LL;
      pv[1] = 0LL;
      v59 = 0LL;
      v60 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v17 + 312LL))(v17, 2LL, pv) >= 0 )
        (*(void (__fastcall **)(_QWORD, LPVOID, LPVOID))(**(_QWORD **)(a1 + 80) + 368LL))(
          *(_QWORD *)(a1 + 80),
          pv[0],
          pv[1]);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      v16 = v61;
    }
  }
  v64 = 0LL;
  if ( v16 >= 0 )
  {
    v18 = *(int **)(a1 + 256);
    *(_OWORD *)pv = *(_OWORD *)(a1 + 240);
    v59 = v18;
    v19 = sub_1805B9A94(a1, (__int64)&v55);
    *(_OWORD *)(a1 + 240) = *(_OWORD *)v19;
    *(_QWORD *)(a1 + 256) = *(_QWORD *)(v19 + 16);
    sub_1805B93A0(a1, pv);
    v16 = v61;
    for ( i = 0LL; v61 >= 0; v16 = v61 )
    {
      if ( i >= *(_QWORD *)(a1 + 240) )
        break;
      sub_1805C5E5C(a1 + 240, &v63, i++);
      v61 = (*(__int64 (__fastcall **)(_QWORD, __int64 **, __int64 *, _QWORD))(**(_QWORD **)(a1 + 144) + 144LL))(
              *(_QWORD *)(a1 + 144),
              &v63,
              &v64,
              0LL);
    }
  }
  v21 = *(_QWORD *)(a1 + 200);
  if ( v21 )
  {
    v15 = 1LL;
    v63 = &v64;
    v55.m128i_i64[0] = (__int64)&v63;
    v57 = (__int64 **)&v55;
    if ( *(_QWORD *)(v21 + 16) )
    {
      v22 = 0;
      do
      {
        if ( v22 >= *(_DWORD *)(v21 + 4) )
          break;
        v23 = *(_QWORD *)(v21 + 16);
        if ( *(_DWORD *)(v23 + 12LL * v22) == 1 )
          v15 = (unsigned int)sub_1805B17E8((__int64 ****)&v57, (_DWORD *)(v23 + 4 + 12LL * v22), v23 + 8 + 12LL * v22);
        ++v22;
      }
      while ( (_DWORD)v15 );
      v16 = v61;
    }
  }
  if ( v16 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 272) != -1 && (int)sub_1802EE0D8(&v64, a1 + 272) < 0 )
    {
      v16 = sub_1802EDD78(&v64, a1 + 272);
      v61 = v16;
    }
    if ( v16 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64 **))(**(_QWORD **)(a1 + 64) + 384LL))(*(_QWORD *)(a1 + 64), &v63);
      v24 = v63;
      v57 = (__int64 **)&v64;
      v25 = 1;
      if ( v63[2] )
      {
        v26 = 0;
        do
        {
          if ( v26 >= *((_DWORD *)v24 + 1) )
            break;
          v15 = v24[2] + 16LL * v26;
          if ( *(_DWORD *)v15 == 1 )
            v25 = sub_1805B1568((__int64 **)&v57, (_DWORD *)(v15 + 4), v15 + 8);
          ++v26;
        }
        while ( v25 );
      }
      v16 = v61;
      if ( v61 >= 0 )
      {
        v27 = *(_QWORD *)(a1 + 80);
        pv[0] = 0LL;
        pv[1] = 0LL;
        v59 = 0LL;
        v60 = 0LL;
        (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v27 + 616LL))(v27, pv);
        v28 = pv[1];
        v29 = 0LL;
        if ( pv[1] )
        {
          do
          {
            LODWORD(v63) = *((_DWORD *)pv[0] + v29);
            if ( (int)sub_1802EE0D8(&v64, (__int64)&v63) < 0 )
            {
              v30 = sub_1802EDD78(&v64, (__int64)&v63);
              v28 = pv[1];
              v61 = v30;
            }
            ++v29;
          }
          while ( v29 < (unsigned __int64)v28 );
        }
        sub_1801E312C((__int64)pv);
        v16 = v61;
        if ( v61 >= 0 )
        {
          v31 = *(_QWORD *)(a1 + 328);
          if ( v31 != -1 )
          {
            v32 = *(_QWORD *)(a1 + 144);
            v63 = &v64;
            (*(void (__fastcall **)(__int64, __int64, char (__fastcall *)(int, __int64 **), __int64 **))(*(_QWORD *)v32 + 24LL))(
              v32,
              v31,
              sub_1805B0CE0,
              &v63);
            v16 = v61;
          }
        }
      }
    }
  }
  v33 = 0;
  if ( v16 >= 0 )
  {
    LODWORD(v63) = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 80) + 360LL))(
                     *(_QWORD *)(a1 + 80),
                     v15);
    if ( (_DWORD)v63 == -1 || (int)sub_1802EE0D8(&v64, (__int64)&v63) >= 0 )
    {
      v16 = v61;
    }
    else
    {
      v16 = sub_1802EDD78(&v64, (__int64)&v63);
      v61 = v16;
      v33 = 1;
    }
    if ( v16 >= 0 )
    {
      v55.m128i_i64[1] = a1;
      v55.m128i_i64[0] = (__int64)&v61;
      v34 = *(_QWORD *)(a1 + 192);
      v56 = &v62;
      v59 = &v62;
      *(__m128i *)pv = v55;
      if ( v34 )
      {
        v35 = 1;
        v55.m128i_i64[0] = (__int64)&v64;
        v55.m128i_i64[1] = (__int64)pv;
        v63 = (__int64 *)&v55;
        v57 = &v63;
        if ( *(_QWORD *)(v34 + 16) )
        {
          v36 = 0;
          do
          {
            if ( v36 >= *(_DWORD *)(v34 + 4) )
              break;
            v37 = *(_QWORD *)(v34 + 16);
            if ( *(_DWORD *)(v37 + 12LL * v36) == 1 )
              v35 = sub_1805B1738((__int64 **)&v57, (unsigned int *)(v37 + 4 + 12LL * v36));
            ++v36;
          }
          while ( v35 );
          if ( !v35 )
            goto LABEL_73;
          v16 = v61;
        }
      }
      v38 = v64;
      if ( !v64
        || (v55.m128i_i64[0] = a1 + 192,
            v55.m128i_i64[1] = (__int64)pv,
            v39 = 1,
            v63 = (__int64 *)&v55,
            v57 = &v63,
            !*(_QWORD *)(v64 + 16)) )
      {
LABEL_74:
        if ( v16 >= 0 )
        {
          if ( (v62 & 4) == 0 )
          {
            v16 = sub_1805BCA64(a1);
            v61 = v16;
          }
          if ( v16 >= 0 )
          {
            sub_1802F02D0((__int64 *)(a1 + 184));
            (*(void (__fastcall **)(_QWORD, __int64 **))(**(_QWORD **)(a1 + 80) + 144LL))(*(_QWORD *)(a1 + 80), &v63);
            v16 = (*(__int64 (__fastcall **)(_QWORD, __int64 **, __int64, _QWORD))(**(_QWORD **)(a1 + 144) + 144LL))(
                    *(_QWORD *)(a1 + 144),
                    &v63,
                    a1 + 184,
                    0LL);
            v61 = v16;
          }
        }
        goto LABEL_79;
      }
      v40 = 0;
      do
      {
        if ( v40 >= *(_DWORD *)(v38 + 4) )
          break;
        v41 = *(_QWORD *)(v38 + 16);
        if ( *(_DWORD *)(v41 + 12LL * v40) == 1 )
          v39 = sub_1805B1844((__int64 **)&v57, (unsigned int *)(v41 + 4 + 12LL * v40));
        ++v40;
      }
      while ( v39 );
LABEL_73:
      v16 = v61;
      goto LABEL_74;
    }
  }
LABEL_79:
  v42 = v64;
  v64 = *(_QWORD *)(a1 + 192);
  *(_QWORD *)(a1 + 192) = v42;
  if ( v16 >= 0 )
  {
    v16 = sub_1805BA75C(a1);
    v61 = v16;
  }
  v43 = *(_QWORD *)(a1 + 240);
  if ( v43 )
  {
    v44 = *(_QWORD *)(a1 + 248);
  }
  else
  {
    v63 = 0LL;
    v44 = 0LL;
  }
  if ( v43 < 2 )
  {
    v63 = 0LL;
    v45 = 0LL;
  }
  else
  {
    v45 = *(_QWORD *)(a1 + 256);
  }
  if ( (qword_18075F640 & 8) != 0 )
  {
    v46 = *(int **)(a1 + 184);
    LOBYTE(v47) = 0;
    if ( v46 )
      v47 = *v46;
    v48 = *(int **)(a1 + 192);
    LOBYTE(v49) = 0;
    if ( v48 )
      v49 = *v48;
    sub_1805BCEBC(HIDWORD(v44), v45, v44, HIDWORD(v44), v45, SBYTE4(v45), v49, v47);
    v16 = v61;
  }
  if ( v16 >= 0 )
  {
    v50 = *(_DWORD *)(a1 + 264);
    if ( v50 == 1 )
    {
      v33 |= 2u;
    }
    else if ( v50 == 2 )
    {
      v33 |= 4u;
    }
    if ( (v62 & 2) != 0 )
      v33 |= 8u;
    v61 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 80) + 448LL))(*(_QWORD *)(a1 + 80), v33);
  }
  sub_1805BA960(a1);
  v51 = v61;
  *(_BYTE *)(a1 + 180) = 0;
  sub_1802ED758(&v64);
  return v51;
}
