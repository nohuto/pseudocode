/*
 * XREFs of NtfsVerifyAttributeRecord @ 0x1C01E00F8
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01DE8C8 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsIsTypeCodeValid @ 0x1C00446B8 (NtfsIsTypeCodeValid.c)
 *     NtfsIsFileNameValid @ 0x1C00EC964 (NtfsIsFileNameValid.c)
 *     NtfsRepairLogAddData @ 0x1C01DAD2C (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C01DAE74 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsVerifyAttributeRecord(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // rbp
  __int64 v8; // r9
  __int16 v9; // cx
  unsigned __int8 v10; // r10
  __int16 v11; // cx
  __int64 v12; // r9
  __int16 v13; // dx
  unsigned int v14; // ebx
  unsigned int v15; // r11d
  unsigned __int16 v16; // cx
  unsigned int v17; // r15d
  unsigned int v18; // r13d
  __int64 v19; // r12
  unsigned int v20; // ecx
  _WORD *v21; // r12
  _WORD *v22; // rax
  char v23; // r10
  unsigned int v24; // r11d
  __int64 v25; // rcx
  int v26; // edx
  __int16 v27; // cx
  unsigned int v28; // eax
  __int16 v29; // cx
  __int64 v30; // r9
  __int16 v31; // dx
  __int64 v32; // rax
  unsigned int v33; // eax
  unsigned int v34; // ecx
  __int16 v35; // r10
  unsigned int v36; // ecx
  __int64 v37; // r9
  __int16 v38; // dx
  unsigned int *v39; // rbx
  unsigned __int8 v40; // dl
  unsigned __int16 v41; // r8
  unsigned int *v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  char v45; // r13
  char *v46; // rdx
  char v47; // al
  unsigned __int64 v48; // r9
  __int64 v49; // r15
  char *v50; // rdx
  int v51; // ebp
  __int64 v52; // rax
  __int64 v53; // rbp
  char *v54; // rbx
  __int64 v55; // rax
  char *v56; // rbx
  __int64 v57; // r8
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // rdx
  __int16 v62; // r8
  __int16 v63; // bp
  __int64 v65; // [rsp+20h] [rbp-88h]
  int v66; // [rsp+20h] [rbp-88h]
  int v67; // [rsp+20h] [rbp-88h]
  int v68; // [rsp+20h] [rbp-88h]
  __int64 v69; // [rsp+28h] [rbp-80h]
  unsigned int v70; // [rsp+28h] [rbp-80h]
  int v71; // [rsp+28h] [rbp-80h]
  unsigned int v72; // [rsp+28h] [rbp-80h]
  int v73; // [rsp+30h] [rbp-78h]
  unsigned int v74; // [rsp+30h] [rbp-78h]
  int v75; // [rsp+38h] [rbp-70h]
  __int64 v76; // [rsp+40h] [rbp-68h]
  __int64 v77; // [rsp+48h] [rbp-60h]
  char *v78; // [rsp+50h] [rbp-58h]
  _QWORD v79[10]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v80; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v81; // [rsp+B8h] [rbp+10h]
  __int64 v82; // [rsp+C0h] [rbp+18h]

  v81 = a2;
  v6 = *(_QWORD *)(a1 + 64);
  v76 = v6;
  v7 = a3[1];
  if ( (unsigned int)v7 < 0xE )
  {
    *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
    v73 = *((unsigned __int16 *)a3 + 7);
    v70 = *a3;
    v66 = 14;
LABEL_3:
    v8 = a3[1];
    v9 = 27118;
LABEL_4:
    NtfsRepairLogAddMsg(a4, v9, L"%x%x%x%x", v8, v66, v70, v73);
    return 0;
  }
  v10 = *((_BYTE *)a3 + 8);
  if ( v10 >= 2u )
  {
    *(_QWORD *)(a4 + 80) |= 0x8000000uLL;
    v11 = 27119;
    v12 = *((unsigned __int8 *)a3 + 8);
LABEL_7:
    v71 = *((unsigned __int16 *)a3 + 7);
    v67 = *a3;
    v13 = v11;
LABEL_8:
    NtfsRepairLogAddMsg(a4, v13, L"%x%x%x", v12, v67, v71);
    return 0;
  }
  v14 = 64;
  if ( v10 )
  {
    if ( (a3[3] & 0x80FF) != 0 )
      v14 = 72;
    if ( (unsigned int)v7 < v14 )
    {
      *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
      v73 = *((unsigned __int16 *)a3 + 7);
      v70 = *a3;
      v66 = v14;
      goto LABEL_3;
    }
  }
  else if ( (unsigned int)v7 < 0x18 )
  {
    *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
    v73 = *((unsigned __int16 *)a3 + 7);
    v70 = *a3;
    v66 = 24;
    goto LABEL_3;
  }
  v15 = *a3;
  if ( *a3 > 0x70 )
  {
    if ( v15 == 160 )
    {
      if ( !v10 )
      {
        v27 = 27123;
        *(_QWORD *)(a4 + 88) |= 1uLL;
        goto LABEL_41;
      }
      goto LABEL_25;
    }
    if ( v15 != 192 && v15 != 208 && v15 != 224 )
      goto LABEL_25;
  }
  else if ( v15 != 112 )
  {
    if ( v15 == 16 )
    {
      if ( v10 )
      {
LABEL_40:
        *(_QWORD *)(a4 + 80) |= 0x20000000uLL;
        v27 = 27120;
        goto LABEL_41;
      }
      v28 = a3[4];
      if ( v28 != 72 && v28 != 48 )
      {
        *(_QWORD *)(a4 + 80) |= 0x40000000uLL;
        v12 = a3[4];
        v71 = 72;
        v13 = 27121;
        v67 = 48;
        goto LABEL_8;
      }
    }
    else if ( v15 != 32 && v15 != 64 && v15 != 80 && v15 != 96 )
    {
      goto LABEL_25;
    }
  }
  if ( *((_BYTE *)a3 + 9) )
  {
    v27 = 27122;
    *(_QWORD *)(a4 + 80) |= 0x80000000uLL;
    goto LABEL_41;
  }
LABEL_25:
  v16 = *((_WORD *)a3 + 5);
  if ( (v16 & 1) != 0 || (v17 = *((unsigned __int8 *)a3 + 9), v18 = v17 + v16, v18 > (unsigned int)v7) )
  {
    *(_QWORD *)(a4 + 88) |= 2uLL;
    v29 = 27124;
    goto LABEL_152;
  }
  v19 = v16;
  v20 = 0;
  v21 = (_WORD *)((char *)a3 + v19);
  if ( *((_BYTE *)a3 + 9) )
  {
    v22 = v21;
    while ( *v22 )
    {
      ++v20;
      ++v22;
      if ( v20 >= v17 )
        goto LABEL_31;
    }
    *(_QWORD *)(a4 + 88) |= 4uLL;
    v29 = 27125;
    goto LABEL_152;
  }
LABEL_31:
  if ( !v15 || !NtfsIsTypeCodeValid(v6, v15) )
  {
    *(_QWORD *)(a4 + 88) |= 8uLL;
    v27 = 27126;
    goto LABEL_41;
  }
  v25 = *(_QWORD *)(v76 + 4712) + 160LL * ((v24 >> 4) - 1);
  v26 = *(_DWORD *)(v25 + 140);
  if ( !v23 && (*((_BYTE *)a3 + 22) & ((v26 & 2) == 0)) != 0 )
    goto LABEL_35;
  if ( (v26 & 0x10) != 0 && (v23 || (*((_BYTE *)a3 + 22) & 1) == 0) )
  {
    *(_QWORD *)(a4 + 88) |= 0x20uLL;
    v27 = 27128;
    goto LABEL_41;
  }
  if ( (v26 & 2) != 0 && (_BYTE)v17 )
  {
LABEL_58:
    *(_QWORD *)(a4 + 88) |= 0x40uLL;
    v29 = 27129;
LABEL_152:
    NtfsRepairLogAddMsg(a4, v29, L"%x%x", *a3, *((unsigned __int16 *)a3 + 7));
    v42 = a3;
    v62 = *((unsigned __int8 *)a3 + 9) + 36;
    goto LABEL_153;
  }
  if ( (v26 & 0x20) != 0 && !(_BYTE)v17 )
  {
    *(_QWORD *)(a4 + 88) |= 0x80uLL;
    v27 = 27130;
    goto LABEL_41;
  }
  if ( (v26 & 0x40) != 0 )
  {
    if ( v23 )
      goto LABEL_40;
    goto LABEL_66;
  }
  if ( !v23 )
  {
LABEL_66:
    v30 = a3[4];
    goto LABEL_70;
  }
  if ( *((_QWORD *)a3 + 2) )
    v30 = 0LL;
  else
    v30 = *((_QWORD *)a3 + 6);
LABEL_70:
  if ( v30 )
  {
    if ( v30 < *(_QWORD *)(v25 + 144) )
    {
      *(_QWORD *)(a4 + 88) |= 0x100uLL;
      v31 = 27131;
LABEL_73:
      NtfsRepairLogAddMsg(a4, v31, L"%I64x%I64x%x%x");
      return 0;
    }
    v32 = *(_QWORD *)(v25 + 152);
    if ( v32 != -1 && v30 > v32 && v24 != 16 )
    {
      *(_QWORD *)(a4 + 88) |= 0x200uLL;
      v31 = 27132;
      goto LABEL_73;
    }
  }
  if ( !v23 )
  {
    v33 = a3[4];
    if ( v33 > (unsigned int)v7 || (v34 = *((unsigned __int16 *)a3 + 10), v34 > (unsigned int)v7 - v33) )
    {
      *(_QWORD *)(a4 + 88) |= 0x400uLL;
      v38 = 27133;
      v37 = a3[4];
      v75 = *((unsigned __int16 *)a3 + 7);
      v74 = *a3;
      v72 = a3[1];
      v68 = *((unsigned __int16 *)a3 + 10);
      goto LABEL_85;
    }
    if ( v18 > v34 )
    {
      *(_QWORD *)(a4 + 88) |= 0x800uLL;
      v35 = 27134;
      v36 = *((unsigned __int16 *)a3 + 10);
LABEL_84:
      v37 = *((unsigned __int8 *)a3 + 9);
      v75 = *((unsigned __int16 *)a3 + 7);
      v74 = *a3;
      v72 = v36;
      v68 = *((unsigned __int16 *)a3 + 5);
      v38 = v35;
LABEL_85:
      NtfsRepairLogAddMsg(a4, v38, L"%x%x%x%x%x", v37, v68, v72, v74, v75);
      return 0;
    }
    if ( (*((_BYTE *)a3 + 22) & 1) != 0 && (_BYTE)v17 )
      goto LABEL_58;
LABEL_88:
    if ( *a3 == 48 )
    {
      if ( (*((_BYTE *)a3 + 22) & 1) == 0 )
      {
LABEL_35:
        *(_QWORD *)(a4 + 88) |= 0x10uLL;
        v27 = 27127;
LABEL_41:
        LODWORD(v65) = *((unsigned __int16 *)a3 + 7);
        NtfsRepairLogAddMsg(a4, v27, L"%x%x", *a3, v65);
        return 0;
      }
      v39 = (unsigned int *)((char *)a3 + *((unsigned __int16 *)a3 + 10));
      v40 = *((_BYTE *)v39 + 64);
      if ( !v40 )
      {
        *(_QWORD *)(a4 + 88) |= 0x80000uLL;
        LODWORD(v65) = *((unsigned __int16 *)a3 + 7);
        NtfsRepairLogAddMsg(a4, 27146, L"%x%x", *a3, v65);
        v41 = 100;
        v42 = v39;
LABEL_154:
        NtfsRepairLogAddData(a4, v42, v41);
        return 0;
      }
      if ( 2LL * v40 + 66 != a3[4] )
      {
        *(_QWORD *)(a4 + 88) |= 0x100000uLL;
        LODWORD(v69) = *((unsigned __int16 *)a3 + 7);
        LODWORD(v65) = *a3;
        NtfsRepairLogAddMsg(a4, 27145, L"%x%x%x", a3[4], v65, v69);
LABEL_143:
        v62 = *((unsigned __int8 *)v39 + 64);
        v42 = v39;
LABEL_153:
        v41 = 2 * v62;
        goto LABEL_154;
      }
      v63 = 2 * v40;
      v79[1] = (char *)v39 + 66;
      WORD1(v79[0]) = v63;
      LOWORD(v79[0]) = v63;
      if ( !NtfsIsFileNameValid((unsigned __int16 *)v79, 0)
        && (*(_DWORD *)(v81 + 8) != 5 || v63 != 2 || *((_WORD *)v39 + 33) != 46) )
      {
        *(_QWORD *)(a4 + 88) |= 0x200000uLL;
        LODWORD(v65) = *((unsigned __int16 *)a3 + 7);
        NtfsRepairLogAddMsg(a4, 27147, L"%x%x", *a3, v65);
        goto LABEL_143;
      }
    }
    return 1;
  }
  v43 = *((unsigned __int16 *)a3 + 16);
  if ( (unsigned int)v43 >= (unsigned int)v7 )
  {
    *(_QWORD *)(a4 + 88) |= 0x1000uLL;
    v9 = 27135;
    v8 = *((unsigned __int16 *)a3 + 16);
    v73 = *((unsigned __int16 *)a3 + 7);
    v70 = *a3;
    v66 = a3[1];
    goto LABEL_4;
  }
  if ( (((_DWORD)v43 + 7) & 0xFFFFFFF8) != (_DWORD)v43 )
  {
    *(_QWORD *)(a4 + 88) |= 0x2000uLL;
    v11 = 27282;
    v12 = *((unsigned __int16 *)a3 + 16);
    goto LABEL_7;
  }
  v44 = *((_QWORD *)a3 + 2);
  v79[0] = v44;
  if ( !v44 && (unsigned int)v43 < v14 )
  {
    *(_QWORD *)(a4 + 88) |= 0x4000uLL;
    v9 = 27136;
    v8 = *((unsigned __int16 *)a3 + 16);
    v73 = *((unsigned __int16 *)a3 + 7);
    v70 = *a3;
    v66 = v14;
    goto LABEL_4;
  }
  if ( (_BYTE)v17 && v18 > (unsigned int)v43 )
  {
    *(_QWORD *)(a4 + 88) |= 0x8000uLL;
    v35 = 27137;
    v36 = *((unsigned __int16 *)a3 + 16);
    goto LABEL_84;
  }
  if ( (_BYTE)v17 == 4 && *v21 == 36 && v21[1] == 66 && v21[2] == 97 && v21[3] == 100
    || (v45 = 1, (a3[3] & 0x80FF) != 0) )
  {
    v45 = 0;
  }
  v46 = (char *)a3 + v43;
  v82 = 0LL;
  v47 = *((_BYTE *)a3 + v43);
  v48 = (unsigned __int64)a3 + v7;
  v78 = (char *)a3 + v7;
  v49 = v44;
  if ( v47 )
  {
    while ( 1 )
    {
      v50 = v46 + 1;
      v77 = v49;
      v51 = v47 >> 4;
      v52 = v47 & 0xF;
      v53 = v51 & 0xF;
      if ( (unsigned int)v52 > 8 )
        return 0;
      if ( (unsigned int)v53 > 8 )
        return 0;
      if ( (unsigned __int64)&v50[(unsigned int)v53 + 1 + v52] > v48 )
        return 0;
      v54 = &v50[(unsigned int)v52];
      if ( *(v54 - 1) < 0 )
        return 0;
      v80 = 0LL;
      memmove(&v80, v50, (unsigned int)v52);
      v49 += v80;
      v46 = v54;
      if ( (_DWORD)v53 )
      {
        v55 = 0LL;
        v56 = &v54[v53];
        if ( *(v56 - 1) < 0 )
          v55 = -1LL;
        v80 = v55;
        memmove(&v80, v46, (unsigned int)v53);
        v46 = v56;
        v57 = v80 + v82;
        v82 += v80;
      }
      else
      {
        v57 = v82;
      }
      if ( v45 && !(_DWORD)v53 || (_DWORD)v53 && v49 + v57 - v77 - 1 >= *(_QWORD *)(v76 + 288) )
        return 0;
      v47 = *v46;
      if ( !*v46 )
      {
        v44 = v79[0];
        break;
      }
      v48 = (unsigned __int64)v78;
    }
  }
  v58 = *((_QWORD *)a3 + 3) + 1LL;
  if ( v49 == v58 )
  {
    if ( !v44 )
    {
      v59 = *((_QWORD *)a3 + 7);
      if ( v59 < 0
        || (v60 = *((_QWORD *)a3 + 6), v59 > v60)
        || (v61 = *((_QWORD *)a3 + 5), v61 < 0)
        || v60 > v61
        || v61 != v58 << *(_BYTE *)(v76 + 480) )
      {
        *(_QWORD *)(a4 + 88) |= 0x10000uLL;
        NtfsRepairLogAddMsg(
          a4,
          27141,
          L"%I64x%I64x%I64x%x%x",
          *((_QWORD *)a3 + 7),
          *((_QWORD *)a3 + 6),
          *((_QWORD *)a3 + 5),
          *a3,
          *((unsigned __int16 *)a3 + 7));
        return 0;
      }
      if ( (a3[3] & 0x80FF) != 0 && *((_QWORD *)a3 + 8) > v61 )
      {
        *(_QWORD *)(a4 + 88) |= 0x20000uLL;
        NtfsRepairLogAddMsg(
          a4,
          27255,
          L"%I64x%I64x%x%x",
          *((_QWORD *)a3 + 8),
          *((_QWORD *)a3 + 5),
          *a3,
          *((unsigned __int16 *)a3 + 7));
      }
      if ( (a3[3] & 0xC0FF) != 0 && *((_QWORD *)a3 + 5) % (1LL << *((_BYTE *)a3 + 34)) )
      {
        *(_QWORD *)(a4 + 88) |= 0x40000uLL;
        NtfsRepairLogAddMsg(a4, 27143, L"%I64x%x%x%x");
        return 0;
      }
    }
    goto LABEL_88;
  }
  return 0;
}
