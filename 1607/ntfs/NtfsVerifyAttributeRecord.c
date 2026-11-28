/*
 * XREFs of NtfsVerifyAttributeRecord @ 0x1C01C3158
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C01C1924 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     memmove @ 0x1C0027740 (memmove.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsIsTypeCodeValid @ 0x1C0041C64 (NtfsIsTypeCodeValid.c)
 *     NtfsIsFileNameValid @ 0x1C00F354C (NtfsIsFileNameValid.c)
 *     NtfsRepairLogAddData @ 0x1C01BDAF4 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C01BDC38 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsVerifyAttributeRecord(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  __int64 v4; // r13
  unsigned int v6; // ecx
  __int64 v8; // r9
  __int16 v9; // cx
  unsigned __int8 v10; // dl
  __int16 v11; // cx
  __int64 v12; // r9
  unsigned int v13; // eax
  __int16 v14; // dx
  unsigned int v15; // ebx
  unsigned int v16; // ecx
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  BOOL v19; // eax
  int v20; // r10d
  int v21; // r9d
  unsigned int v22; // ecx
  unsigned int v23; // eax
  __int16 v24; // cx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned __int16 v28; // r8
  __int64 v29; // rbp
  unsigned int v30; // r12d
  _WORD *v31; // r15
  unsigned int v32; // ecx
  _WORD *v33; // rax
  char v34; // r10
  unsigned int v35; // r11d
  char v36; // r8
  __int64 v37; // rcx
  char v38; // r13
  int v39; // edx
  __int16 v40; // cx
  unsigned int *v41; // rdx
  __int16 v42; // r8
  unsigned __int16 v43; // r8
  __int64 v44; // rcx
  __int64 v46; // r9
  __int16 v47; // dx
  __int64 v48; // rax
  unsigned int v49; // eax
  unsigned int v50; // ecx
  __int16 v51; // r10
  unsigned int v52; // ecx
  __int64 v53; // r9
  __int16 v54; // dx
  __int64 v55; // rcx
  __int64 v56; // r8
  char *v57; // rdx
  char v58; // al
  unsigned __int64 v59; // r9
  __int64 v60; // r15
  char *v61; // rdx
  int v62; // ebp
  __int64 v63; // rax
  __int64 v64; // rbp
  char *v65; // rbx
  __int64 v66; // rax
  char *v67; // rbx
  __int64 v68; // r8
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // r8
  __int64 v72; // rdx
  unsigned int *v73; // rbx
  unsigned __int8 v74; // dl
  BOOL v75; // eax
  unsigned int v76; // eax
  BOOL v77; // eax
  unsigned int v78; // eax
  __int16 v79; // bp
  unsigned int v80; // ecx
  __int64 v81; // [rsp+20h] [rbp-88h]
  int v82; // [rsp+20h] [rbp-88h]
  int v83; // [rsp+20h] [rbp-88h]
  __int64 v84; // [rsp+28h] [rbp-80h]
  unsigned int v85; // [rsp+28h] [rbp-80h]
  unsigned int v86; // [rsp+28h] [rbp-80h]
  int v87; // [rsp+30h] [rbp-78h]
  unsigned int v88; // [rsp+30h] [rbp-78h]
  int v89; // [rsp+38h] [rbp-70h]
  __int64 v90; // [rsp+40h] [rbp-68h]
  __int64 v91; // [rsp+48h] [rbp-60h]
  char *v92; // [rsp+50h] [rbp-58h]
  _QWORD v93[10]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v94; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v95; // [rsp+B8h] [rbp+10h]
  __int64 v96; // [rsp+C0h] [rbp+18h]

  v95 = a2;
  v4 = *(_QWORD *)(a1 + 64);
  v6 = a3[1];
  v90 = v4;
  if ( v6 < 0xE )
  {
    *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
    v8 = a3[1];
    v87 = *((unsigned __int16 *)a3 + 7);
    v85 = *a3;
    v82 = 14;
LABEL_3:
    v9 = 27118;
LABEL_4:
    NtfsRepairLogAddMsg(a4, v9, L"%x%x%x%x", v8, v82, v85, v87);
    return 0;
  }
  v10 = *((_BYTE *)a3 + 8);
  if ( v10 >= 2u )
  {
    *(_QWORD *)(a4 + 80) |= 0x8000000uLL;
    v11 = 27119;
    v12 = *((unsigned __int8 *)a3 + 8);
    LODWORD(v84) = *((unsigned __int16 *)a3 + 7);
    v13 = *a3;
LABEL_7:
    LODWORD(v81) = v13;
    v14 = v11;
LABEL_8:
    NtfsRepairLogAddMsg(a4, v14, L"%x%x%x", v12, v81, v84);
    return 0;
  }
  v15 = 64;
  if ( v10 )
  {
    if ( (a3[3] & 0x80FF) != 0 )
      v15 = 72;
    if ( v6 < v15 )
    {
      *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
      v87 = *((unsigned __int16 *)a3 + 7);
      v85 = *a3;
      v82 = v15;
      goto LABEL_15;
    }
  }
  else if ( v6 < 0x18 )
  {
    *(_QWORD *)(a4 + 80) |= 0x10000000uLL;
    v87 = *((unsigned __int16 *)a3 + 7);
    v85 = *a3;
    v82 = 24;
LABEL_15:
    v8 = a3[1];
    goto LABEL_3;
  }
  v16 = *a3;
  if ( *a3 > 0x70 )
  {
    v25 = v16 - 160;
    if ( !v25 )
    {
      if ( !v10 )
      {
        v24 = 27123;
        *(_QWORD *)(a4 + 88) |= 1uLL;
        goto LABEL_32;
      }
      goto LABEL_25;
    }
    v26 = v25 - 32;
    if ( v26 )
    {
      v27 = v26 - 16;
      if ( v27 )
      {
        if ( v27 != 16 )
          goto LABEL_25;
      }
    }
  }
  else if ( v16 != 112 )
  {
    if ( v16 == 16 )
    {
      if ( v10 )
      {
LABEL_31:
        *(_QWORD *)(a4 + 80) |= 0x20000000uLL;
        v24 = 27120;
LABEL_32:
        LODWORD(v81) = *((unsigned __int16 *)a3 + 7);
        NtfsRepairLogAddMsg(a4, v24, L"%x%x", *a3, v81);
        return 0;
      }
      v23 = a3[4];
      if ( v23 != 72 && v23 != 48 )
      {
        *(_QWORD *)(a4 + 80) |= 0x40000000uLL;
        v12 = a3[4];
        LODWORD(v84) = 72;
        v14 = 27121;
        LODWORD(v81) = 48;
        goto LABEL_8;
      }
    }
    else
    {
      v17 = v16 - 32;
      if ( (unsigned int)v17 > 0x30 || (v18 = 0x1000100000001LL, !_bittest64(&v18, v17)) )
      {
        if ( v16 != 96 )
          goto LABEL_25;
      }
    }
  }
  if ( *((_BYTE *)a3 + 9) )
  {
    v24 = 27122;
    *(_QWORD *)(a4 + 80) |= 0x80000000uLL;
    goto LABEL_32;
  }
LABEL_25:
  v19 = EvaluateCurrentState((_DWORD **)&g_Feature_2581739835_64104120_FeatureDescriptorDetails);
  v20 = *((unsigned __int8 *)a3 + 9);
  if ( v19 )
  {
    v21 = 2 * v20;
    v22 = *((_BYTE *)a3 + 8) != 0 ? 64 : 24;
  }
  else
  {
    v21 = *((unsigned __int8 *)a3 + 9);
    v22 = 0;
  }
  v28 = *((_WORD *)a3 + 5);
  if ( (v28 & 1) != 0 || (_BYTE)v20 && v28 < v22 || (v29 = a3[1], v30 = v21 + v28, v30 > (unsigned int)v29) )
  {
    *(_QWORD *)(a4 + 88) |= 2uLL;
    NtfsRepairLogAddMsg(a4, 27124, L"%x%x", *a3, *((unsigned __int16 *)a3 + 7));
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_2581739835_64104120_FeatureDescriptorDetails) )
    {
      v80 = a3[1];
      v41 = a3;
      if ( 2 * (unsigned int)*((unsigned __int8 *)a3 + 9) + 72 < v80 )
        LOWORD(v80) = 2 * *((unsigned __int8 *)a3 + 9) + 72;
      v43 = v80;
      goto LABEL_61;
    }
    goto LABEL_59;
  }
  v31 = (_WORD *)((char *)a3 + v28);
  v32 = 0;
  if ( *((_BYTE *)a3 + 9) )
  {
    v33 = (_WORD *)((char *)a3 + v28);
    while ( *v33 )
    {
      ++v32;
      ++v33;
      if ( v32 >= *((unsigned __int8 *)a3 + 9) )
        goto LABEL_51;
    }
    *(_QWORD *)(a4 + 88) |= 4uLL;
    v40 = 27125;
    goto LABEL_58;
  }
LABEL_51:
  if ( !*a3 || !NtfsIsTypeCodeValid(v4, *a3) )
  {
    *(_QWORD *)(a4 + 88) |= 8uLL;
    v24 = 27126;
    goto LABEL_32;
  }
  v36 = *((_BYTE *)a3 + 8);
  v37 = *(_QWORD *)(v4 + 4664) + 160LL * ((v35 >> 4) - 1);
  v38 = 0;
  v39 = *(_DWORD *)(v37 + 140);
  if ( !v36 && (*((_BYTE *)a3 + 22) & 1) != 0 && (v39 & 2) == 0 )
    goto LABEL_56;
  if ( (v39 & 0x10) != 0 && (v36 || (*((_BYTE *)a3 + 22) & 1) == 0) )
  {
    *(_QWORD *)(a4 + 88) |= 0x20uLL;
    v24 = 27128;
    goto LABEL_32;
  }
  if ( (v39 & 2) != 0 && v34 )
  {
LABEL_70:
    *(_QWORD *)(a4 + 88) |= 0x40uLL;
    v40 = 27129;
LABEL_58:
    NtfsRepairLogAddMsg(a4, v40, L"%x%x", *a3, *((unsigned __int16 *)a3 + 7));
LABEL_59:
    v41 = a3;
    v42 = *((unsigned __int8 *)a3 + 9) + 36;
    goto LABEL_60;
  }
  if ( (v39 & 0x20) != 0 && !v34 )
  {
    *(_QWORD *)(a4 + 88) |= 0x80uLL;
    v24 = 27130;
    goto LABEL_32;
  }
  if ( (v39 & 0x40) != 0 )
  {
    if ( v36 )
      goto LABEL_31;
    goto LABEL_78;
  }
  if ( !v36 )
  {
LABEL_78:
    v46 = a3[4];
    goto LABEL_82;
  }
  if ( *((_QWORD *)a3 + 2) )
    v46 = 0LL;
  else
    v46 = *((_QWORD *)a3 + 6);
LABEL_82:
  if ( v46 )
  {
    if ( v46 < *(_QWORD *)(v37 + 144) )
    {
      *(_QWORD *)(a4 + 88) |= 0x100uLL;
      v47 = 27131;
LABEL_85:
      NtfsRepairLogAddMsg(a4, v47, L"%I64x%I64x%x%x");
      return 0;
    }
    v48 = *(_QWORD *)(v37 + 152);
    if ( v48 != -1 && v46 > v48 && v35 != 16 )
    {
      *(_QWORD *)(a4 + 88) |= 0x200uLL;
      v47 = 27132;
      goto LABEL_85;
    }
  }
  if ( v36 )
  {
    v55 = *((unsigned __int16 *)a3 + 16);
    if ( (unsigned int)v55 >= (unsigned int)v29 )
    {
      *(_QWORD *)(a4 + 88) |= 0x1000uLL;
      v9 = 27135;
      v8 = *((unsigned __int16 *)a3 + 16);
      v87 = *((unsigned __int16 *)a3 + 7);
      v85 = *a3;
      v82 = a3[1];
      goto LABEL_4;
    }
    if ( (((_DWORD)v55 + 7) & 0xFFFFFFF8) != (_DWORD)v55 )
    {
      *(_QWORD *)(a4 + 88) |= 0x2000uLL;
      v11 = 27282;
      v12 = *((unsigned __int16 *)a3 + 16);
      LODWORD(v84) = *((unsigned __int16 *)a3 + 7);
      v13 = *a3;
      goto LABEL_7;
    }
    v56 = *((_QWORD *)a3 + 2);
    v93[0] = v56;
    if ( !v56 && (unsigned int)v55 < v15 )
    {
      *(_QWORD *)(a4 + 88) |= 0x4000uLL;
      v9 = 27136;
      v8 = *((unsigned __int16 *)a3 + 16);
      v87 = *((unsigned __int16 *)a3 + 7);
      v85 = *a3;
      v82 = v15;
      goto LABEL_4;
    }
    if ( v34 && v30 > (unsigned int)v55 )
    {
      *(_QWORD *)(a4 + 88) |= 0x8000uLL;
      v51 = 27137;
      v52 = *((unsigned __int16 *)a3 + 16);
      goto LABEL_96;
    }
    if ( (v34 != 4 || *v31 != 36 || v31[1] != 66 || v31[2] != 97 || v31[3] != 100) && (a3[3] & 0x80FF) == 0 )
      v38 = 1;
    v57 = (char *)a3 + v55;
    v58 = *((_BYTE *)a3 + v55);
    v59 = (unsigned __int64)a3 + v29;
    v92 = (char *)a3 + v29;
    v60 = v56;
    v96 = 0LL;
    if ( v58 )
    {
      while ( 1 )
      {
        v61 = v57 + 1;
        v91 = v60;
        v62 = v58 >> 4;
        v63 = v58 & 0xF;
        v64 = v62 & 0xF;
        if ( (unsigned int)v63 > 8 )
          return 0;
        if ( (unsigned int)v64 > 8 )
          return 0;
        if ( (unsigned __int64)&v61[(unsigned int)v64 + 1 + v63] > v59 )
          return 0;
        v65 = &v61[(unsigned int)v63];
        if ( *(v65 - 1) < 0 )
          return 0;
        v94 = 0LL;
        memmove(&v94, v61, (unsigned int)v63);
        v60 += v94;
        v57 = v65;
        if ( (_DWORD)v64 )
        {
          v66 = 0LL;
          v67 = &v65[v64];
          if ( *(v67 - 1) < 0 )
            v66 = -1LL;
          v94 = v66;
          memmove(&v94, v57, (unsigned int)v64);
          v57 = v67;
          v68 = v94 + v96;
          v96 += v94;
        }
        else
        {
          v68 = v96;
        }
        if ( v38 && !(_DWORD)v64 || (_DWORD)v64 && v60 + v68 - v91 - 1 >= *(_QWORD *)(v90 + 288) )
          return 0;
        v58 = *v57;
        if ( !*v57 )
        {
          v56 = v93[0];
          break;
        }
        v59 = (unsigned __int64)v92;
      }
    }
    v69 = *((_QWORD *)a3 + 3) + 1LL;
    if ( v60 != v69 )
      return 0;
    if ( !v56 )
    {
      v70 = *((_QWORD *)a3 + 7);
      if ( v70 < 0
        || (v71 = *((_QWORD *)a3 + 6), v70 > v71)
        || (v72 = *((_QWORD *)a3 + 5), v72 < 0)
        || v71 > v72
        || v72 != v69 << *(_BYTE *)(v90 + 480) )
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
      if ( (a3[3] & 0x80FF) != 0 && *((_QWORD *)a3 + 8) > v72 )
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
  }
  else
  {
    v49 = a3[4];
    if ( v49 > (unsigned int)v29 || (v50 = *((unsigned __int16 *)a3 + 10), v50 > (unsigned int)v29 - v49) )
    {
      *(_QWORD *)(a4 + 88) |= 0x400uLL;
      v54 = 27133;
      v53 = a3[4];
      v89 = *((unsigned __int16 *)a3 + 7);
      v88 = *a3;
      v86 = a3[1];
      v83 = *((unsigned __int16 *)a3 + 10);
      goto LABEL_97;
    }
    if ( v30 > v50 )
    {
      *(_QWORD *)(a4 + 88) |= 0x800uLL;
      v51 = 27134;
      v52 = *((unsigned __int16 *)a3 + 10);
LABEL_96:
      v53 = *((unsigned __int8 *)a3 + 9);
      v89 = *((unsigned __int16 *)a3 + 7);
      v88 = *a3;
      v86 = v52;
      v83 = *((unsigned __int16 *)a3 + 5);
      v54 = v51;
LABEL_97:
      NtfsRepairLogAddMsg(a4, v54, L"%x%x%x%x%x", v53, v83, v86, v88, v89);
      return 0;
    }
    if ( (*((_BYTE *)a3 + 22) & 1) != 0 && v34 )
      goto LABEL_70;
  }
  if ( *a3 == 48 )
  {
    if ( (*((_BYTE *)a3 + 22) & 1) == 0 )
    {
LABEL_56:
      *(_QWORD *)(a4 + 88) |= 0x10uLL;
      v24 = 27127;
      goto LABEL_32;
    }
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_2760522041_64126007_FeatureDescriptorDetails) && a3[4] < 0x44 )
    {
      *(_QWORD *)(a4 + 88) |= 0x100000uLL;
      v11 = 27145;
      v12 = a3[4];
      LODWORD(v84) = *((unsigned __int16 *)a3 + 7);
      v13 = *a3;
      goto LABEL_7;
    }
    v73 = (unsigned int *)((char *)a3 + *((unsigned __int16 *)a3 + 10));
    v74 = *((_BYTE *)v73 + 64);
    if ( !v74 )
    {
      *(_QWORD *)(a4 + 88) |= 0x80000uLL;
      LODWORD(v81) = *((unsigned __int16 *)a3 + 7);
      NtfsRepairLogAddMsg(a4, 27146, L"%x%x", *a3, v81);
      v75 = EvaluateCurrentState((_DWORD **)&g_Feature_2581739835_64104120_FeatureDescriptorDetails);
      v43 = 100;
      v41 = v73;
      v44 = a4;
      if ( v75 )
      {
        v76 = a3[4];
        if ( v76 > 0x64 )
          LOWORD(v76) = 100;
        v43 = v76;
      }
      goto LABEL_62;
    }
    if ( 2LL * v74 + 66 != a3[4] )
    {
      *(_QWORD *)(a4 + 88) |= 0x100000uLL;
      LODWORD(v84) = *((unsigned __int16 *)a3 + 7);
      LODWORD(v81) = *a3;
      NtfsRepairLogAddMsg(a4, 27145, L"%x%x%x", a3[4], v81, v84);
LABEL_161:
      v77 = EvaluateCurrentState((_DWORD **)&g_Feature_2581739835_64104120_FeatureDescriptorDetails);
      v41 = v73;
      if ( v77 )
      {
        v78 = a3[4];
        if ( 2 * (unsigned int)*((unsigned __int8 *)v73 + 64) < v78 )
          LOWORD(v78) = 2 * *((unsigned __int8 *)v73 + 64);
        v43 = v78;
        goto LABEL_61;
      }
      v42 = *((unsigned __int8 *)v73 + 64);
LABEL_60:
      v43 = 2 * v42;
LABEL_61:
      v44 = a4;
LABEL_62:
      NtfsRepairLogAddData(v44, v41, v43);
      return 0;
    }
    v79 = 2 * v74;
    v93[1] = (char *)v73 + 66;
    WORD1(v93[0]) = v79;
    LOWORD(v93[0]) = v79;
    if ( !NtfsIsFileNameValid((unsigned __int16 *)v93, 0)
      && (*(_DWORD *)(v95 + 8) != 5 || v79 != 2 || *((_WORD *)v73 + 33) != 46) )
    {
      *(_QWORD *)(a4 + 88) |= 0x200000uLL;
      LODWORD(v81) = *((unsigned __int16 *)a3 + 7);
      NtfsRepairLogAddMsg(a4, 27147, L"%x%x", *a3, v81);
      goto LABEL_161;
    }
  }
  return 1;
}
