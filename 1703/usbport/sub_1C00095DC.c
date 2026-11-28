/*
 * XREFs of sub_1C00095DC @ 0x1C00095DC
 * Callers:
 *     sub_1C0009220 @ 0x1C0009220 (sub_1C0009220.c)
 *     sub_1C0040C00 @ 0x1C0040C00 (sub_1C0040C00.c)
 * Callees:
 *     sub_1C0004D4C @ 0x1C0004D4C (sub_1C0004D4C.c)
 *     sub_1C0009B54 @ 0x1C0009B54 (sub_1C0009B54.c)
 *     sub_1C000B39C @ 0x1C000B39C (sub_1C000B39C.c)
 *     sub_1C000B740 @ 0x1C000B740 (sub_1C000B740.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0014DB0 @ 0x1C0014DB0 (sub_1C0014DB0.c)
 *     sub_1C0015424 @ 0x1C0015424 (sub_1C0015424.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C0039038 @ 0x1C0039038 (sub_1C0039038.c)
 */

__int64 __fastcall sub_1C00095DC(
        __int64 a1,
        ULONG_PTR a2,
        _QWORD *a3,
        ULONG_PTR a4,
        __int64 a5,
        ULONG_PTR *a6,
        char a7)
{
  _QWORD *v7; // r13
  char *v9; // rbx
  ULONG_PTR *v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // rcx
  unsigned __int8 v15; // r14
  unsigned __int8 v16; // r15
  __int64 v17; // rax
  unsigned __int8 *v18; // rsi
  unsigned int v19; // r11d
  unsigned int v20; // r14d
  char *PoolWithTag; // rax
  char *v22; // rsi
  char *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  signed __int32 v26; // eax
  __int64 v27; // rcx
  char v28; // al
  unsigned __int8 *v29; // r8
  __int64 v30; // rsi
  _DWORD *v31; // r9
  _QWORD *v32; // r10
  __int64 v33; // r15
  char *v34; // r14
  unsigned __int8 *v35; // r11
  __int64 v36; // rdx
  signed __int32 v37; // eax
  __int64 v38; // rcx
  unsigned __int16 v39; // ax
  unsigned __int8 v40; // al
  unsigned int v41; // r8d
  unsigned int v42; // r9d
  ULONG_PTR v43; // r11
  int v44; // r10d
  unsigned int v45; // r13d
  __int64 v46; // r14
  ULONG_PTR v47; // rcx
  __int64 v48; // rdx
  int v49; // eax
  int v50; // eax
  int v51; // eax
  ULONG_PTR v52; // r14
  __int64 v53; // rdx
  signed __int32 v54; // eax
  __int64 v55; // rcx
  __int16 v57; // ax
  int v58; // eax
  __int64 v59; // r8
  signed __int32 v60; // ecx
  __int64 v61; // rdx
  bool v62; // cc
  unsigned __int16 v63; // ax
  __int64 v64; // r8
  __int64 v65; // rcx
  __int64 v66; // rax
  int v67; // eax
  int v68; // eax
  ULONG_PTR v69; // rdi
  __int64 v70; // rsi
  __int16 v71; // [rsp+40h] [rbp-38h]
  int v72; // [rsp+44h] [rbp-34h] BYREF
  unsigned int v73; // [rsp+48h] [rbp-30h]
  ULONG_PTR v74; // [rsp+50h] [rbp-28h]
  __int16 v75; // [rsp+58h] [rbp-20h]
  __int16 v76; // [rsp+5Ah] [rbp-1Eh]
  __int16 v77; // [rsp+5Ch] [rbp-1Ch]
  __int16 v78; // [rsp+5Eh] [rbp-1Ah]
  unsigned __int8 *v79; // [rsp+60h] [rbp-18h]
  char v83; // [rsp+D8h] [rbp+60h]

  v7 = a3;
  v72 = 0;
  v9 = 0LL;
  v74 = 0LL;
  v83 = 0;
  sub_1C0014520(a4);
  v11 = a6;
  if ( *a6 )
  {
    sub_1C0014520(*a6);
    v11 = a6;
  }
  v12 = v7[8];
  v13 = a5;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v9 = (char *)v74;
    v14 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v14 = 1179218031;
    *(_QWORD *)(v14 + 8) = *(unsigned __int8 *)(a5 + 2);
    *(_QWORD *)(v14 + 16) = *(unsigned __int8 *)(a5 + 3);
    *(_QWORD *)(v14 + 24) = *v11;
  }
  v15 = *(_BYTE *)(a5 + 3);
  v16 = *(_BYTE *)(a5 + 2);
  LOBYTE(v11) = v15;
  LOBYTE(v12) = v16;
  v17 = sub_1C0009B54(*(_QWORD *)(a4 + 8), v12, v11, &a7);
  v79 = (unsigned __int8 *)v17;
  v18 = (unsigned __int8 *)v17;
  if ( !v17 )
  {
    sub_1C0039038(v7);
    KeBugCheckEx(0xFEu, 1uLL, a2, 0LL, 0LL);
  }
  v19 = *(unsigned __int8 *)(v17 + 4);
  v73 = v19;
  v71 = 24 * (v19 + 1);
  if ( a7 )
  {
    v57 = v15;
    v52 = a2;
    v76 = v57;
    v77 = v16;
    v75 = 2817;
    v78 = 0;
    v58 = sub_1C0014DB0(a2, 0, 0LL, (__int64)&v72);
    v59 = v7[8];
    if ( *(_QWORD *)(v59 + 40) )
    {
      v60 = _InterlockedDecrement((volatile signed __int32 *)(v59 + 24));
      v9 = (char *)v74;
      v61 = *(_QWORD *)(v59 + 40) + 32LL * ((unsigned int)v60 & *(_DWORD *)(v59 + 32));
      *(_DWORD *)v61 = 1179215219;
      *(_QWORD *)(v61 + 8) = v58;
      *(_QWORD *)(v61 + 16) = *(unsigned __int8 *)(a5 + 3);
      *(_QWORD *)(v61 + 24) = *(unsigned __int8 *)(a5 + 2);
    }
    if ( v72 < 0 )
      goto LABEL_46;
    v19 = v73;
  }
  v9 = (char *)*a6;
  if ( *a6 )
  {
    v74 = *a6;
  }
  else
  {
    v9 = 0LL;
    v74 = 0LL;
    if ( 48 * v19 == -40
      || (v20 = 48 * v19 + 40,
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v20, 0x70627375u),
          (v22 = PoolWithTag) == 0LL) )
    {
      v72 = -1073737728;
      goto LABEL_45;
    }
    sub_1C0023700(PoolWithTag, 0LL, v20);
    v19 = v73;
    v9 = v22;
    v74 = (ULONG_PTR)v22;
    if ( v73 )
    {
      v23 = v22 + 40;
      v24 = v73;
      do
      {
        *((_QWORD *)v23 + 3) = 0LL;
        *(_DWORD *)v23 = 1215326544;
        *((_DWORD *)v23 + 3) = 1;
        v23 += 48;
        --v24;
      }
      while ( v24 );
    }
    v18 = v79;
    v83 = 1;
  }
  v25 = v7[8];
  if ( *(_QWORD *)(v25 + 40) )
  {
    v26 = _InterlockedDecrement((volatile signed __int32 *)(v25 + 24));
    v9 = (char *)v74;
    v27 = *(_QWORD *)(v25 + 40) + 32LL * ((unsigned int)v26 & *(_DWORD *)(v25 + 32));
    *(_DWORD *)v27 = 1179215977;
    *(_QWORD *)(v27 + 8) = v9;
    *(_QWORD *)(v27 + 16) = 0LL;
    *(_QWORD *)(v27 + 24) = 0LL;
  }
  v28 = a7;
  *(_DWORD *)v9 = 1215850057;
  v9[24] = v28;
  *(_DWORD *)(a5 + 16) = v18[4];
  *(_BYTE *)(a5 + 4) = v18[5];
  *(_BYTE *)(a5 + 5) = v18[6];
  *(_BYTE *)(a5 + 6) = v18[7];
  *(_BYTE *)(a5 + 7) = 0;
  v29 = &v18[*v18];
  *(_QWORD *)(v9 + 28) = *(_QWORD *)v18;
  v9[36] = v18[8];
  v72 = 0;
  if ( v19 )
  {
    v30 = 0LL;
    v31 = (_DWORD *)(a5 + 44);
    v32 = v9 + 64;
    v33 = v19;
    v34 = v9 + 40;
    do
    {
      while ( v29[1] != 5 && *v29 )
        v29 += *v29;
      *((_DWORD *)v32 - 3) = 1;
      v35 = v29;
      *v32 = 0LL;
      *((_DWORD *)v32 - 2) = *v31;
      if ( (*v31 & 1) != 0 )
        *((_WORD *)v29 + 2) = *((_WORD *)v31 - 10);
      *((_DWORD *)v32 - 5) = *(_DWORD *)v29;
      *((_WORD *)v32 - 8) = *((_WORD *)v29 + 2);
      *((_BYTE *)v32 - 14) = v29[6];
      v36 = v7[8];
      v29 += *v29;
      if ( *(_QWORD *)(v36 + 40) )
      {
        v37 = _InterlockedDecrement((volatile signed __int32 *)(v36 + 24));
        v9 = (char *)v74;
        v38 = *(_QWORD *)(v36 + 40) + 32LL * ((unsigned int)v37 & *(_DWORD *)(v36 + 32));
        *(_DWORD *)v38 = 1179218025;
        *(_QWORD *)(v38 + 8) = v9;
        *(_QWORD *)(v38 + 16) = v30;
        *(_QWORD *)(v38 + 24) = v34;
      }
      *((_BYTE *)v31 - 18) = v35[2];
      *(v31 - 4) = dword_1C0043E08[v35[3] & 3];
      v39 = *((_WORD *)v35 + 2);
      if ( *(_WORD *)(a2 + 134) < 0x250u )
        v39 = (v39 & 0x7FF) * (((v39 >> 11) & 3) + 1);
      *((_WORD *)v31 - 10) = v39;
      ++v30;
      v40 = v35[6];
      v34 += 48;
      *(_QWORD *)(v31 - 3) = -1LL;
      v32 += 6;
      *((_BYTE *)v31 - 17) = v40;
      v31 += 6;
      --v33;
    }
    while ( v33 );
    v13 = a5;
    v18 = v79;
  }
  v41 = v18[4];
  v42 = 0;
  v43 = a2;
  if ( v18[4] )
  {
    v44 = *(_DWORD *)(a2 + 128);
    while ( !v44 )
    {
      if ( (v9[48 * v42 + 47] & 3) != 0 && (v9[48 * v42 + 47] & 3) != 3
        || (v63 = *(_WORD *)&v9[48 * v42 + 48], v63 > 8u)
        || !v63 )
      {
LABEL_74:
        v64 = v7[8];
        v72 = -2147482880;
        if ( *(_QWORD *)(v64 + 40) )
        {
          v65 = *(_QWORD *)(v64 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v64 + 24)) & *(_DWORD *)(v64 + 32));
          *(_DWORD *)v65 = 1179219561;
          *(_QWORD *)(v65 + 8) = v42;
          *(_QWORD *)(v65 + 16) = (unsigned __int8)v9[48 * v42 + 47];
          v66 = *(unsigned __int16 *)&v9[48 * v42 + 48];
          v9 = (char *)v74;
          *(_QWORD *)(v65 + 24) = v66;
        }
        goto LABEL_45;
      }
