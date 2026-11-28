/*
 * XREFs of Allocate_time_for_endpoint @ 0x1C001D000
 * Callers:
 *     USB2LIB_AllocUsb2BusTime @ 0x1C001CE20 (USB2LIB_AllocUsb2BusTime.c)
 *     Promote_endpoint_periods @ 0x1C001CF68 (Promote_endpoint_periods.c)
 * Callees:
 *     Compute_nonsplit_overhead @ 0x1C001D184 (Compute_nonsplit_overhead.c)
 *     Allocate_HS @ 0x1C0032408 (Allocate_HS.c)
 *     Allocate_check @ 0x1C0032874 (Allocate_check.c)
 *     Compute_last_isoch_time @ 0x1C00328F0 (Compute_last_isoch_time.c)
 *     Deallocate_endpoint_budget @ 0x1C0032BA8 (Deallocate_endpoint_budget.c)
 *     Move_ep @ 0x1C00331CC (Move_ep.c)
 *     OK_to_insert @ 0x1C00332FC (OK_to_insert.c)
 */

__int64 __fastcall Allocate_time_for_endpoint(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  unsigned int v3; // r14d
  int v4; // eax
  _DWORD *v5; // rsi
  unsigned int v8; // r11d
  __int64 v9; // rdx
  __int64 v10; // r9
  unsigned int v11; // r10d
  unsigned int v12; // eax
  __int16 v13; // ax
  unsigned int v14; // r11d
  int v15; // ecx
  unsigned int v16; // r9d
  unsigned int v17; // r8d
  unsigned int *v18; // r10
  unsigned int v19; // ecx
  unsigned int i; // r10d
  _DWORD *v22; // r9
  __int64 v23; // rbp
  unsigned int *v24; // rax
  unsigned int v25; // r10d
  __int16 v26; // ax
  __int64 v27; // r8
  __int64 v28; // r9
  __int16 v29; // ax
  unsigned int v30; // edi
  int v31; // r9d
  __int64 v32; // rdx
  bool v33; // zf
  _DWORD *v34; // r11
  unsigned int j; // r8d
  _DWORD *v36; // rdx
  unsigned int v37; // r9d
  __int16 v38; // ax
  unsigned int k; // r8d
  __int16 v40; // r8
  __int16 v41; // r8
  __int16 v42; // cx
  __int16 v43; // r9
  int v44; // r12d
  unsigned int v45; // eax
  int v46; // r13d
  int v47; // r10d
  int v48; // edx
  int v49; // r11d
  int v50; // r12d
  __int64 v51; // rcx
  __int64 v52; // r15
  __int64 v53; // r14
  int v54; // edx
  unsigned int isoch_time; // ecx
  __int64 v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rcx
  _QWORD *v59; // rax
  __int64 v60; // r8
  unsigned int v61; // r15d
  int v62; // eax
  __int64 v63; // rdx
  unsigned int v64; // eax
  __int64 v65; // r14
  __int64 v66; // r12
  __int64 v67; // rbp
  __int64 v68; // r11
  __int64 v69; // r13
  __int64 v70; // rcx
  int v71; // ebp
  __int64 v72; // rcx
  __int64 v73; // r14
  int v74; // r12d
  int v75; // ecx
  int v76; // r9d
  int v77; // eax
  _QWORD *v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // rbp
  int v81; // edx
  int v82; // r14d
  unsigned int v83; // ecx
  int v84; // r14d
  int v85; // eax
  __int64 v86; // r8
  __int64 v87; // rax
  __int64 v88; // r13
  __int64 v89; // r11
  __int64 v90; // rbp
  int v91; // r14d
  unsigned int v92; // r12d
  int v93; // r13d
  int v94; // eax
  unsigned int v95; // r14d
  _WORD *v96; // rcx
  __int64 v97; // r9
  __int64 v98; // [rsp+30h] [rbp-58h] BYREF
  int v99; // [rsp+38h] [rbp-50h] BYREF
  unsigned int v100; // [rsp+3Ch] [rbp-4Ch]
  __int64 v101; // [rsp+40h] [rbp-48h]
  __int16 v102; // [rsp+90h] [rbp+8h]
  unsigned int v103; // [rsp+90h] [rbp+8h]
  int v104; // [rsp+A8h] [rbp+20h]

  *(_DWORD *)(a1 + 32) &= 0xFFFFFF00;
  v3 = 1;
  v4 = *(_DWORD *)(a1 + 24);
  v5 = a3;
  v104 = 1;
  *(_WORD *)(a1 + 30) = 0;
  if ( (_WORD)v4 )
    return 0LL;
  v8 = *(_DWORD *)(a1 + 8);
  v9 = (v8 >> 5) & 3;
  if ( (_DWORD)v9 == 2 )
  {
    v10 = *(_QWORD *)(a1 + 16);
    v11 = **(_DWORD **)(v10 + 3072);
    if ( *(_WORD *)(a1 + 6) > 0x100u )
      *(_WORD *)(a1 + 28) = 256;
    else
      *(_WORD *)(a1 + 28) = *(_WORD *)(a1 + 6);
    v12 = 1;
    if ( (unsigned __int16)*(_DWORD *)(a1 + 28) > 1u )
    {
      do
      {
        a3 = (_DWORD *)*(unsigned int *)(*(_QWORD *)(v10 + 3072) + 4 * ((v12 & 7) + 8 * ((unsigned __int64)v12 >> 3)));
        if ( (unsigned int)a3 < v11 )
        {
          v11 = *(_DWORD *)(*(_QWORD *)(v10 + 3072) + 4 * ((v12 & 7) + 8 * ((unsigned __int64)v12 >> 3)));
          *(_BYTE *)(a1 + 30) = v12 >> 3;
          *(_BYTE *)(a1 + 31) = v12 & 7;
        }
        ++v12;
        v9 = (unsigned __int16)*(_DWORD *)(a1 + 28);
      }
      while ( v12 < (unsigned int)v9 );
    }
    v13 = Compute_nonsplit_overhead(a1, v9, a3, v10);
    v15 = *(char *)(a1 + 31);
    *(_WORD *)(a1 + 24) = v13 + *(_DWORD *)(a1 + 4) + ((unsigned __int16)*(_DWORD *)(a1 + 4) >> 4);
    v16 = v15 + 8 * *(unsigned __int8 *)(a1 + 30);
    if ( v16 < v14 )
    {
      do
      {
        v17 = (unsigned __int16)*(_DWORD *)(a1 + 24);
        v18 = (unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL)
                             + 4 * ((v16 & 7) + 8 * ((unsigned __int64)v16 >> 3)));
        v19 = v17 + *v18;
        if ( v19 < v17 || (*v18 = v19, v19 > 0x1B58) )
          v3 = 0;
        v16 += (unsigned __int16)*(_DWORD *)(a1 + 28);
      }
      while ( v16 < v14 );
      if ( !v3 )
      {
        for ( i = *(char *)(a1 + 31) + 8 * *(unsigned __int8 *)(a1 + 30);
              i < v14;
              i += (unsigned __int16)*(_DWORD *)(a1 + 28) )
        {
          v22 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 4 * ((i & 7) + 8 * ((unsigned __int64)i >> 3)));
          *v22 -= (unsigned __int16)*(_DWORD *)(a1 + 24);
        }
      }
    }
    return v3;
  }
  v23 = *(_QWORD *)(a1 + 16);
  v24 = *(unsigned int **)(v23 + 3072);
  if ( v24[260] != 2 )
  {
    v25 = *v24;
    if ( *(_WORD *)(a1 + 6) <= 0x20u )
      v26 = *(_WORD *)(a1 + 6);
    else
      v26 = 32;
    *(_WORD *)(a1 + 28) = v26;
    v27 = 1LL;
    if ( (unsigned __int16)*(_DWORD *)(a1 + 28) > 1u )
    {
      do
      {
        if ( *(_DWORD *)(32LL * (unsigned int)v27 + *(_QWORD *)(v23 + 3072)) < v25 )
        {
          v25 = *(_DWORD *)(32LL * (unsigned int)v27 + *(_QWORD *)(v23 + 3072));
          *(_BYTE *)(a1 + 30) = v27;
        }
        v27 = (unsigned int)(v27 + 1);
      }
      while ( (unsigned int)v27 < (unsigned __int16)*(_DWORD *)(a1 + 28) );
    }
    v28 = 8LL;
    if ( (_DWORD)v9 )
      v28 = 1LL;
    v29 = Compute_nonsplit_overhead(a1, v9, v27, v28);
    v30 = *(unsigned __int8 *)(a1 + 30);
    *(_WORD *)(a1 + 24) = v29
                        + v31 * *(_DWORD *)(a1 + 4)
                        + ((v31 * (unsigned int)(unsigned __int16)*(_DWORD *)(a1 + 4)) >> 4);
    if ( v30 < 0x20 )
    {
      do
      {
        v32 = (unsigned __int16)*(_DWORD *)(a1 + 24);
        LODWORD(v98) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 32LL * v30);
        v33 = (unsigned int)Allocate_check(&v98, v32, 1157LL) == 0;
        *v34 = v98;
        if ( v33 )
          v3 = 0;
        v30 += (unsigned __int16)*(_DWORD *)(a1 + 28);
      }
      while ( v30 < 0x20 );
      if ( !v3 )
      {
        for ( j = *(unsigned __int8 *)(a1 + 30); j < 0x20; j += (unsigned __int16)*(_DWORD *)(a1 + 28) )
        {
          v36 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 32LL * j);
          *v36 -= (unsigned __int16)*(_DWORD *)(a1 + 24);
        }
      }
    }
    return v3;
  }
  v37 = (unsigned __int16)*(_DWORD *)(v23 + 2048);
  if ( *(_WORD *)(a1 + 6) <= 0x20u )
    v38 = *(_WORD *)(a1 + 6);
  else
    v38 = 32;
  *(_WORD *)(a1 + 28) = v38;
  for ( k = 1; k < (unsigned __int16)*(_DWORD *)(a1 + 28); ++k )
  {
    if ( (unsigned __int16)*(_DWORD *)(32 * (k + 64LL) + v23) < v37 )
    {
      v37 = (unsigned __int16)*(_DWORD *)(32 * (k + 64LL) + v23);
      *(_BYTE *)(a1 + 30) = k;
    }
  }
  if ( (v8 & 0xF) == 3 )
  {
    if ( (_DWORD)v9 != 1 )
      return 0LL;
    v40 = *(_WORD *)(v23 + 3080) + 9;
  }
  else
  {
    v41 = *(_WORD *)(v23 + 3080);
    if ( (_DWORD)v9 == 1 )
      v40 = v41 + 13;
    else
      v40 = v41 + 117;
  }
  v42 = *(_WORD *)(a1 + 4);
  v43 = 8;
  if ( (_DWORD)v9 )
    v43 = 1;
  v44 = 36;
  v45 = *(unsigned __int8 *)(a1 + 30);
  v46 = 0;
  v100 = 36;
  LODWORD(v101) = v45;
  *(_WORD *)(a1 + 24) = v40 + v43 * v42;
  if ( v45 < 0x20 )
  {
    v47 = *(_DWORD *)(a1 + 28);
    v48 = BYTE2(v47);
    v99 = BYTE2(v47);
    v102 = v47;
    v49 = (int)(v8 << 28) >> 28;
    while ( 1 )
    {
      v50 = *(unsigned __int8 *)(a1 + 30);
      v51 = 32LL * (unsigned int)(v50 + v46);
      if ( v49 == 3 )
        v52 = *(_QWORD *)(v51 + v23 + 2064);
      else
        v52 = *(_QWORD *)(v51 + v23 + 2072);
      v53 = *(_QWORD *)(v52 + 40);
      if ( *(_QWORD *)(32LL * (unsigned int)(v48 + v46) + v23 + 2056)
        && (unsigned __int16)*(_DWORD *)(a1 + 24) >= 0x243u )
      {
        return 0LL;
      }
      if ( v53 )
      {
        do
        {
          if ( (unsigned int)OK_to_insert(v53, a1) )
            break;
          v52 = v53;
          v53 = *(_QWORD *)(v53 + 40);
        }
        while ( v53 );
        LOWORD(v47) = v102;
      }
      v54 = v50 + v46;
      if ( v53 )
        break;
      v56 = 32LL * v54;
      if ( v49 != 3 )
        goto LABEL_70;
      v57 = *(_QWORD *)(v56 + v23 + 2056);
      if ( v57 )
        isoch_time = *(unsigned __int16 *)(v57 + 26) + (unsigned __int16)*(_DWORD *)(v57 + 24);
      else
        isoch_time = 6;
LABEL_77:
      v44 = v100;
      if ( isoch_time > v100 )
        v44 = isoch_time;
      v46 += (unsigned __int16)v47;
      v100 = v44;
      if ( (unsigned int)(v46 + v101) >= 0x20 )
        goto LABEL_81;
      v48 = v99;
    }
    if ( v49 == 3 )
    {
      isoch_time = *(unsigned __int16 *)(v53 + 26) + (unsigned __int16)*(_DWORD *)(v53 + 24);
      goto LABEL_77;
    }
    v56 = 32LL * v54;
LABEL_70:
    if ( v52 == *(_QWORD *)(v56 + v23 + 2072) )
      isoch_time = Compute_last_isoch_time(a1);
    else
      isoch_time = *(unsigned __int16 *)(v52 + 26) + (unsigned __int16)*(_DWORD *)(v52 + 24);
    goto LABEL_77;
  }
