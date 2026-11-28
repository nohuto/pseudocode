/*
 * XREFs of NtfsVerifyAttributeRecord @ 0x1C01F1F90
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01F06E8 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsIsTypeCodeValid @ 0x1C00480EC (NtfsIsTypeCodeValid.c)
 *     NtfsIsFileNameValid @ 0x1C00E67D4 (NtfsIsFileNameValid.c)
 *     NtfsIsFatNameValid @ 0x1C0140484 (NtfsIsFatNameValid.c)
 *     NtfsRepairLogAddData @ 0x1C01ECB28 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C01ECC70 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsVerifyAttributeRecord(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // r14
  __int64 v8; // r9
  __int16 v9; // cx
  unsigned __int8 v10; // r11
  __int16 v11; // cx
  __int64 v12; // r9
  __int16 v13; // dx
  unsigned int v14; // ebx
  unsigned int v15; // r10d
  unsigned __int16 v16; // cx
  unsigned int v17; // r12d
  __int64 v18; // r13
  unsigned int v19; // ecx
  _WORD *v20; // r13
  _WORD *v21; // rax
  unsigned int v22; // r10d
  char v23; // r11
  __int64 v24; // r8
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
  __int64 v39; // rcx
  __int64 v40; // r8
  char *v41; // rdx
  char v42; // al
  unsigned __int64 v43; // r9
  __int64 v44; // r12
  char *v45; // rdx
  int v46; // r14d
  __int64 v47; // rax
  __int64 v48; // r14
  char *v49; // rbx
  __int64 v50; // rax
  char *v51; // rbx
  __int64 v52; // r8
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rdx
  char *v57; // rbx
  unsigned __int8 v58; // dl
  unsigned __int16 v59; // r8
  unsigned int *v60; // rdx
  __int16 v61; // r8
  PWCH Buffer; // r12
  USHORT Length; // r14
  char IsFatNameValid; // al
  __int64 v66; // [rsp+20h] [rbp-50h]
  int v67; // [rsp+20h] [rbp-50h]
  int v68; // [rsp+20h] [rbp-50h]
  int v69; // [rsp+20h] [rbp-50h]
  __int64 v70; // [rsp+28h] [rbp-48h]
  unsigned int v71; // [rsp+28h] [rbp-48h]
  int v72; // [rsp+28h] [rbp-48h]
  unsigned int v73; // [rsp+28h] [rbp-48h]
  int v74; // [rsp+30h] [rbp-40h]
  unsigned int v75; // [rsp+30h] [rbp-40h]
  int v76; // [rsp+38h] [rbp-38h]
  __int64 v77; // [rsp+40h] [rbp-30h] BYREF
  __int64 v78; // [rsp+48h] [rbp-28h]
  __int64 v79; // [rsp+50h] [rbp-20h]
  char *v80; // [rsp+58h] [rbp-18h]
  UNICODE_STRING v81; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v82; // [rsp+B0h] [rbp+40h]
  char v83; // [rsp+B0h] [rbp+40h]
  __int64 v85; // [rsp+C0h] [rbp+50h]

  v6 = *(_QWORD *)(a1 + 64);
  v85 = v6;
  v7 = a3[1];
  if ( (unsigned int)v7 < 0xE )
  {
    *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
    v74 = *((unsigned __int16 *)a3 + 7);
    v71 = *a3;
    v67 = 14;
LABEL_3:
    v8 = a3[1];
    v9 = 27118;
LABEL_4:
    NtfsRepairLogAddMsg(a4, v9, L"%x%x%x%x", v8, v67, v71, v74);
    return 0;
  }
  v10 = *((_BYTE *)a3 + 8);
  if ( v10 >= 2u )
  {
    *(_QWORD *)(a4 + 80) |= 0x8000000uLL;
    v11 = 27119;
    v12 = *((unsigned __int8 *)a3 + 8);
LABEL_7:
    v72 = *((unsigned __int16 *)a3 + 7);
    v68 = *a3;
    v13 = v11;
LABEL_8:
    NtfsRepairLogAddMsg(a4, v13, L"%x%x%x", v12, v68, v72);
    return 0;
  }
  v14 = 64;
  if ( v10 )
  {
    v14 = (a3[3] & 0x80FF) != 0 ? 72 : 64;
    if ( (unsigned int)v7 < v14 )
    {
      *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
      v74 = *((unsigned __int16 *)a3 + 7);
      v71 = *a3;
      v67 = v14;
      goto LABEL_3;
    }
  }
  else if ( (unsigned int)v7 < 0x18 )
  {
    *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
    v74 = *((unsigned __int16 *)a3 + 7);
    v71 = *a3;
    v67 = 24;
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
        goto LABEL_37;
      }
      goto LABEL_21;
    }
    if ( v15 != 192 && v15 != 208 && v15 != 224 )
      goto LABEL_21;
  }
  else if ( v15 != 112 )
  {
    if ( v15 == 16 )
    {
      if ( v10 )
      {
LABEL_36:
        *(_QWORD *)(a4 + 80) |= 0x20000000uLL;
        v27 = 27120;
        goto LABEL_37;
      }
      v28 = a3[4];
      if ( v28 != 72 && v28 != 48 )
      {
        *(_QWORD *)(a4 + 80) |= 0x40000000uLL;
        v12 = a3[4];
        v72 = 72;
        v13 = 27121;
        v68 = 48;
        goto LABEL_8;
      }
    }
    else if ( v15 != 32 && v15 != 64 && v15 != 80 && v15 != 96 )
    {
      goto LABEL_21;
    }
  }
  if ( *((_BYTE *)a3 + 9) )
  {
    v27 = 27122;
    *(_QWORD *)(a4 + 80) |= 0x80000000uLL;
    goto LABEL_37;
  }
LABEL_21:
  v16 = *((_WORD *)a3 + 5);
  if ( (v16 & 1) != 0 || (v17 = *((unsigned __int8 *)a3 + 9), v82 = v17 + v16, v82 > (unsigned int)v7) )
  {
    *(_QWORD *)(a4 + 88) |= 2uLL;
    v29 = 27124;
    goto LABEL_153;
  }
  v18 = v16;
  v19 = 0;
  v20 = (_WORD *)((char *)a3 + v18);
  if ( *((_BYTE *)a3 + 9) )
  {
    v21 = v20;
    while ( *v21 )
    {
      ++v19;
      ++v21;
      if ( v19 >= v17 )
        goto LABEL_27;
    }
    *(_QWORD *)(a4 + 88) |= 4uLL;
    v29 = 27125;
    goto LABEL_153;
  }
LABEL_27:
  if ( !v15 || !NtfsIsTypeCodeValid(v6, v15) )
  {
    *(_QWORD *)(a4 + 88) |= 8uLL;
    v27 = 27126;
    goto LABEL_37;
  }
  v24 = v85;
  v25 = *(_QWORD *)(v85 + 4712) + 160LL * ((v22 >> 4) - 1);
  v26 = *(_DWORD *)(v25 + 140);
  if ( !v23 && (*((_BYTE *)a3 + 22) & ((v26 & 2) == 0)) != 0 )
    goto LABEL_31;
  if ( (v26 & 0x10) != 0 && (v23 || (*((_BYTE *)a3 + 22) & 1) == 0) )
  {
    *(_QWORD *)(a4 + 88) |= 0x20uLL;
    v27 = 27128;
    goto LABEL_37;
  }
  if ( (v26 & 2) != 0 && (_BYTE)v17 )
  {
LABEL_54:
    *(_QWORD *)(a4 + 88) |= 0x40uLL;
    v29 = 27129;
LABEL_153:
    NtfsRepairLogAddMsg(a4, v29, L"%x%x", *a3, *((unsigned __int16 *)a3 + 7));
    v60 = a3;
    v61 = *((unsigned __int8 *)a3 + 9) + 36;
    goto LABEL_154;
  }
  if ( (v26 & 0x20) != 0 && !(_BYTE)v17 )
  {
    *(_QWORD *)(a4 + 88) |= 0x80uLL;
    v27 = 27130;
    goto LABEL_37;
  }
  if ( (v26 & 0x40) != 0 )
  {
    if ( v23 )
      goto LABEL_36;
    goto LABEL_62;
  }
  if ( !v23 )
  {
LABEL_62:
    v30 = a3[4];
    goto LABEL_66;
  }
  if ( *((_QWORD *)a3 + 2) )
    v30 = 0LL;
  else
    v30 = *((_QWORD *)a3 + 6);
LABEL_66:
  if ( v30 )
  {
    if ( v30 < *(_QWORD *)(v25 + 144) )
    {
      *(_QWORD *)(a4 + 88) |= 0x100uLL;
      v31 = 27131;
LABEL_69:
      NtfsRepairLogAddMsg(a4, v31, L"%I64x%I64x%x%x");
      return 0;
    }
    v32 = *(_QWORD *)(v25 + 152);
    if ( v32 != -1 && v30 > v32 && v22 != 16 )
    {
      *(_QWORD *)(a4 + 88) |= 0x200uLL;
      v31 = 27132;
      goto LABEL_69;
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
      v76 = *((unsigned __int16 *)a3 + 7);
      v75 = *a3;
      v73 = a3[1];
      v69 = *((unsigned __int16 *)a3 + 10);
      goto LABEL_81;
    }
    if ( v82 > v34 )
    {
      *(_QWORD *)(a4 + 88) |= 0x800uLL;
      v35 = 27134;
      v36 = *((unsigned __int16 *)a3 + 10);
LABEL_80:
      v37 = *((unsigned __int8 *)a3 + 9);
      v76 = *((unsigned __int16 *)a3 + 7);
      v75 = *a3;
      v73 = v36;
      v69 = *((unsigned __int16 *)a3 + 5);
      v38 = v35;
LABEL_81:
      NtfsRepairLogAddMsg(a4, v38, L"%x%x%x%x%x", v37, v69, v73, v75, v76);
      return 0;
    }
    if ( (*((_BYTE *)a3 + 22) & 1) != 0 && (_BYTE)v17 )
      goto LABEL_54;
LABEL_135:
    if ( *a3 == 48 )
    {
      if ( (*((_BYTE *)a3 + 22) & 1) == 0 )
      {
LABEL_31:
        *(_QWORD *)(a4 + 88) |= 0x10uLL;
        v27 = 27127;
LABEL_37:
        LODWORD(v66) = *((unsigned __int16 *)a3 + 7);
        NtfsRepairLogAddMsg(a4, v27, L"%x%x", *a3, v66);
        return 0;
      }
      v57 = (char *)a3 + *((unsigned __int16 *)a3 + 10);
      v58 = v57[64];
      if ( !v58 )
      {
        *(_QWORD *)(a4 + 88) |= 0x80000uLL;
        LODWORD(v66) = *((unsigned __int16 *)a3 + 7);
        NtfsRepairLogAddMsg(a4, 27146, L"%x%x", *a3, v66);
        v59 = 100;
        v60 = (unsigned int *)v57;
LABEL_155:
        NtfsRepairLogAddData(a4, v60, v59);
        return 0;
      }
      if ( 2LL * v58 + 66 != a3[4] )
      {
        *(_QWORD *)(a4 + 88) |= 0x100000uLL;
        LODWORD(v70) = *((unsigned __int16 *)a3 + 7);
        LODWORD(v66) = *a3;
        NtfsRepairLogAddMsg(a4, 27145, L"%x%x%x", a3[4], v66, v70);
LABEL_141:
        v61 = (unsigned __int8)v57[64];
        v60 = (unsigned int *)v57;
LABEL_154:
        v59 = 2 * v61;
        goto LABEL_155;
      }
      Buffer = (PWCH)(v57 + 66);
      Length = 2 * v58;
      v81.Buffer = (PWCH)(v57 + 66);
      v81.MaximumLength = Length;
      v81.Length = Length;
      if ( (v57[65] & 2) != 0 )
      {
        IsFatNameValid = NtfsIsFatNameValid(v24, &v81);
        Buffer = v81.Buffer;
        Length = v81.Length;
      }
      else
      {
        IsFatNameValid = NtfsIsFileNameValid(&v81.Length, 0);
      }
      if ( !IsFatNameValid && (*(_DWORD *)(a2 + 8) != 5 || Length != 2 || *Buffer != 46) )
      {
        *(_QWORD *)(a4 + 88) |= 0x200000uLL;
        LODWORD(v66) = *((unsigned __int16 *)a3 + 7);
        NtfsRepairLogAddMsg(a4, 27147, L"%x%x", *a3, v66);
        goto LABEL_141;
      }
    }
    return 1;
  }
  v39 = *((unsigned __int16 *)a3 + 16);
  if ( (unsigned int)v39 >= (unsigned int)v7 )
  {
    *(_QWORD *)(a4 + 88) |= 0x1000uLL;
    v9 = 27135;
    v8 = *((unsigned __int16 *)a3 + 16);
    v74 = *((unsigned __int16 *)a3 + 7);
    v71 = *a3;
    v67 = a3[1];
    goto LABEL_4;
  }
  if ( (((_DWORD)v39 + 7) & 0xFFFFFFF8) != (_DWORD)v39 )
  {
    *(_QWORD *)(a4 + 88) |= 0x2000uLL;
    v11 = 27282;
    v12 = *((unsigned __int16 *)a3 + 16);
    goto LABEL_7;
  }
  v40 = *((_QWORD *)a3 + 2);
  *(_QWORD *)&v81.Length = v40;
  if ( !v40 && (unsigned int)v39 < v14 )
  {
    *(_QWORD *)(a4 + 88) |= 0x4000uLL;
    v9 = 27136;
    v8 = *((unsigned __int16 *)a3 + 16);
    v74 = *((unsigned __int16 *)a3 + 7);
    v71 = *a3;
    v67 = v14;
    goto LABEL_4;
  }
  if ( (_BYTE)v17 && v82 > (unsigned int)v39 )
  {
    *(_QWORD *)(a4 + 88) |= 0x8000uLL;
    v35 = 27137;
    v36 = *((unsigned __int16 *)a3 + 16);
    goto LABEL_80;
  }
  if ( (_BYTE)v17 == 4 && *v20 == 36 && v20[1] == 66 && v20[2] == 97 && v20[3] == 100
    || (v83 = 1, (a3[3] & 0x80FF) != 0) )
  {
    v83 = 0;
  }
  v41 = (char *)a3 + v39;
  v78 = 0LL;
  v42 = *((_BYTE *)a3 + v39);
  v43 = (unsigned __int64)a3 + v7;
  v80 = (char *)a3 + v7;
  v44 = v40;
  if ( v42 )
  {
    while ( 1 )
    {
      v45 = v41 + 1;
      v79 = v44;
      v46 = v42 >> 4;
      v47 = v42 & 0xF;
      v48 = v46 & 0xF;
      if ( (unsigned int)v47 > 8 )
        return 0;
      if ( (unsigned int)v48 > 8 )
        return 0;
      if ( (unsigned __int64)&v45[(unsigned int)v48 + 1 + v47] > v43 )
        return 0;
      v49 = &v45[(unsigned int)v47];
      if ( *(v49 - 1) < 0 )
        return 0;
      v77 = 0LL;
      memmove(&v77, v45, (unsigned int)v47);
      v44 += v77;
      v41 = v49;
      if ( (_DWORD)v48 )
      {
        v50 = 0LL;
        v51 = &v49[v48];
        if ( *(v51 - 1) < 0 )
          v50 = -1LL;
        v77 = v50;
        memmove(&v77, v41, (unsigned int)v48);
        v41 = v51;
        v52 = v77 + v78;
        v78 += v77;
      }
      else
      {
        v52 = v78;
      }
      if ( v83 && !(_DWORD)v48 || (_DWORD)v48 && v44 + v52 - v79 - 1 >= *(_QWORD *)(v85 + 288) )
        return 0;
      v42 = *v41;
      if ( !*v41 )
      {
        v40 = *(_QWORD *)&v81.Length;
        break;
      }
      v43 = (unsigned __int64)v80;
    }
  }
  v53 = *((_QWORD *)a3 + 3) + 1LL;
  if ( v44 == v53 )
  {
    if ( !v40 )
    {
      v54 = *((_QWORD *)a3 + 7);
      if ( v54 < 0
        || (v55 = *((_QWORD *)a3 + 6), v54 > v55)
        || (v56 = *((_QWORD *)a3 + 5), v56 < 0)
        || v55 > v56
        || (v24 = v85, v56 != v53 << *(_BYTE *)(v85 + 480)) )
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
      if ( (a3[3] & 0x80FF) != 0 && *((_QWORD *)a3 + 8) > v56 )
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
        v24 = v85;
      }
      if ( (a3[3] & 0xC0FF) == 0 )
        goto LABEL_135;
      if ( *((_QWORD *)a3 + 5) % (1LL << *((_BYTE *)a3 + 34)) )
      {
        *(_QWORD *)(a4 + 88) |= 0x40000uLL;
        NtfsRepairLogAddMsg(a4, 27143, L"%I64x%x%x%x");
        return 0;
      }
    }
    v24 = v85;
    goto LABEL_135;
  }
  return 0;
}