LABEL_31:
      if ( ++v42 >= v41 )
        goto LABEL_32;
    }
    if ( v44 != 1 )
      goto LABEL_31;
    switch ( v9[48 * v42 + 47] & 3 )
    {
      case 0:
        goto LABEL_68;
      case 1:
        v62 = *(_WORD *)&v9[48 * v42 + 48] <= 0x3FFu;
LABEL_65:
        if ( !v62 )
          goto LABEL_74;
        goto LABEL_31;
      case 2:
LABEL_68:
        if ( !*(_WORD *)&v9[48 * v42 + 48] )
          goto LABEL_74;
        break;
      case 3:
        break;
      default:
        goto LABEL_74;
    }
    v62 = *(_WORD *)&v9[48 * v42 + 48] <= 0x40u;
    goto LABEL_65;
  }
LABEL_32:
  v45 = 0;
  if ( !(_BYTE)v41 )
    goto LABEL_44;
  while ( 1 )
  {
    v46 = 48LL * v45;
    if ( (int)sub_1C000B740(v43, 0) < 0 )
      break;
    *(_QWORD *)(v13 + 24LL * v45 + 32) = &v9[v46 + 40];
    v47 = *(_QWORD *)&v9[v46 + 64];
    if ( v47 != 235802126 )
    {
      v48 = sub_1C000B39C(v47);
      v49 = *(_DWORD *)(v48 + 444);
      if ( v49 )
      {
        v50 = v49 - 1;
        if ( v50 )
        {
          v51 = v50 - 1;
          if ( v51 )
          {
            if ( v51 == 1 )
            {
              if ( *(_DWORD *)(v48 + 432) == 2 )
              {
                if ( *(_BYTE *)(v13 + 24LL * v45 + 27) > 6u )
                  *(_BYTE *)(v13 + 24LL * v45 + 27) = 6;
              }
              else
              {
                *(_BYTE *)(v13 + 24LL * v45 + 27) = *(_BYTE *)(v48 + 430);
              }
              *(_DWORD *)(v13 + 24LL * v45 + 40) = 0x400000;
              *(_DWORD *)(v48 + 320) = 0x400000;
            }
            goto LABEL_43;
          }
          v67 = 0x400000;
        }
        else
        {
          v67 = 0x10000;
        }
      }
      else
      {
        v68 = *(unsigned __int16 *)(v48 + 428);
        if ( *(_DWORD *)(v48 + 432) == 2 )
          v67 = v68 << 10;
        else
          v67 = v68 << 8;
      }
      *(_DWORD *)(v13 + 24LL * v45 + 40) = v67;
      *(_DWORD *)(v48 + 320) = v67;
    }
LABEL_43:
    ++v45;
    v43 = a2;
    if ( v45 >= v79[4] )
      goto LABEL_44;
  }
  sub_1C0015424(a1, (unsigned int)v72);
