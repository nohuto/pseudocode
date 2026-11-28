/*
 * XREFs of Allocate_time_for_endpoint @ 0x1C001E164
 * Callers:
 *     USB2LIB_AllocUsb2BusTime @ 0x1C001DF90 (USB2LIB_AllocUsb2BusTime.c)
 *     Promote_endpoint_periods @ 0x1C001E0D8 (Promote_endpoint_periods.c)
 * Callees:
 *     Compute_nonsplit_overhead @ 0x1C001E2E0 (Compute_nonsplit_overhead.c)
 *     Allocate_HS @ 0x1C0033708 (Allocate_HS.c)
 *     Allocate_check @ 0x1C0033B74 (Allocate_check.c)
 *     Compute_last_isoch_time @ 0x1C0033BF0 (Compute_last_isoch_time.c)
 *     Deallocate_endpoint_budget @ 0x1C0033EA8 (Deallocate_endpoint_budget.c)
 *     Move_ep @ 0x1C00344CC (Move_ep.c)
 *     OK_to_insert @ 0x1C00345FC (OK_to_insert.c)
 */

__int64 __fastcall Allocate_time_for_endpoint(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  int v3; // eax
  _QWORD *v4; // rsi
  unsigned int v6; // r13d
  unsigned int v7; // r15d
  int v8; // edx
  __int64 v9; // r9
  unsigned int v10; // r10d
  __int64 v11; // rdx
  __int16 v12; // ax
  unsigned int v13; // r11d
  int v14; // ecx
  unsigned int v15; // r8d
  unsigned int v16; // edx
  unsigned __int64 v17; // r9
  __int64 v18; // r10
  unsigned int v19; // ecx
  unsigned int i; // r10d
  unsigned __int64 v22; // r9
  __int64 v23; // r11
  unsigned int *v24; // rax
  unsigned int v25; // r10d
  unsigned int j; // r8d
  __int16 v27; // ax
  unsigned int v28; // esi
  int v29; // r8d
  __int64 v30; // rbx
  __int64 v31; // rdx
  int v32; // eax
  __int64 v33; // r11
  unsigned int k; // r9d
  __int64 v35; // r9
  unsigned int m; // r8d
  __int16 v37; // r8
  __int16 v38; // r8
  unsigned int v39; // r10d
  __int16 v40; // cx
  int v41; // r12d
  __int16 v42; // cx
  __int64 v43; // r8
  int v44; // r13d
  unsigned int v45; // edx
  int v46; // r15d
  int v47; // r14d
  __int64 v48; // rcx
  __int64 v49; // rsi
  __int64 v50; // rbx
  __int64 v51; // rdx
  int v52; // ecx
  int v53; // eax
  __int64 v54; // rax
  unsigned int v55; // ecx
  __int64 v56; // rdx
  unsigned int isoch_time; // eax
  __int64 v58; // rcx
  _QWORD *v59; // rax
  unsigned int v60; // r14d
  int v61; // eax
  __int64 v62; // r15
  unsigned int v63; // eax
  __int64 v64; // rbx
  __int64 v65; // r13
  __int64 v66; // rsi
  __int64 v67; // r11
  __int64 v68; // r12
  __int64 v69; // rcx
  int v70; // ecx
  int v71; // ebx
  __int64 v72; // rcx
  __int64 v73; // r9
  _DWORD *v74; // r8
  _QWORD *v75; // rdx
  __int64 v76; // rsi
  int v77; // r13d
  int v78; // ecx
  int v79; // eax
  __int64 v80; // r8
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rbx
  int v84; // edx
  int v85; // esi
  unsigned int v86; // ecx
  _QWORD *v87; // r15
  _DWORD *v88; // r12
  int v89; // esi
  int v90; // eax
  __int64 v91; // r12
  __int64 v92; // rax
  __int64 v93; // r13
  __int64 v94; // r15
  __int64 v95; // rbx
  unsigned int v96; // r8d
  unsigned int v97; // r11d
  int v98; // esi
  int v99; // eax
  unsigned int v100; // edx
  int HS; // eax
  __int64 v102; // rdx
  int v103; // [rsp+30h] [rbp-18h] BYREF
  int v104; // [rsp+34h] [rbp-14h] BYREF
  unsigned int v105; // [rsp+38h] [rbp-10h]
  unsigned int v106; // [rsp+3Ch] [rbp-Ch]
  int v107; // [rsp+90h] [rbp+48h]
  _DWORD *v109; // [rsp+A0h] [rbp+58h]
  unsigned int v110; // [rsp+A8h] [rbp+60h]

  v109 = a3;
  *(_DWORD *)(a1 + 32) &= 0xFFFFFF00;
  v3 = *(_DWORD *)(a1 + 24);
  v107 = 1;
  v4 = a2;
  *(_WORD *)(a1 + 30) = 0;
  v6 = 1;
  if ( (_WORD)v3 )
    return 0LL;
  v7 = *(_DWORD *)(a1 + 8);
  v8 = (v7 >> 5) & 3;
  if ( v8 == 2 )
  {
    v9 = *(_QWORD *)(a1 + 16);
    v10 = **(_DWORD **)(v9 + 3072);
    if ( *(_WORD *)(a1 + 6) > 0x100u )
      *(_WORD *)(a1 + 28) = 256;
    else
      *(_WORD *)(a1 + 28) = *(_WORD *)(a1 + 6);
    v11 = 1LL;
    if ( (unsigned __int16)*(_DWORD *)(a1 + 28) > 1u )
    {
      do
      {
        a3 = (_DWORD *)*(unsigned int *)(*(_QWORD *)(v9 + 3072)
                                       + 4 * ((v11 & 7) + 8 * ((unsigned __int64)(unsigned int)v11 >> 3)));
        if ( (unsigned int)a3 < v10 )
        {
          v10 = *(_DWORD *)(*(_QWORD *)(v9 + 3072) + 4 * ((v11 & 7) + 8 * ((unsigned __int64)(unsigned int)v11 >> 3)));
          *(_BYTE *)(a1 + 30) = (unsigned int)v11 >> 3;
          *(_BYTE *)(a1 + 31) = v11 & 7;
        }
        v11 = (unsigned int)(v11 + 1);
      }
      while ( (unsigned int)v11 < (unsigned __int16)*(_DWORD *)(a1 + 28) );
    }
    v12 = Compute_nonsplit_overhead(a1, v11, a3);
    v14 = *(char *)(a1 + 31);
    *(_WORD *)(a1 + 24) = v12 + *(_DWORD *)(a1 + 4) + ((unsigned __int16)*(_DWORD *)(a1 + 4) >> 4);
    v15 = v14 + 8 * *(unsigned __int8 *)(a1 + 30);
    if ( v15 < v13 )
    {
      do
      {
        v16 = (unsigned __int16)*(_DWORD *)(a1 + 24);
        v17 = (v15 & 7) + 8 * ((unsigned __int64)v15 >> 3);
        v18 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL);
        v19 = v16 + *(_DWORD *)(v18 + 4 * v17);
        if ( v19 < v16 || (*(_DWORD *)(v18 + 4 * v17) = v19, v19 > 0x1B58) )
          v6 = 0;
        v15 += (unsigned __int16)*(_DWORD *)(a1 + 28);
      }
      while ( v15 < v13 );
      if ( !v6 )
      {
        for ( i = *(char *)(a1 + 31) + 8 * *(unsigned __int8 *)(a1 + 30);
              i < v13;
              i += (unsigned __int16)*(_DWORD *)(a1 + 28) )
        {
          v22 = (i & 7) + 8 * ((unsigned __int64)i >> 3);
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 4 * v22) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
        }
      }
    }
    return v6;
  }
  v23 = *(_QWORD *)(a1 + 16);
  v24 = *(unsigned int **)(v23 + 3072);
  if ( v24[260] != 2 )
  {
    v25 = *v24;
    if ( *(_WORD *)(a1 + 6) <= 0x20u )
      *(_WORD *)(a1 + 28) = *(_WORD *)(a1 + 6);
    else
      *(_WORD *)(a1 + 28) = 32;
    for ( j = 1; j < (unsigned __int16)*(_DWORD *)(a1 + 28); ++j )
    {
      if ( *(_DWORD *)(32LL * j + *(_QWORD *)(v23 + 3072)) < v25 )
      {
        v25 = *(_DWORD *)(32LL * j + *(_QWORD *)(v23 + 3072));
        *(_BYTE *)(a1 + 30) = j;
      }
    }
    v27 = Compute_nonsplit_overhead(a1, (unsigned int)-v8, v8 != 0 ? 1 : 8);
    v28 = *(unsigned __int8 *)(a1 + 30);
    *(_WORD *)(a1 + 24) = v27
                        + v29 * *(_DWORD *)(a1 + 4)
                        + ((v29 * (unsigned int)(unsigned __int16)*(_DWORD *)(a1 + 4)) >> 4);
    if ( v28 < 0x20 )
    {
      do
      {
        v30 = 32LL * v28;
        v31 = (unsigned __int16)*(_DWORD *)(a1 + 24);
        v103 = *(_DWORD *)(v30 + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL));
        v32 = Allocate_check(&v103, v31, 1157LL);
        *(_DWORD *)(v30 + v33) = v103;
        v6 &= -(v32 != 0);
        v28 += (unsigned __int16)*(_DWORD *)(a1 + 28);
      }
      while ( v28 < 0x20 );
      if ( !v6 )
      {
        for ( k = *(unsigned __int8 *)(a1 + 30); k < 0x20; k += (unsigned __int16)*(_DWORD *)(a1 + 28) )
          *(_DWORD *)(32LL * k + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL)) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
      }
    }
    return v6;
  }
  v35 = (unsigned __int16)*(_DWORD *)(v23 + 2048);
  if ( *(_WORD *)(a1 + 6) <= 0x20u )
    *(_WORD *)(a1 + 28) = *(_WORD *)(a1 + 6);
  else
    *(_WORD *)(a1 + 28) = 32;
  for ( m = 1; m < (unsigned __int16)*(_DWORD *)(a1 + 28); ++m )
  {
    if ( (unsigned __int16)*(_DWORD *)(32 * (m + 64LL) + v23) < (unsigned int)v35 )
    {
      v35 = (unsigned __int16)*(_DWORD *)(32 * (m + 64LL) + v23);
      *(_BYTE *)(a1 + 30) = m;
    }
  }
  if ( (v7 & 0xF) == 3 )
  {
    if ( v8 != 1 )
      return 0LL;
    v37 = *(_WORD *)(v23 + 3080) + 9;
  }
  else
  {
    v38 = *(_WORD *)(v23 + 3080);
    if ( v8 == 1 )
      v37 = v38 + 13;
    else
      v37 = v38 + 117;
  }
  v39 = *(unsigned __int8 *)(a1 + 30);
  v40 = *(_WORD *)(a1 + 4);
  v41 = 0;
  v106 = *(unsigned __int8 *)(a1 + 30);
  v42 = v37 + (v8 != 0 ? 1 : 8) * v40;
  v43 = 36LL;
  v110 = 36;
  *(_WORD *)(a1 + 24) = v42;
  if ( v39 < 0x20 )
  {
    v44 = *(_DWORD *)(a1 + 28);
    v45 = BYTE2(v44);
    v105 = BYTE2(v44);
    v46 = (int)(v7 << 28) >> 28;
    while ( 1 )
    {
      v47 = *(unsigned __int8 *)(a1 + 30);
      v48 = 32LL * (unsigned int)(v47 + v41);
      if ( v46 == 3 )
        v49 = *(_QWORD *)(v48 + v23 + 2064);
      else
        v49 = *(_QWORD *)(v48 + v23 + 2072);
      v50 = *(_QWORD *)(v49 + 40);
      if ( *(_QWORD *)(32LL * (v45 + v41) + v23 + 2056) && (unsigned __int16)*(_DWORD *)(a1 + 24) >= 0x243u )
        return 0LL;
      if ( v50 )
      {
        do
        {
          if ( (unsigned int)OK_to_insert(v50, a1, v43, v35) )
            break;
          v49 = v50;
          v50 = *(_QWORD *)(v50 + 40);
        }
        while ( v50 );
        v39 = v106;
        v43 = v110;
      }
      v51 = (unsigned int)(v47 + v41);
      if ( v50 )
      {
        if ( v46 == 3 )
        {
          v52 = (unsigned __int16)*(_DWORD *)(v50 + 24);
          v53 = *(unsigned __int16 *)(v50 + 26);
LABEL_67:
          v55 = v53 + v52;
          goto LABEL_73;
        }
        v54 = 32LL * (int)v51;
      }
      else
      {
        v54 = 32LL * (int)v51;
        if ( v46 == 3 )
        {
          v56 = *(_QWORD *)(v54 + v23 + 2056);
          if ( v56 )
          {
            v52 = (unsigned __int16)*(_DWORD *)(v56 + 24);
            v53 = *(unsigned __int16 *)(v56 + 26);
            goto LABEL_67;
          }
          v55 = 6;
          goto LABEL_73;
        }
      }
      if ( v49 != *(_QWORD *)(v54 + v23 + 2072) )
      {
        v52 = (unsigned __int16)*(_DWORD *)(v49 + 24);
        v53 = *(unsigned __int16 *)(v49 + 26);
        goto LABEL_67;
      }
      isoch_time = Compute_last_isoch_time(a1, v51, v43, v35);
      v43 = v110;
      v55 = isoch_time;
LABEL_73:
      if ( v55 > (unsigned int)v43 )
        v43 = v55;
      v41 += (unsigned __int16)v44;
      v110 = v43;
      if ( v39 + v41 >= 0x20 )
      {
        v4 = a2;
        break;
      }
      v45 = v105;
    }
  }
  *(_WORD *)(a1 + 26) = v43;
  if ( (unsigned __int16)v43 + (unsigned int)(unsigned __int16)*(_DWORD *)(a1 + 24) > 0x485 )
  {
    *(_WORD *)(a1 + 24) = 0;
    return 0LL;
  }
  LODWORD(v58) = 0;
  if ( *v4 )
  {
    v59 = v4;
    do
    {
      v58 = (unsigned int)(v58 + 1);
      *(_DWORD *)(*v59 + 8LL) &= ~0x80u;
      v59 = &v4[v58];
    }
    while ( *v59 );
  }
  v60 = -*(unsigned __int8 *)(a1 + 30);
  v105 = 0;
  v106 = v60;
  while ( 1 )
  {
    v61 = *(unsigned __int8 *)(a1 + 30);
    if ( (*(_DWORD *)(a1 + 8) & 0xF) != 3 )
    {
      v91 = *(_QWORD *)(a1 + 16);
      v92 = v60 + v61;
      v93 = (unsigned int)v92;
      v94 = *(_QWORD *)(32 * v92 + v91 + 2072);
      v95 = *(_QWORD *)(v94 + 40);
      if ( !v95 )
        goto LABEL_128;
      do
      {
        if ( (unsigned int)OK_to_insert(v95, a1, v43, v35) )
          break;
        v94 = v95;
        v95 = *(_QWORD *)(v95 + 40);
      }
      while ( v95 );
      if ( v95 )
        v96 = v110 + (unsigned __int16)*(_DWORD *)(a1 + 24) - *(unsigned __int16 *)(v95 + 26);
      else
LABEL_128:
        v96 = (unsigned __int16)*(_DWORD *)(a1 + 24);
      v97 = v60 % (unsigned __int16)*(_DWORD *)(a1 + 28);
      v98 = v97 != 0 ? v96 : 0;
      if ( v98 <= 0 )
      {
        v6 = v107;
      }
      else
      {
        v103 = (unsigned __int16)*(_DWORD *)(32 * (v93 + 64) + v91);
        v6 = (unsigned int)Allocate_check(&v103, (unsigned int)v98, 1157LL) != 0 ? v107 : 0;
        v107 = v6;
      }
      if ( v95 == a1 )
        goto LABEL_143;
      if ( !v97 )
      {
        if ( !v60 )
          *(_QWORD *)(a1 + 40) = v95;
        *(_QWORD *)(v94 + 40) = a1;
      }
      v87 = a2;
      v88 = v109;
      if ( v98 > 0 && v95 )
      {
        do
        {
          v99 = Move_ep(v95, v98, (_DWORD)a2, v35, *v109, (__int64)&v104);
          v100 = v104 != 0 ? v6 : 0;
          v6 = v100;
          if ( !v99 )
            break;
          v95 = *(_QWORD *)(v95 + 40);
        }
        while ( v95 );
        v107 = v100;
      }
      goto LABEL_144;
    }
    v62 = *(_QWORD *)(a1 + 16);
    v63 = v60 + v61;
    v64 = 32LL * v63;
    v65 = v63;
    v66 = *(_QWORD *)(v64 + v62 + 2064);
    v67 = v66;
    v68 = v66;
    v69 = *(_QWORD *)(v66 + 40);
    if ( v69 )
    {
      do
      {
        if ( (unsigned int)OK_to_insert(v69, a1, v43, v35) )
          break;
        v67 = v69;
        v69 = *(_QWORD *)(v69 + 40);
      }
      while ( v69 );
      v60 = v106;
      v43 = v110;
    }
    if ( v67 != v66 )
    {
      v70 = *(unsigned __int16 *)(v67 + 26);
LABEL_92:
      v71 = v43 + (unsigned __int16)*(_DWORD *)(a1 + 24) - v70;
      goto LABEL_97;
    }
    if ( v69 )
    {
      v72 = *(_QWORD *)(*(_QWORD *)(v64 + v62 + 2072) + 40LL);
      if ( v72 )
      {
        v70 = *(unsigned __int16 *)(v72 + 26);
        goto LABEL_92;
      }
      v71 = 0;
    }
    else
    {
      v71 = (unsigned __int16)*(_DWORD *)(a1 + 24);
    }
LABEL_97:
    if ( v71 > 0 )
    {
      v103 = (unsigned __int16)*(_DWORD *)(32 * (v65 + 64) + v62);
      if ( !(unsigned int)Allocate_check(&v103, (unsigned int)v71, 1157LL) )
      {
        v73 = v105;
        v74 = v109;
        v75 = a2;
        goto LABEL_150;
      }
    }
    v76 = *(_QWORD *)(v66 + 40);
    if ( v76 )
    {
      v77 = v107;
      do
      {
        if ( (unsigned int)OK_to_insert(v76, a1, v43, v35) )
          break;
        if ( v71 > 0 )
        {
          v79 = Move_ep(v78, v71, (_DWORD)a2, v35, *v109, (__int64)&v104);
          v77 = v104 != 0 ? v77 : 0;
          if ( !v79 )
            break;
        }
        v68 = v76;
        v76 = *(_QWORD *)(v76 + 40);
      }
      while ( v76 );
      v60 = v106;
      v107 = v77;
    }
    if ( v76 == a1 )
      goto LABEL_142;
    if ( !(v60 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
    {
      if ( (unsigned __int16)*(_DWORD *)(a1 + 24) < 0x243u )
      {
        if ( !v60 )
          *(_QWORD *)(a1 + 40) = v76;
        *(_QWORD *)(v68 + 40) = a1;
      }
      else
      {
        *(_QWORD *)(32LL * (v60 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16) + 2056) = a1;
      }
    }
    v80 = *(_QWORD *)(a1 + 16);
    v81 = 32LL * (v60 + *(unsigned __int8 *)(a1 + 30));
    v35 = *(_QWORD *)(v81 + v80 + 2064);
    v82 = *(_QWORD *)(v35 + 40);
    if ( !v82 )
    {
      v82 = *(_QWORD *)(v81 + v80 + 2064);
      if ( *(_QWORD *)(v81 + v80 + 2056) )
        v82 = *(_QWORD *)(v81 + v80 + 2056);
    }
    v83 = *(_QWORD *)(*(_QWORD *)(v81 + v80 + 2072) + 40LL);
    if ( !v83 )
    {
LABEL_142:
      v6 = v107;
LABEL_143:
      v88 = v109;
      v87 = a2;
      goto LABEL_144;
    }
    v84 = *(_DWORD *)(v82 + 24);
    v85 = *(unsigned __int16 *)(v82 + 26);
    v86 = *(unsigned __int16 *)(v83 + 26);
    v6 = v107;
    v87 = a2;
    v88 = v109;
    if ( v85 + (unsigned int)(unsigned __int16)v84 > v86 )
    {
      v89 = (unsigned __int16)v84 + v85 - v86;
      do
      {
        v90 = Move_ep(v83, v89, (_DWORD)a2, v35, *v109, (__int64)&v104);
        v107 = v104 != 0 ? v6 : 0;
        v6 = v107;
        if ( !v90 )
          break;
        v83 = *(_QWORD *)(v83 + 40);
      }
      while ( v83 );
    }
LABEL_144:
    if ( !(v60 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
    {
      HS = Allocate_HS(a1, v60);
      v102 = 32 * (v60 + *(unsigned __int8 *)(a1 + 30) + 64LL);
      v6 &= -(HS != 0);
      v107 = v6;
      *(_WORD *)(v102 + *(_QWORD *)(a1 + 16)) += *(_WORD *)(a1 + 24);
    }
    if ( !v6 )
      break;
    v106 = ++v60;
    if ( ++v105 >= 0x20 )
      return v6;
    v43 = v110;
  }
  v74 = v88;
  v73 = v105 + 1;
  v75 = v87;
LABEL_150:
  Deallocate_endpoint_budget(a1, v75, v74, v73);
  return 0LL;
}