LABEL_81:
  *(_WORD *)(a1 + 26) = v44;
  if ( (unsigned __int16)v44 + (unsigned int)(unsigned __int16)*(_DWORD *)(a1 + 24) > 0x485 )
  {
    *(_WORD *)(a1 + 24) = 0;
    return 0LL;
  }
  LODWORD(v58) = 0;
  if ( *a2 )
  {
    v59 = a2;
    do
    {
      v58 = (unsigned int)(v58 + 1);
      *(_DWORD *)(*v59 + 8LL) &= ~0x80u;
      v59 = &a2[v58];
    }
    while ( *v59 );
  }
  v60 = 0LL;
  v61 = -*(unsigned __int8 *)(a1 + 30);
  v103 = 0;
  LODWORD(v101) = v61;
  while ( 1 )
  {
    v62 = *(unsigned __int8 *)(a1 + 30);
    if ( (*(_DWORD *)(a1 + 8) & 0xF) != 3 )
    {
      v86 = *(_QWORD *)(a1 + 16);
      v87 = v61 + v62;
      v88 = (unsigned int)v87;
      v101 = v86;
      v89 = *(_QWORD *)(32 * v87 + v86 + 2072);
      v90 = *(_QWORD *)(v89 + 40);
      if ( v90 )
      {
        while ( !(unsigned int)OK_to_insert(v90, a1) )
        {
          v89 = v90;
          v90 = *(_QWORD *)(v90 + 40);
          if ( !v90 )
          {
            v86 = v101;
            goto LABEL_132;
          }
        }
        v86 = v101;
        v91 = v44 + (unsigned __int16)*(_DWORD *)(a1 + 24) - *(unsigned __int16 *)(v90 + 26);
      }
      else
      {
LABEL_132:
        v91 = (unsigned __int16)*(_DWORD *)(a1 + 24);
      }
      v92 = v61 % (unsigned __int16)*(_DWORD *)(a1 + 28);
      if ( v92 )
      {
        if ( v91 > 0 )
        {
          LODWORD(v98) = (unsigned __int16)*(_DWORD *)(32 * (v88 + 64) + v86);
          v93 = v104;
          if ( !(unsigned int)Allocate_check(&v98, (unsigned int)v91, 1157LL) )
            v93 = 0;
          v104 = v93;
          goto LABEL_136;
        }
      }
      else
      {
        v91 = 0;
      }
      v93 = v104;
LABEL_136:
      if ( v90 != a1 )
      {
        if ( !v92 )
        {
          if ( !v61 )
            *(_QWORD *)(a1 + 40) = v90;
          *(_QWORD *)(v89 + 40) = a1;
        }
        if ( v91 > 0 && v90 )
        {
          do
          {
            v94 = Move_ep(v90, v91, (_DWORD)a2, 0, *v5, (__int64)&v99);
            if ( !v99 )
              v93 = 0;
            if ( !v94 )
              break;
            v90 = *(_QWORD *)(v90 + 40);
          }
          while ( v90 );
          v104 = v93;
        }
      }
      goto LABEL_148;
    }
    v63 = *(_QWORD *)(a1 + 16);
    v64 = v61 + v62;
    v65 = v63 + 32LL * v64;
    v66 = v64;
    v98 = v63;
    v67 = *(_QWORD *)(v65 + 2064);
    v68 = v67;
    v69 = v67;
    v70 = *(_QWORD *)(v67 + 40);
    if ( v70 )
    {
      do
      {
        if ( (unsigned int)OK_to_insert(v70, a1) )
          break;
        v68 = v70;
        v70 = *(_QWORD *)(v70 + 40);
      }
      while ( v70 );
      v63 = v98;
      v60 = v103;
    }
    if ( v68 == v67 )
    {
      if ( v70 )
      {
        v72 = *(_QWORD *)(*(_QWORD *)(v65 + 2072) + 40LL);
        if ( !v72 )
        {
          v71 = 0;
          goto LABEL_102;
        }
        v71 = v100 + (unsigned __int16)*(_DWORD *)(a1 + 24) - *(unsigned __int16 *)(v72 + 26);
      }
      else
      {
        v71 = (unsigned __int16)*(_DWORD *)(a1 + 24);
      }
    }
    else
    {
      v71 = v100 + (unsigned __int16)*(_DWORD *)(a1 + 24) - *(unsigned __int16 *)(v68 + 26);
    }
    if ( v71 > 0 )
    {
      LODWORD(v98) = (unsigned __int16)*(_DWORD *)(32 * (v66 + 64) + v63);
      if ( !(unsigned int)Allocate_check(&v98, (unsigned int)v71, 1157LL) )
      {
        v97 = v103;
        goto LABEL_165;
      }
      v60 = v103;
    }
LABEL_102:
    v73 = *(_QWORD *)(v69 + 40);
    v74 = v104;
    if ( v73 )
    {
      do
      {
        if ( (unsigned int)OK_to_insert(v73, a1) )
          break;
        if ( v71 > 0 )
        {
          v77 = Move_ep(v75, v71, (_DWORD)a2, v76, *v5, (__int64)&v99);
          if ( !v99 )
            v74 = 0;
          if ( !v77 )
            break;
        }
        v69 = v73;
        v73 = *(_QWORD *)(v73 + 40);
      }
      while ( v73 );
      v61 = v101;
      v60 = v103;
      v104 = v74;
    }
    if ( v73 != a1 )
    {
      if ( !(v61 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
      {
        if ( (unsigned __int16)*(_DWORD *)(a1 + 24) < 0x243u )
        {
          if ( !v61 )
            *(_QWORD *)(a1 + 40) = v73;
          *(_QWORD *)(v69 + 40) = a1;
        }
        else
        {
          *(_QWORD *)(32LL * (v61 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16) + 2056) = a1;
        }
      }
      v78 = (_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL * (v61 + *(unsigned __int8 *)(a1 + 30)));
      v79 = *(_QWORD *)(v78[258] + 40LL);
      if ( !v79 )
      {
        v79 = v78[258];
        if ( v78[257] )
          v79 = v78[257];
      }
      v80 = *(_QWORD *)(v78[259] + 40LL);
      if ( v80 )
      {
        v81 = *(_DWORD *)(v79 + 24);
        v82 = *(unsigned __int16 *)(v79 + 26);
        v83 = *(unsigned __int16 *)(v80 + 26);
        if ( v82 + (unsigned int)(unsigned __int16)v81 > v83 )
        {
          v84 = (unsigned __int16)v81 + v82 - v83;
          do
          {
            v85 = Move_ep(v80, v84, (_DWORD)a2, 0, *v5, (__int64)&v99);
            if ( !v99 )
              v74 = 0;
            v104 = v74;
            if ( !v85 )
              break;
            v80 = *(_QWORD *)(v80 + 40);
          }
          while ( v80 );
        }
      }
LABEL_148:
      v60 = v103;
    }
    if ( v61 % (unsigned __int16)*(_DWORD *)(a1 + 28) )
    {
      v95 = v104;
    }
    else
    {
      v95 = v104;
      if ( !(unsigned int)Allocate_HS(a1, v61, v60) )
        v95 = 0;
      LODWORD(v60) = v103;
      v104 = v95;
      v96 = (_WORD *)(*(_QWORD *)(a1 + 16) + 32 * (v61 + *(unsigned __int8 *)(a1 + 30) + 64LL));
      *v96 += *(_WORD *)(a1 + 24);
    }
    if ( !v95 )
      break;
    ++v61;
    v60 = (unsigned int)(v60 + 1);
    LODWORD(v101) = v61;
    v103 = v60;
    if ( (unsigned int)v60 >= 0x20 )
      return v95;
    v44 = v100;
  }
  v97 = (unsigned int)(v60 + 1);
LABEL_165:
  Deallocate_endpoint_budget(a1, a2, v5, v97);
  return 0LL;
}
