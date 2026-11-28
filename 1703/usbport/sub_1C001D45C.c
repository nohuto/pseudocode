/*
 * XREFs of sub_1C001D45C @ 0x1C001D45C
 * Callers:
 *     sub_1C001D2D0 @ 0x1C001D2D0 (sub_1C001D2D0.c)
 * Callees:
 *     sub_1C001D5C8 @ 0x1C001D5C8 (sub_1C001D5C8.c)
 *     sub_1C003442C @ 0x1C003442C (sub_1C003442C.c)
 *     sub_1C003487C @ 0x1C003487C (sub_1C003487C.c)
 *     sub_1C00348F8 @ 0x1C00348F8 (sub_1C00348F8.c)
 *     sub_1C0034BB8 @ 0x1C0034BB8 (sub_1C0034BB8.c)
 *     sub_1C00351E4 @ 0x1C00351E4 (sub_1C00351E4.c)
 *     sub_1C003531C @ 0x1C003531C (sub_1C003531C.c)
 */

__int64 __fastcall sub_1C001D45C(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  int v3; // r12d
  int v4; // eax
  _QWORD *v5; // r10
  unsigned int v7; // r15d
  int v8; // r14d
  int v9; // r8d
  __int64 v10; // r9
  unsigned int v11; // r10d
  __int64 v12; // rdx
  __int16 v13; // ax
  unsigned int v14; // r11d
  int v15; // ecx
  unsigned int v16; // r8d
  unsigned int v17; // edx
  unsigned __int64 v18; // r9
  __int64 v19; // r10
  unsigned int v20; // ecx
  bool v21; // cf
  int v22; // edx
  unsigned int v23; // eax
  unsigned int i; // r10d
  unsigned __int64 v26; // r9
  __int64 v27; // r11
  unsigned int *v28; // rax
  unsigned int v29; // r10d
  __int64 v30; // rdx
  __int16 v31; // ax
  int v32; // r8d
  unsigned int v33; // edi
  unsigned int v34; // r8d
  __int64 v35; // rdx
  int v36; // eax
  __int64 v37; // r10
  __int64 v38; // r11
  unsigned int j; // r9d
  unsigned int v40; // r9d
  unsigned int k; // edx
  __int16 v42; // dx
  __int16 v43; // dx
  __int64 v44; // r8
  __int64 v45; // r9
  __int16 v46; // cx
  unsigned int v47; // eax
  unsigned int v48; // r10d
  int v49; // edx
  int v50; // r14d
  int v51; // r15d
  __int64 v52; // rcx
  __int64 v53; // rsi
  __int64 v54; // rdi
  __int64 v55; // rdx
  int v56; // ecx
  int v57; // eax
  __int64 v58; // rax
  unsigned int v59; // ecx
  __int64 v60; // rdx
  unsigned int v61; // eax
  __int64 v62; // rcx
  _QWORD *v63; // rax
  unsigned int v64; // r14d
  int v65; // eax
  __int64 v66; // r15
  unsigned int v67; // eax
  __int64 v68; // rdi
  __int64 v69; // r13
  __int64 v70; // rsi
  __int64 v71; // r11
  __int64 v72; // r12
  __int64 v73; // rcx
  int v74; // ecx
  int v75; // edi
  __int64 v76; // rcx
  int v77; // eax
  unsigned int v78; // r10d
  _QWORD *v79; // rdx
  __int64 v80; // r9
  __int64 v81; // rsi
  int v82; // r15d
  int v83; // eax
  int v84; // ecx
  int v85; // eax
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rdi
  int v89; // edx
  int v90; // esi
  unsigned int v91; // ecx
  _QWORD *v92; // r12
  int v93; // esi
  int v94; // eax
  __int64 v95; // r12
  __int64 v96; // rax
  __int64 v97; // r15
  __int64 v98; // r11
  __int64 v99; // rdi
  unsigned int v100; // r10d
  int v101; // esi
  int v102; // eax
  unsigned int v103; // edx
  int v104; // eax
  __int64 v105; // rdx
  int v106; // [rsp+30h] [rbp-18h] BYREF
  int v107; // [rsp+34h] [rbp-14h] BYREF
  unsigned int v108; // [rsp+38h] [rbp-10h]
  unsigned int v109; // [rsp+3Ch] [rbp-Ch]
  int v110; // [rsp+90h] [rbp+48h]
  unsigned int v113; // [rsp+A8h] [rbp+60h]

  *(_DWORD *)(a1 + 32) &= 0xFFFFFF00;
  v3 = 0;
  v4 = *(_DWORD *)(a1 + 24);
  v110 = 1;
  v5 = a2;
  *(_WORD *)(a1 + 30) = 0;
  v7 = 1;
  if ( (_WORD)v4 )
    return 0LL;
  v8 = *(_DWORD *)(a1 + 8);
  v9 = v8 & 0x60;
  if ( v9 == 64 )
  {
    v10 = *(_QWORD *)(a1 + 16);
    v11 = **(_DWORD **)(v10 + 3072);
    if ( *(_WORD *)(a1 + 6) > 0x100u )
      *(_WORD *)(a1 + 28) = 256;
    else
      *(_WORD *)(a1 + 28) = *(_WORD *)(a1 + 6);
    v12 = 1LL;
    if ( (unsigned __int16)*(_DWORD *)(a1 + 28) > 1u )
    {
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)(v10 + 3072) + 4 * ((v12 & 7) + 8 * ((unsigned __int64)(unsigned int)v12 >> 3))) < v11 )
        {
          v11 = *(_DWORD *)(*(_QWORD *)(v10 + 3072) + 4 * ((v12 & 7) + 8 * ((unsigned __int64)(unsigned int)v12 >> 3)));
          *(_BYTE *)(a1 + 30) = (unsigned int)v12 >> 3;
          *(_BYTE *)(a1 + 31) = v12 & 7;
        }
        v12 = (unsigned int)(v12 + 1);
      }
      while ( (unsigned int)v12 < (unsigned __int16)*(_DWORD *)(a1 + 28) );
    }
    v13 = sub_1C001D5C8(a1, v12);
    v15 = *(char *)(a1 + 31);
    *(_WORD *)(a1 + 24) = v13 + *(_DWORD *)(a1 + 4) + ((unsigned __int16)*(_DWORD *)(a1 + 4) >> 4);
    v16 = v15 + 8 * *(unsigned __int8 *)(a1 + 30);
    if ( v16 < v14 )
    {
      do
      {
        v17 = (unsigned __int16)*(_DWORD *)(a1 + 24);
        v18 = (v16 & 7) + 8 * ((unsigned __int64)v16 >> 3);
        v19 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL);
        v20 = v17 + *(_DWORD *)(v19 + 4 * v18);
        v21 = v20 < v17;
        v22 = 0;
        if ( !v21 )
        {
          *(_DWORD *)(v19 + 4 * v18) = v20;
          LOBYTE(v22) = v20 <= 0x1B58;
        }
        v16 += (unsigned __int16)*(_DWORD *)(a1 + 28);
        v23 = v22 != 0 ? v7 : 0;
        v7 = v23;
      }
      while ( v16 < v14 );
      if ( !v23 )
      {
        for ( i = *(char *)(a1 + 31) + 8 * *(unsigned __int8 *)(a1 + 30);
              i < v14;
              i += (unsigned __int16)*(_DWORD *)(a1 + 28) )
        {
          v26 = (i & 7) + 8 * ((unsigned __int64)i >> 3);
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 4 * v26) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
        }
      }
    }
    return v7;
  }
  v27 = *(_QWORD *)(a1 + 16);
  v28 = *(unsigned int **)(v27 + 3072);
  if ( v28[260] != 2 )
  {
    v29 = *v28;
    if ( *(_WORD *)(a1 + 6) <= 0x20u )
      *(_WORD *)(a1 + 28) = *(_WORD *)(a1 + 6);
    else
      *(_WORD *)(a1 + 28) = 32;
    v30 = 1LL;
    if ( (unsigned __int16)*(_DWORD *)(a1 + 28) > 1u )
    {
      do
      {
        if ( *(_DWORD *)(32LL * (unsigned int)v30 + *(_QWORD *)(v27 + 3072)) < v29 )
        {
          v29 = *(_DWORD *)(32LL * (unsigned int)v30 + *(_QWORD *)(v27 + 3072));
          *(_BYTE *)(a1 + 30) = v30;
        }
        v30 = (unsigned int)(v30 + 1);
      }
      while ( (unsigned int)v30 < (unsigned __int16)*(_DWORD *)(a1 + 28) );
    }
    v31 = sub_1C001D5C8(a1, v30);
    v33 = *(unsigned __int8 *)(a1 + 30);
    v34 = (unsigned __int16)*(_DWORD *)(a1 + 4) * (v32 != 0 ? 1 : 8);
    *(_WORD *)(a1 + 24) = v31 + v34 + (v34 >> 4);
    if ( v33 < 0x20 )
    {
      do
      {
        v35 = (unsigned __int16)*(_DWORD *)(a1 + 24);
        v106 = *(_DWORD *)(32LL * v33 + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL));
        v36 = sub_1C003487C(&v106, v35, 1157LL);
        *(_DWORD *)(v38 + v37) = v106;
        v7 &= -(v36 != 0);
        v33 += (unsigned __int16)*(_DWORD *)(a1 + 28);
      }
      while ( v33 < 0x20 );
      if ( !v7 )
      {
        for ( j = *(unsigned __int8 *)(a1 + 30); j < 0x20; j += (unsigned __int16)*(_DWORD *)(a1 + 28) )
          *(_DWORD *)(32LL * j + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL)) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
      }
    }
    return v7;
  }
  v40 = (unsigned __int16)*(_DWORD *)(v27 + 2048);
  if ( *(_WORD *)(a1 + 6) <= 0x20u )
    *(_WORD *)(a1 + 28) = *(_WORD *)(a1 + 6);
  else
    *(_WORD *)(a1 + 28) = 32;
  for ( k = 1; k < (unsigned __int16)*(_DWORD *)(a1 + 28); ++k )
  {
    if ( (unsigned __int16)*(_DWORD *)(32 * (k + 64LL) + v27) < v40 )
    {
      v40 = (unsigned __int16)*(_DWORD *)(32 * (k + 64LL) + v27);
      *(_BYTE *)(a1 + 30) = k;
    }
  }
  if ( (v8 & 0xF) == 3 )
  {
    if ( v9 != 32 )
      return 0LL;
    v42 = *(_WORD *)(v27 + 3080) + 9;
  }
  else
  {
    v43 = *(_WORD *)(v27 + 3080);
    if ( v9 == 32 )
      v42 = v43 + 13;
    else
      v42 = v43 + 117;
  }
  v21 = v9 != 0;
  v44 = 36LL;
  v113 = 36;
  v45 = 0LL;
  v46 = (v21 ? 1 : 8) * *(_WORD *)(a1 + 4);
  v47 = *(unsigned __int8 *)(a1 + 30);
  v108 = v47;
  *(_WORD *)(a1 + 24) = v42 + v46;
  if ( v47 < 0x20 )
  {
    v48 = *(_DWORD *)(a1 + 28);
    v49 = BYTE2(v48);
    v107 = BYTE2(v48);
    v109 = v48;
    v50 = v8 << 28 >> 28;
    while ( 1 )
    {
      v51 = *(unsigned __int8 *)(a1 + 30);
      v52 = 32LL * (unsigned int)(v51 + v3);
      if ( v50 == 3 )
        v53 = *(_QWORD *)(v52 + v27 + 2064);
      else
        v53 = *(_QWORD *)(v52 + v27 + 2072);
      v54 = *(_QWORD *)(v53 + 40);
      if ( *(_QWORD *)(32LL * (unsigned int)(v49 + v3) + v27 + 2056) && (unsigned __int16)*(_DWORD *)(a1 + 24) >= 0x243u )
        return 0LL;
      if ( v54 )
      {
        do
        {
          if ( (unsigned int)sub_1C003531C(v54, a1, v44, v45) )
            break;
          v53 = v54;
          v54 = *(_QWORD *)(v54 + 40);
        }
        while ( v54 );
        LOWORD(v48) = v109;
        v44 = v113;
        v45 = 0LL;
      }
      v55 = (unsigned int)(v51 + v3);
      if ( v54 )
      {
        if ( v50 == 3 )
        {
          v56 = (unsigned __int16)*(_DWORD *)(v54 + 24);
          v57 = *(unsigned __int16 *)(v54 + 26);
LABEL_66:
          v59 = v57 + v56;
          goto LABEL_72;
        }
        v58 = 32LL * (int)v55;
      }
      else
      {
        v58 = 32LL * (int)v55;
        if ( v50 == 3 )
        {
          v60 = *(_QWORD *)(v58 + v27 + 2056);
          if ( v60 )
          {
            v56 = (unsigned __int16)*(_DWORD *)(v60 + 24);
            v57 = *(unsigned __int16 *)(v60 + 26);
            goto LABEL_66;
          }
          v59 = 6;
          goto LABEL_72;
        }
      }
      if ( v53 != *(_QWORD *)(v58 + v27 + 2072) )
      {
        v56 = (unsigned __int16)*(_DWORD *)(v53 + 24);
        v57 = *(unsigned __int16 *)(v53 + 26);
        goto LABEL_66;
      }
      v61 = sub_1C00348F8(a1, v55, v44, 0LL);
      v44 = v113;
      v45 = 0LL;
      v59 = v61;
LABEL_72:
      if ( v59 > (unsigned int)v44 )
        v44 = v59;
      v3 += (unsigned __int16)v48;
      v113 = v44;
      if ( v3 + v108 >= 0x20 )
      {
        v5 = a2;
        break;
      }
      v49 = v107;
    }
  }
  *(_WORD *)(a1 + 26) = v44;
  if ( (unsigned __int16)v44 + (unsigned int)(unsigned __int16)*(_DWORD *)(a1 + 24) > 0x485 )
  {
    *(_WORD *)(a1 + 24) = 0;
    return 0LL;
  }
  LODWORD(v62) = 0;
  if ( *v5 )
  {
    v63 = v5;
    do
    {
      v62 = (unsigned int)(v62 + 1);
      *(_DWORD *)(*v63 + 8LL) &= ~0x80u;
      v63 = &v5[v62];
    }
    while ( *v63 );
  }
  v64 = -*(unsigned __int8 *)(a1 + 30);
  v108 = 0;
  v109 = v64;
  while ( 1 )
  {
    v65 = *(unsigned __int8 *)(a1 + 30);
    if ( (*(_DWORD *)(a1 + 8) & 0xF) != 3 )
    {
      v95 = *(_QWORD *)(a1 + 16);
      v96 = v64 + v65;
      v97 = (unsigned int)v96;
      v98 = *(_QWORD *)(32 * v96 + v95 + 2072);
      v99 = *(_QWORD *)(v98 + 40);
      if ( !v99 )
        goto LABEL_130;
      do
      {
        if ( (unsigned int)sub_1C003531C(v99, a1, v44, v45) )
          break;
        v98 = v99;
        v99 = *(_QWORD *)(v99 + 40);
      }
      while ( v99 );
      if ( v99 )
        v44 = v113 + (unsigned __int16)*(_DWORD *)(a1 + 24) - *(unsigned __int16 *)(v99 + 26);
      else
LABEL_130:
        v44 = (unsigned __int16)*(_DWORD *)(a1 + 24);
      v100 = v64 % (unsigned __int16)*(_DWORD *)(a1 + 28);
      v101 = v100 != 0 ? v44 : 0;
      if ( v101 <= 0 )
      {
        v7 = v110;
      }
      else
      {
        v106 = (unsigned __int16)*(_DWORD *)(32 * (v97 + 64) + v95);
        v7 = (unsigned int)sub_1C003487C(&v106, (unsigned int)v101, 1157LL) != 0 ? v110 : 0;
        v110 = v7;
      }
      v45 = 0LL;
      if ( v99 == a1 )
        goto LABEL_145;
      if ( !v100 )
      {
        if ( !v64 )
          *(_QWORD *)(a1 + 40) = v99;
        *(_QWORD *)(v98 + 40) = a1;
      }
      v92 = a2;
      if ( v101 > 0 && v99 )
      {
        do
        {
          v102 = sub_1C00351E4(v99, v101, (_DWORD)a2, 0, *a3, (__int64)&v107);
          v45 = 0LL;
          v103 = v107 != 0 ? v7 : 0;
          v7 = v103;
          if ( !v102 )
            break;
          v99 = *(_QWORD *)(v99 + 40);
        }
        while ( v99 );
        v110 = v103;
      }
      goto LABEL_146;
    }
    v66 = *(_QWORD *)(a1 + 16);
    v67 = v64 + v65;
    v68 = 32LL * v67;
    v69 = v67;
    v70 = *(_QWORD *)(v68 + v66 + 2064);
    v71 = v70;
    v72 = v70;
    v73 = *(_QWORD *)(v70 + 40);
    if ( v73 )
    {
      do
      {
        if ( (unsigned int)sub_1C003531C(v73, a1, v44, v45) )
          break;
        v71 = v73;
        v73 = *(_QWORD *)(v73 + 40);
      }
      while ( v73 );
      v64 = v109;
      v45 = 0LL;
      v44 = v113;
    }
    if ( v71 != v70 )
    {
      v74 = *(unsigned __int16 *)(v71 + 26);
LABEL_91:
      v75 = v44 + (unsigned __int16)*(_DWORD *)(a1 + 24) - v74;
      goto LABEL_96;
    }
    if ( v73 )
    {
      v76 = *(_QWORD *)(*(_QWORD *)(v68 + v66 + 2072) + 40LL);
      if ( v76 )
      {
        v74 = *(unsigned __int16 *)(v76 + 26);
        goto LABEL_91;
      }
      v75 = 0;
    }
    else
    {
      v75 = (unsigned __int16)*(_DWORD *)(a1 + 24);
    }
LABEL_96:
    if ( v75 > 0 )
    {
      v106 = (unsigned __int16)*(_DWORD *)(32 * (v69 + 64) + v66);
      v77 = sub_1C003487C(&v106, (unsigned int)v75, 1157LL);
      v45 = 0LL;
      if ( !v77 )
      {
        v79 = a2;
        v80 = v78;
        goto LABEL_152;
      }
    }
    v81 = *(_QWORD *)(v70 + 40);
    if ( v81 )
    {
      v82 = v110;
      do
      {
        v83 = sub_1C003531C(v81, a1, v44, 0LL);
        v45 = 0LL;
        if ( v83 )
          break;
        if ( v75 > 0 )
        {
          v85 = sub_1C00351E4(v84, v75, (_DWORD)a2, 0, *a3, (__int64)&v107);
          v45 = 0LL;
          v82 = v107 != 0 ? v82 : 0;
          if ( !v85 )
            break;
        }
        v72 = v81;
        v81 = *(_QWORD *)(v81 + 40);
      }
      while ( v81 );
      v64 = v109;
      v110 = v82;
    }
    if ( v81 == a1 )
      goto LABEL_144;
    if ( !(v64 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
    {
      if ( (unsigned __int16)*(_DWORD *)(a1 + 24) < 0x243u )
      {
        if ( !v64 )
          *(_QWORD *)(a1 + 40) = v81;
        *(_QWORD *)(v72 + 40) = a1;
      }
      else
      {
        *(_QWORD *)(32LL * (v64 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16) + 2056) = a1;
      }
    }
    v44 = *(_QWORD *)(a1 + 16);
    v86 = 32LL * (v64 + *(unsigned __int8 *)(a1 + 30));
    v87 = *(_QWORD *)(*(_QWORD *)(v86 + v44 + 2064) + 40LL);
    if ( v87 )
    {
      v45 = 0LL;
    }
    else
    {
      v87 = *(_QWORD *)(v86 + v44 + 2064);
      v45 = 0LL;
      if ( *(_QWORD *)(v86 + v44 + 2056) )
        v87 = *(_QWORD *)(v86 + v44 + 2056);
    }
    v88 = *(_QWORD *)(*(_QWORD *)(v86 + v44 + 2072) + 40LL);
    if ( !v88 )
    {
LABEL_144:
      v7 = v110;
LABEL_145:
      v92 = a2;
      goto LABEL_146;
    }
    v89 = *(_DWORD *)(v87 + 24);
    v90 = *(unsigned __int16 *)(v87 + 26);
    v91 = *(unsigned __int16 *)(v88 + 26);
    v7 = v110;
    v92 = a2;
    if ( v90 + (unsigned int)(unsigned __int16)v89 > v91 )
    {
      v93 = (unsigned __int16)v89 + v90 - v91;
      do
      {
        v94 = sub_1C00351E4(v88, v93, (_DWORD)a2, 0, *a3, (__int64)&v107);
        v45 = 0LL;
        v110 = v107 != 0 ? v7 : 0;
        v7 = v110;
        if ( !v94 )
          break;
        v88 = *(_QWORD *)(v88 + 40);
      }
      while ( v88 );
    }
LABEL_146:
    if ( !(v64 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
    {
      v104 = sub_1C003442C(a1, v64, v44, 0LL);
      v105 = 32 * (v64 + *(unsigned __int8 *)(a1 + 30) + 64LL);
      v7 &= -(v104 != 0);
      v110 = v7;
      *(_WORD *)(v105 + *(_QWORD *)(a1 + 16)) += *(_WORD *)(a1 + 24);
      v45 = 0LL;
    }
    if ( !v7 )
      break;
    v109 = ++v64;
    if ( ++v108 >= 0x20 )
      return v7;
    v44 = v113;
  }
  v79 = v92;
  v80 = v108 + 1;
LABEL_152:
  sub_1C0034BB8(a1, v79, a3, v80);
  return 0LL;
}