LABEL_44:
  v7 = a3;
LABEL_45:
  v52 = a2;
LABEL_46:
  v53 = v7[8];
  if ( *(_QWORD *)(v53 + 40) )
  {
    v54 = _InterlockedExchangeAdd((volatile signed __int32 *)(v53 + 24), 0xFFFFFFFF);
    v9 = (char *)v74;
    v55 = *(_QWORD *)(v53 + 40) + 32LL * ((unsigned int)(v54 - 1) & *(_DWORD *)(v53 + 32));
    *(_DWORD *)v55 = 1682327919;
    *(_QWORD *)(v55 + 8) = *(unsigned __int8 *)(v13 + 2);
    *(_QWORD *)(v55 + 16) = *(unsigned __int8 *)(v13 + 3);
    *(_QWORD *)(v55 + 24) = v72;
  }
  if ( v72 < 0 )
  {
    if ( v9 )
    {
      if ( v73 )
      {
        v69 = (ULONG_PTR)(v9 + 40);
        v70 = v73;
        do
        {
          sub_1C0004D4C(v52, v7, v69);
          v69 += 48LL;
          --v70;
        }
        while ( v70 );
      }
      if ( v83 )
        ExFreePoolWithTag(v9, 0x70627375u);
    }
  }
  else
  {
    *(_QWORD *)(v13 + 8) = v9;
    *a6 = (ULONG_PTR)v9;
    *(_WORD *)v13 = v71;
  }
  return (unsigned int)v72;
}
