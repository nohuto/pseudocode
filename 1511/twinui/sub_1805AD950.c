/*
 * XREFs of sub_1805AD950 @ 0x1805AD950
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802EB948 @ 0x1802EB948 (sub_1802EB948.c)
 *     sub_1802F02EC @ 0x1802F02EC (sub_1802F02EC.c)
 *     sub_1802F2610 @ 0x1802F2610 (sub_1802F2610.c)
 *     sub_1802F45F4 @ 0x1802F45F4 (sub_1802F45F4.c)
 *     sub_1805ABBD0 @ 0x1805ABBD0 (sub_1805ABBD0.c)
 *     sub_1805ABC4C @ 0x1805ABC4C (sub_1805ABC4C.c)
 *     sub_1805AC6D8 @ 0x1805AC6D8 (sub_1805AC6D8.c)
 *     sub_1805AD214 @ 0x1805AD214 (sub_1805AD214.c)
 *     sub_1805AFB10 @ 0x1805AFB10 (sub_1805AFB10.c)
 *     sub_1805AFC7C @ 0x1805AFC7C (sub_1805AFC7C.c)
 *     sub_1805AFE80 @ 0x1805AFE80 (sub_1805AFE80.c)
 *     sub_1805B0280 @ 0x1805B0280 (sub_1805B0280.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1805AD950(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  unsigned __int64 v8; // rdi
  bool v9; // cf
  unsigned __int64 v11; // rcx
  int v12; // ebx
  int v14; // r15d
  __int64 v15; // r12
  int v16; // esi
  __int64 v17; // rsi
  int v18; // eax
  _DWORD *v19; // rdx
  __int64 v20; // rdi
  int v21; // edx
  int v22; // esi
  __int64 v23; // rbx
  __int64 v24; // r15
  int v25; // eax
  __int64 v26; // rsi
  int v27; // eax
  IMalloc_vtbl *v28; // r8
  __int64 v29; // rax
  int v30; // eax
  char *v31; // rdx
  unsigned __int64 v32; // rdi
  __int128 v33; // xmm1
  __int128 v34; // xmm2
  __int128 v35; // xmm0
  __int128 v36; // xmm3
  __int128 v37; // xmm1
  __int64 v38; // xmm0_8
  int v39; // eax
  __int64 v40; // rsi
  int v41; // r11d
  __int64 v42; // rdx
  _QWORD *v43; // r15
  unsigned __int64 v44; // rcx
  __int64 v45; // rax
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // r15
  __int64 v48; // r12
  __int64 v49; // rdi
  IMalloc_vtbl *v50; // r8
  __int64 v51; // rax
  char *v52; // rdx
  BOOL v53; // edx
  unsigned int v54; // ebx
  __int64 v55; // rax
  ULONGLONG TickCount64; // rax
  __int128 v58; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID *p_pv; // [rsp+50h] [rbp-B8h]
  int *v60; // [rsp+58h] [rbp-B0h]
  __int64 v61; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v62; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v63; // [rsp+78h] [rbp-90h]
  __int64 v64; // [rsp+80h] [rbp-88h]
  __int64 v65; // [rsp+88h] [rbp-80h]
  __int64 v66; // [rsp+90h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-70h] BYREF
  __int64 v68; // [rsp+A0h] [rbp-68h]
  __int64 v69; // [rsp+A8h] [rbp-60h]
  __int64 v70; // [rsp+B0h] [rbp-58h]
  __int128 v71; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v72; // [rsp+C8h] [rbp-40h]
  __int128 v73; // [rsp+D8h] [rbp-30h]
  __int64 v74; // [rsp+E8h] [rbp-20h]
  int v75; // [rsp+F0h] [rbp-18h]
  __int128 v76; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v77; // [rsp+108h] [rbp+0h] BYREF
  __int128 v78; // [rsp+118h] [rbp+10h]
  __int64 v79; // [rsp+128h] [rbp+20h]
  __int128 v80; // [rsp+130h] [rbp+28h] BYREF
  __int128 v81; // [rsp+140h] [rbp+38h] BYREF
  __int128 v82; // [rsp+150h] [rbp+48h]
  __int64 v83; // [rsp+160h] [rbp+58h]
  __int128 v84; // [rsp+168h] [rbp+60h] BYREF
  __int128 v85; // [rsp+178h] [rbp+70h]
  __int128 v86; // [rsp+188h] [rbp+80h]
  __int64 v87; // [rsp+198h] [rbp+90h]
  int v88; // [rsp+1E8h] [rbp+E0h] BYREF
  _QWORD *v89; // [rsp+1F8h] [rbp+F0h]
  unsigned int v90; // [rsp+200h] [rbp+F8h] BYREF

  v90 = a4;
  v89 = a3;
  v8 = 0LL;
  v9 = *(_QWORD *)(a1 + 64) != 0LL;
  v62 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v11 = 0LL;
  v12 = v9 ? 0 : 0x8000FFFF;
  v63 = 0LL;
  v88 = v12;
  if ( v9 - 1 < 0 )
    goto LABEL_103;
  v14 = a6;
  v15 = a7;
  v16 = a6 & 4;
  v75 = v16;
  if ( (a6 & 4) != 0 )
  {
    if ( a3[1] )
    {
      while ( v12 >= 0 )
      {
        v12 = 0;
        v17 = *a3;
        if ( v11 != v65 || (v18 = sub_1805C9B7C(&v62, v11 + 1), v11 = v63, v12 = v18, a3 = v89, v18 >= 0) )
        {
          v63 = ++v11;
          v19 = (_DWORD *)(v62 - 4 + 4 * v11);
          if ( v19 )
          {
            *v19 = *(_DWORD *)(v17 + 4 * v8);
            v11 = v63;
          }
        }
        ++v8;
        v88 = v12;
        if ( v8 >= a3[1] )
          goto LABEL_10;
      }
    }
    else
    {
LABEL_10:
      if ( v12 >= 0 )
      {
        *((_QWORD *)&v58 + 1) = a1 + 216;
        p_pv = *(LPVOID **)(a1 + 80);
        v12 = sub_1805ABC4C((__int64)&v62, (__int64)&v58 + 8);
        v88 = v12;
      }
    }
    v61 = 0LL;
    if ( v12 < 0 )
      goto LABEL_23;
    v20 = *(_QWORD *)(a1 + 48);
    sub_180008184(&v61);
    v88 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 120LL))(v20, a2, &v61);
    v21 = v88;
    if ( v88 < 0 )
      goto LABEL_23;
    v22 = a5 != 0 ? 2 : 4;
    if ( (v14 & 1) != 0 )
    {
      v22 |= 1u;
      if ( v15 )
      {
        v90 = *(_DWORD *)v15;
      }
      else
      {
        LODWORD(v71) = 0;
        *(_QWORD *)&v73 = -1LL;
        *((_QWORD *)&v71 + 1) = 0LL;
        *(_QWORD *)&v72 = 0LL;
        *((_QWORD *)&v72 + 1) = 0x100000000LL;
        *((_QWORD *)&v73 + 1) = 0x100000000LL;
        v74 = 0LL;
        v88 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int128 *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 80)
                                                                                            + 32LL))(
                *(_QWORD *)(a1 + 80),
                v90,
                0LL,
                &v71,
                0LL,
                0LL);
        if ( v88 < 0 )
        {
LABEL_23:
          v23 = v61;
          *((_QWORD *)&v58 + 1) = v61;
          sub_180007414((_QWORD *)&v58 + 1);
          v24 = 0LL;
          v25 = v88;
          v66 = 0LL;
          if ( v63 )
          {
            while ( v25 >= 0 )
            {
              v26 = *(_QWORD *)(a1 + 48);
              sub_180008184(&v66);
              v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v26 + 120LL))(
                      v26,
                      *(unsigned int *)(v62 + 4 * v24),
                      &v66);
              v88 = v25;
              if ( v25 >= 0 )
              {
                v25 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 64) + 24LL))(
                        *(_QWORD *)(a1 + 64),
                        v66,
                        v23,
                        2LL);
                if ( v25 == -2147483638 )
                  v25 = 0;
                v88 = v25;
                if ( v25 >= 0 )
                {
                  sub_180006C98((__int64 *)&v58 + 1, &v66);
                  v25 = v88;
                  v23 = *((_QWORD *)&v58 + 1);
                }
              }
              if ( ++v24 >= v63 )
                goto LABEL_31;
            }
          }
          else
          {
LABEL_31:
            if ( v25 >= 0 )
            {
              v27 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 96LL))(*(_QWORD *)(a1 + 64));
              if ( v27 == -2147483638 )
                v27 = 0;
              v88 = v27;
              if ( v27 >= 0 )
                sub_1802F02EC(a1 + 240);
            }
          }
          sub_180008184(&v66);
          sub_180008184((__int64 *)&v58 + 1);
          sub_180008184(&v61);
          v12 = v88;
          v16 = v75;
          v14 = a6;
          goto LABEL_37;
        }
        *((_QWORD *)&v58 + 1) = &v71;
        p_pv = (LPVOID *)&v90;
        v60 = &a5;
        sub_1805ABBD0(a1 + 216, (__int64)&v58 + 8);
        v21 = v88;
      }
    }
    if ( v21 >= 0 )
    {
      v88 = sub_1805B0280(a1, a2, v61, v90, v22);
      if ( v88 >= 0 )
      {
        if ( a8 )
          v88 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 56LL))(
                  *(_QWORD *)(a1 + 64),
                  v61,
                  a8);
      }
    }
    goto LABEL_23;
  }
LABEL_37:
  if ( v12 < 0 )
    goto LABEL_103;
  *(_QWORD *)&v78 = -1LL;
  pv = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  LODWORD(v76) = 0;
  *((_QWORD *)&v76 + 1) = 0LL;
  *(_QWORD *)&v77 = 0LL;
  *((_QWORD *)&v77 + 1) = 0x100000000LL;
  *((_QWORD *)&v78 + 1) = 0x100000000LL;
  v79 = 0LL;
  v88 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int128 *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 80) + 32LL))(
          *(_QWORD *)(a1 + 80),
          a2,
          0LL,
          &v76,
          0LL,
          0LL);
  v12 = v88;
  if ( v88 < 0 )
    goto LABEL_101;
  v88 = sub_1805AFE80(a1, v90, a5, v14, v14 & 1, v15, (__int64)&v77, (__int64)&v76 + 8);
  v12 = v88;
  if ( v88 < 0 )
    goto LABEL_101;
  v29 = v68;
  if ( v68 == v70 )
  {
    v30 = sub_1802EB948((__int64)&pv, v68 + 1, v28);
    v12 = v88;
    if ( v30 < 0 )
      goto LABEL_45;
    v29 = v68;
  }
  v68 = v29 + 1;
  v31 = (char *)pv + 56 * v29;
  if ( v31 )
  {
    *(_OWORD *)v31 = v76;
    *((_OWORD *)v31 + 1) = v77;
    *((_OWORD *)v31 + 2) = v78;
    *((_QWORD *)v31 + 6) = v79;
    v12 = v88;
  }
LABEL_45:
  if ( v12 >= 0 )
  {
    v32 = v63;
    if ( !v16 || !v63 )
    {
LABEL_87:
      if ( v12 >= 0 )
      {
        if ( (v14 & 5) == 5 && (int)sub_1805AD214(a1 + 120, (__int64)&v76 + 8) < 0 )
        {
          *((_QWORD *)&v58 + 1) = -1LL;
          p_pv = (LPVOID *)(v32 + 1);
          v12 = sub_1805AFC7C(a1 + 120, 1LL, (char *)&v76 + 8, (char *)&v58 + 8);
          v88 = v12;
        }
        if ( v12 >= 0 )
        {
          v53 = 1;
          *((_QWORD *)&v58 + 1) = &v88;
          p_pv = &pv;
          if ( *(_QWORD *)(a1 + 104) )
          {
            v54 = 0;
            do
            {
              if ( v54 >= *(_DWORD *)(a1 + 92) )
                break;
              v55 = *(_QWORD *)(a1 + 104);
              if ( *(_DWORD *)(v55 + 24LL * v54) == 1 )
                v53 = sub_1805AC6D8((__int64)&v58 + 8, v55 + 8 + 24LL * v54, (_QWORD *)(v55 + 16 + 24LL * v54));
              ++v54;
            }
            while ( v53 );
            v12 = v88;
          }
          if ( v12 >= 0 )
          {
            TickCount64 = GetTickCount64();
            v12 = v88;
            *(_QWORD *)(a1 + 200) = TickCount64;
          }
        }
      }
      goto LABEL_101;
    }
    LODWORD(v84) = 0;
    *((_QWORD *)&v84 + 1) = 0LL;
    *(_QWORD *)&v85 = 0LL;
    *((_QWORD *)&v85 + 1) = 0x100000000LL;
    *(_QWORD *)&v86 = -1LL;
    *((_QWORD *)&v86 + 1) = 0x100000000LL;
    v87 = 0LL;
    if ( v15 )
    {
      v33 = *(_OWORD *)(v15 + 16);
      v34 = *(_OWORD *)v15;
      v84 = *(_OWORD *)v15;
      v35 = *(_OWORD *)(v15 + 32);
      v36 = v33;
      v85 = v33;
      v37 = v35;
      v86 = v35;
      v38 = *(_QWORD *)(v15 + 48);
      v87 = v38;
    }
    else
    {
      v39 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int128 *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 80) + 32LL))(
              *(_QWORD *)(a1 + 80),
              v90,
              0LL,
              &v84,
              0LL,
              0LL);
      v38 = v87;
      v12 = v39;
      v37 = v86;
      v32 = v63;
      v36 = v85;
      v88 = v39;
      v34 = v84;
    }
    v40 = 1LL;
    v41 = 0;
    LODWORD(v71) = 0;
    *((_QWORD *)&v71 + 1) = 0LL;
    *(_QWORD *)&v72 = 0LL;
    *((_QWORD *)&v72 + 1) = 0x100000000LL;
    *(_QWORD *)&v73 = -1LL;
    *((_QWORD *)&v73 + 1) = 0x100000000LL;
    v74 = 0LL;
    if ( a5 == 1 )
    {
      v41 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, _QWORD, __int128 *))(**(_QWORD **)(a1 + 80) + 64LL))(
              *(_QWORD *)(a1 + 80),
              &v84,
              0LL,
              &v71);
      if ( v41 < 0 && v15 )
        v41 = 1;
      if ( v41 )
      {
        v12 = v88;
        v32 = v63;
        goto LABEL_63;
      }
      v43 = v89;
      do
      {
        if ( (int)sub_1802F45F4(v43, v42, &v71, (_QWORD *)&v58 + 1) < 0 && (_DWORD)v71 != (_DWORD)v76 )
          break;
        v41 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, _QWORD, __int128 *))(**(_QWORD **)(a1 + 80) + 64LL))(
                *(_QWORD *)(a1 + 80),
                &v71,
                0LL,
                &v71);
      }
      while ( !v41 );
      v12 = v88;
      v32 = v63;
    }
    else
    {
      v71 = v34;
      v72 = v36;
      v73 = v37;
      v74 = v38;
    }
    if ( !v41 )
    {
      v44 = v32 + 1;
      if ( (unsigned __int64)v72 <= (unsigned __int64)v77 )
        v46 = v77 - v72;
      else
        v46 = v72 - v77;
      goto LABEL_73;
    }
LABEL_63:
    if ( v41 != 1 )
    {
LABEL_75:
      v47 = 0LL;
      if ( v32 )
      {
        v48 = 0LL;
        while ( 1 )
        {
          if ( v12 < 0 )
            goto LABEL_86;
          v49 = *(_QWORD *)(a1 + 80);
          *(_QWORD *)&v82 = -1LL;
          LODWORD(v80) = 0;
          *((_QWORD *)&v80 + 1) = 0LL;
          *(_QWORD *)&v81 = 0LL;
          *((_QWORD *)&v81 + 1) = 0x100000000LL;
          *((_QWORD *)&v82 + 1) = 0x100000000LL;
          v83 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v49 + 32LL))(
                 v49,
                 *(unsigned int *)(v62 + 4 * v47),
                 0LL,
                 &v80,
                 0LL,
                 0LL) < 0 )
            LODWORD(v80) = *(_DWORD *)(v62 + 4 * v47);
          *((_QWORD *)&v80 + 1) = *((_QWORD *)&v76 + 1);
          *(_QWORD *)&v81 = v40 + *(_QWORD *)((char *)pv + v48 + 16);
          sub_1802F2610((__int64)&v80, 1);
          v51 = v68;
          if ( v68 != v70 )
            goto LABEL_83;
          if ( (int)sub_1802EB948((__int64)&pv, v68 + 1, v50) >= 0 )
            break;
LABEL_85:
          sub_1805AFB10(a1 + 264, v52, &v80, &v81);
          v32 = v63;
          ++v47;
          v48 += 56LL;
          v12 = v88;
          if ( v47 >= v63 )
            goto LABEL_86;
        }
        v51 = v68;
LABEL_83:
        v68 = v51 + 1;
        v52 = (char *)pv + 56 * v51;
        if ( v52 )
        {
          *(_OWORD *)v52 = v80;
          *((_OWORD *)v52 + 1) = v81;
          *((_OWORD *)v52 + 2) = v82;
          *((_QWORD *)v52 + 6) = v83;
        }
        goto LABEL_85;
      }
LABEL_86:
      LOBYTE(v14) = a6;
      *(_QWORD *)(a1 + 288) = *((_QWORD *)&v76 + 1);
      goto LABEL_87;
    }
    v44 = v32 + 1;
    if ( a5 == 1 )
      v45 = -1LL;
    else
      v45 = v85;
    v46 = v45 - v77;
LABEL_73:
    v40 = v46 / v44;
    if ( !(v46 / v44) )
      v40 = 1LL;
    goto LABEL_75;
  }
LABEL_101:
  if ( pv )
  {
    CoTaskMemFree(pv);
    v12 = v88;
  }
LABEL_103:
  sub_1801E312C((__int64)&v62);
  return (unsigned int)v12;
}
