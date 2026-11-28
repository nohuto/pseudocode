/*
 * XREFs of NtfsIsCorruptionRecordWellFormed @ 0x1C0187AA8
 * Callers:
 *     NtfsInitiateRepair @ 0x1C00415F8 (NtfsInitiateRepair.c)
 *     NtfsCorruptionHandling @ 0x1C0144C04 (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C017FB8C (NtfsCorruptLogDecideCorruptionBatch.c)
 * Callees:
 *     RtlULongAdd @ 0x1C00060BC (RtlULongAdd.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     RtlULongMult @ 0x1C003554C (RtlULongMult.c)
 */

char __fastcall NtfsIsCorruptionRecordWellFormed(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned __int16 *v3; // rdi
  unsigned int v6; // edx
  __int16 v7; // cx
  unsigned int v8; // r10d
  ULONG v9; // ebp
  unsigned int v10; // r14d
  unsigned int v11; // ecx
  int v12; // edi
  __int64 v13; // rcx
  unsigned int v14; // r8d
  int v15; // ecx
  int v16; // edx
  __int64 v17; // rcx
  unsigned __int16 *v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  int v21; // edx
  int v22; // ecx
  unsigned int v23; // r9d
  unsigned int v24; // eax
  _WORD *v25; // r8
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // r8d
  int v30; // edx
  unsigned int v31; // r9d
  unsigned int v32; // r14d
  _WORD *v33; // r8
  unsigned int v34; // r11d
  _WORD *v35; // r9
  unsigned int v36; // r8d
  _WORD *v37; // rdx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  unsigned int v45; // ecx
  unsigned int v46; // r8d
  ULONG v47; // ebp
  _WORD *v48; // rdx
  int v49; // r15d
  ULONG *v50; // r11
  ULONG v51; // r14d
  ULONG v52; // r10d
  int v53; // edx
  unsigned int v54; // r8d
  _WORD *v55; // rdx
  unsigned __int16 *v56; // rdx
  unsigned int v57; // r9d
  _WORD *v58; // r8
  unsigned int v59; // r8d
  unsigned int v60; // r11d
  _WORD *v61; // rdx
  int v62; // r9d
  unsigned int v63; // r8d
  int v64; // edx
  __int64 v65; // r9
  unsigned int v66; // r8d
  _WORD *v67; // rdx
  unsigned int v68; // r8d
  unsigned int v69; // ebp
  _WORD *v70; // rdx
  int v71; // r15d
  __int64 v72; // r8
  unsigned int v73; // r9d
  _WORD *v74; // r8
  unsigned int v75; // r8d
  unsigned int v76; // ebp
  _WORD *v77; // rdx
  unsigned int v78; // r11d
  _WORD *v79; // rdx
  unsigned int v80; // r8d
  unsigned int v81; // r9d
  unsigned __int16 *v82; // r10
  unsigned int i; // edi
  unsigned int v84; // r9d
  unsigned __int16 v85; // ax
  unsigned int v87; // [rsp+60h] [rbp+8h]
  ULONG pulResult; // [rsp+68h] [rbp+10h] BYREF
  ULONG v89; // [rsp+78h] [rbp+20h] BYREF

  v3 = (unsigned __int16 *)(a1 + 24);
  pulResult = 0;
  if ( a2 && (*a2 < 0x20u || *(_DWORD *)(a1 + 4) > *a2) || (v6 = *(_DWORD *)(a1 + 4), v6 < 0x20) )
  {
    if ( a3 )
      *a3 = 4;
    return 0;
  }
  if ( *(_BYTE *)a1 != 1 )
  {
    if ( a3 )
      *a3 = 0;
    return 0;
  }
  v7 = *(_WORD *)(a1 + 2);
  if ( (v7 & 6) == 6 || (v7 & 0xC00) == 0xC00 || (v7 & 0x102) == 0x100 || (v7 & 0x60) == 0x40 )
  {
    if ( a3 )
      *a3 = 2;
    return 0;
  }
  v8 = *((_DWORD *)v3 + 1);
  v9 = 8;
  v10 = *(_DWORD *)(a1 + 28) + 24;
  v87 = v10;
  if ( v8 < 8 || v10 < 0x18 || v10 > v6 - 4 && v10 != v6 )
    goto LABEL_26;
  v11 = *v3;
  if ( v11 <= 0xA )
  {
    if ( v11 != 10 )
    {
      if ( *v3 <= 5u )
      {
        if ( v11 != 5 )
        {
          if ( *v3 )
          {
            if ( *v3 <= 2u )
              goto LABEL_225;
            if ( v11 != 3 )
            {
              if ( v8 < 0xC )
              {
LABEL_26:
                if ( !a3 )
                  return 0;
                v12 = (_DWORD)v3 - a1 + 4;
LABEL_28:
                *a3 = v12;
                return 0;
              }
              LODWORD(v13) = (_DWORD)v3 + 8;
              v14 = *((_DWORD *)v3 + 2);
              if ( v14 - 1 > 0x3FF )
                goto LABEL_31;
              v9 = 8 * v14 + 12;
              if ( v8 < v9 )
                goto LABEL_31;
              v16 = 0;
              if ( v14 )
              {
                while ( 1 )
                {
                  v17 = (__int64)&v3[4 * v16 + 6];
                  if ( *(_WORD *)(v17 + 4) )
                    break;
                  if ( ++v16 >= v14 )
                    goto LABEL_225;
                }
LABEL_38:
                if ( !a3 )
                  return 0;
                v15 = v17 - a1 + 4;
                goto LABEL_33;
              }
              goto LABEL_225;
            }
            v9 = 16;
            if ( v8 < 0x10 )
              goto LABEL_26;
            v18 = v3 + 4;
LABEL_42:
            if ( v18[2] )
            {
LABEL_43:
              if ( !a3 )
                return 0;
              v19 = (_DWORD)v18 - a1 + 4;
LABEL_45:
              *a3 = v19;
              return 0;
            }
LABEL_225:
            if ( *((_DWORD *)v3 + 1) != v9 )
              goto LABEL_26;
            v78 = *(_DWORD *)(a1 + 4);
            while ( 1 )
            {
              if ( v10 >= v78 )
                return 1;
              v79 = (_WORD *)(a1 + v10);
              v80 = (unsigned __int16)v79[1];
              v10 += v80;
              if ( v80 < 4 || v10 < v80 || v10 > v78 - 4 && v10 != v78 )
              {
LABEL_247:
                if ( !a3 )
                  return 0;
                v21 = (_DWORD)v79 - a1 + 2;
LABEL_50:
                *a3 = v21;
                return 0;
              }
              if ( *v79 )
              {
                if ( *v79 == 1 )
                {
                  v81 = 12;
LABEL_238:
                  if ( v80 < v81 )
                    goto LABEL_247;
                  goto LABEL_246;
                }
                if ( *v79 == 3 )
                {
                  v81 = 36;
                  goto LABEL_238;
                }
                v81 = (unsigned __int16)v79[1];
              }
              else
              {
                v81 = 14;
                if ( v80 < 0xE )
                  goto LABEL_247;
                v82 = v79 + 7;
                for ( i = 0; i < (unsigned __int16)v79[6]; v82 = (unsigned __int16 *)((char *)v82 + (unsigned int)v85 + 2) )
                {
                  v84 = v81 + 2;
                  if ( v80 < v84 )
                    goto LABEL_247;
                  v85 = *v82;
                  if ( !*v82 )
                  {
                    if ( a3 )
                      *a3 = (_DWORD)v82 - a1;
                    return 0;
                  }
                  v81 = v85 + v84;
                  if ( v80 < v81 )
                    goto LABEL_247;
                  ++i;
                }
              }
LABEL_246:
              if ( v80 != v81 )
                goto LABEL_247;
            }
          }
LABEL_128:
          v9 = *((_DWORD *)v3 + 1);
          goto LABEL_225;
        }
        if ( v8 < 0x2A )
          goto LABEL_26;
        v20 = (__int64)(v3 + 4);
        if ( v3[6] )
        {
LABEL_48:
          if ( a3 )
          {
            v21 = v20 - a1 + 4;
            goto LABEL_50;
          }
          return 0;
        }
        v22 = (_DWORD)v3 + 16;
        v23 = *((unsigned __int8 *)v3 + 21);
        v9 = 2 * v23 + 42;
        if ( v8 < v9 )
        {
LABEL_52:
          if ( !a3 )
            return 0;
          v15 = v22 - a1 + 5;
          goto LABEL_33;
        }
        v24 = 0;
        if ( *((_BYTE *)v3 + 21) )
        {
          v25 = v3 + 11;
          while ( *v25 )
          {
            ++v24;
            ++v25;
            if ( v24 >= v23 )
              goto LABEL_58;
          }
          goto LABEL_64;
        }
LABEL_58:
        v13 = v20 + 2 * (unsigned int)*(unsigned __int8 *)(v20 + 13) + 14;
        if ( (unsigned __int64)(*(_QWORD *)v13 + 1LL) <= 0x100000000LL )
        {
          if ( (unsigned __int64)(*(_QWORD *)(v13 + 8) + 1LL) <= 0x100000000LL )
          {
            if ( *(_DWORD *)(v13 + 16) || *(_QWORD *)v13 == -1LL )
              goto LABEL_225;
LABEL_62:
            if ( !a3 )
              return 0;
            v15 = v13 - a1 + 16;
            goto LABEL_33;
          }
LABEL_66:
          if ( !a3 )
            return 0;
          v15 = v13 - a1 + 8;
          goto LABEL_33;
        }
        goto LABEL_31;
      }
      v26 = v11 - 6;
      if ( !v26 )
      {
        v9 = 20;
        if ( v8 < 0x14 )
          goto LABEL_26;
        if ( *((_QWORD *)v3 + 1) > 0xFFFFFFFFuLL )
        {
          if ( !a3 )
            return 0;
          v12 = (_DWORD)v3 - a1 + 8;
          goto LABEL_28;
        }
        if ( !*((_DWORD *)v3 + 4) )
        {
          if ( !a3 )
            return 0;
          v12 = (_DWORD)v3 - a1 + 16;
          goto LABEL_28;
        }
        goto LABEL_225;
      }
      v27 = v26 - 1;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          if ( v28 != 1 )
            goto LABEL_128;
          if ( v8 < 0x10 )
            goto LABEL_26;
          LODWORD(v13) = (_DWORD)v3 + 12;
          v29 = *((_DWORD *)v3 + 3);
          if ( v29 - 1 <= 0x3FF )
          {
            v9 = 8 * v29 + 16;
            if ( v8 >= v9 )
            {
              v30 = 0;
              if ( v29 )
              {
                while ( 1 )
                {
                  v17 = (__int64)&v3[4 * v30 + 8];
                  if ( *(_WORD *)(v17 + 4) )
                    goto LABEL_38;
                  if ( ++v30 >= v29 )
                    goto LABEL_225;
                }
              }
              goto LABEL_225;
            }
          }
          goto LABEL_31;
        }
        v9 = 16;
LABEL_80:
        if ( v8 < v9 )
          goto LABEL_26;
        goto LABEL_225;
      }
      if ( v8 < 0x4C )
        goto LABEL_26;
      LODWORD(v20) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_48;
      v22 = (_DWORD)v3 + 16;
      v31 = *((unsigned __int8 *)v3 + 21);
      v32 = 2 * v31 + 76;
      if ( v8 < v32 )
        goto LABEL_52;
      v24 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v33 = v3 + 11;
        while ( *v33 )
        {
          ++v24;
          ++v33;
          if ( v24 >= v31 )
            goto LABEL_89;
        }
        goto LABEL_64;
      }
LABEL_89:
      v13 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 11];
      if ( (unsigned __int64)(*(_QWORD *)v13 + 1LL) > 0x100000000LL )
        goto LABEL_31;
      if ( (unsigned __int64)(*(_QWORD *)(v13 + 8) + 1LL) > 0x100000000LL )
        goto LABEL_66;
      if ( !*(_DWORD *)(v13 + 16) && *(_QWORD *)v13 != -1LL )
        goto LABEL_62;
      v20 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 21];
      if ( *(_WORD *)(v20 + 4) )
        goto LABEL_48;
      v22 = v20 + 8;
      v34 = *(unsigned __int8 *)(v20 + 13);
      v9 = v32 + 2 * v34;
      if ( v8 < v9 )
        goto LABEL_52;
      v24 = 0;
      if ( *(_BYTE *)(v20 + 13) )
      {
        v35 = (_WORD *)(v20 + 14);
        while ( *v35 )
        {
          ++v24;
          ++v35;
          if ( v24 >= v34 )
            goto LABEL_99;
        }
        goto LABEL_64;
      }
LABEL_99:
      v13 = v20 + 2 * (unsigned int)*(unsigned __int8 *)(v20 + 13) + 14;
      if ( (unsigned __int64)(*(_QWORD *)v13 + 1LL) > 0x100000000LL )
      {
LABEL_31:
        if ( !a3 )
          return 0;
        v15 = v13 - a1;
LABEL_33:
        *a3 = v15;
        return 0;
      }
      if ( (unsigned __int64)(*(_QWORD *)(v13 + 8) + 1LL) > 0x100000000LL )
        goto LABEL_66;
      if ( !*(_DWORD *)(v13 + 16) && *(_QWORD *)v13 != -1LL )
        goto LABEL_62;
LABEL_224:
      v10 = v87;
      goto LABEL_225;
    }
    if ( v8 < 0x16 )
      goto LABEL_26;
    LODWORD(v17) = (_DWORD)v3 + 8;
    if ( v3[6] )
      goto LABEL_38;
    v22 = (_DWORD)v3 + 16;
    v36 = *((unsigned __int8 *)v3 + 21);
    v9 = 2 * v36 + 22;
    if ( v8 < v9 )
      goto LABEL_52;
    v24 = 0;
    if ( !*((_BYTE *)v3 + 21) )
      goto LABEL_225;
    v37 = v3 + 11;
    while ( *v37 )
    {
      ++v24;
      ++v37;
      if ( v24 >= v36 )
        goto LABEL_225;
    }
LABEL_64:
    if ( !a3 )
      return 0;
    v19 = v22 + 2 * v24 + 6 - a1;
    goto LABEL_45;
  }
  v38 = v11 - 11;
  if ( !v38 )
  {
    if ( v8 < 0x18 )
      goto LABEL_26;
    LODWORD(v17) = (_DWORD)v3 + 8;
    if ( v3[6] )
      goto LABEL_38;
    v22 = (_DWORD)v3 + 16;
    v75 = *((unsigned __int8 *)v3 + 21);
    v76 = 2 * v75 + 24;
    if ( v8 < v76 )
      goto LABEL_52;
    v24 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v77 = v3 + 11;
      while ( *v77 )
      {
        ++v24;
        ++v77;
        if ( v24 >= v75 )
          goto LABEL_223;
      }
      goto LABEL_64;
    }
LABEL_223:
    v9 = v3[*((unsigned __int8 *)v3 + 21) + 11] + v76;
    goto LABEL_80;
  }
  v39 = v38 - 1;
  if ( !v39 )
  {
    if ( v8 < 0x2E )
      goto LABEL_26;
    v20 = (__int64)(v3 + 4);
    if ( v3[6] )
      goto LABEL_48;
    v22 = (_DWORD)v3 + 16;
    v73 = *((unsigned __int8 *)v3 + 21);
    v9 = 2 * v73 + 46;
    if ( v8 < v9 )
      goto LABEL_52;
    v24 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v74 = v3 + 11;
      while ( *v74 )
      {
        ++v24;
        ++v74;
        if ( v24 >= v73 )
          goto LABEL_58;
      }
      goto LABEL_64;
    }
    goto LABEL_58;
  }
  v40 = v39 - 1;
  if ( !v40 )
  {
    if ( v8 < 0x18 )
      goto LABEL_26;
    if ( v3[6] )
    {
      if ( a3 )
        *a3 = (_DWORD)v3 + 8 - a1 + 4;
      return 0;
    }
    v22 = (_DWORD)v3 + 16;
    v68 = *((unsigned __int8 *)v3 + 21);
    v69 = 2 * v68 + 24;
    if ( v8 < v69 )
      goto LABEL_52;
    v24 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v70 = v3 + 11;
      while ( *v70 )
      {
        ++v24;
        ++v70;
        if ( v24 >= v68 )
          goto LABEL_198;
      }
      goto LABEL_64;
    }
LABEL_198:
    v71 = v3[*((unsigned __int8 *)v3 + 21) + 11];
    v9 = v71 + v69;
    if ( v8 < v9 )
      goto LABEL_26;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_2609803576_62963064_FeatureDescriptorDetails)
      && 2LL * *((unsigned __int8 *)v3 + 21) == 8
      && *(_QWORD *)(v3 + 11) == *(_QWORD *)L"$I30" )
    {
      if ( (unsigned __int16)v71 < 0x42u )
      {
        if ( !a3 )
          return 0;
        v19 = (_DWORD)v3 + 2 * *((unsigned __int8 *)v3 + 21) + 22 - a1;
        goto LABEL_45;
      }
      v72 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 12];
      if ( 2 * (unsigned __int64)*(unsigned __int8 *)(v72 + 64) > (unsigned int)(v71 - 66) )
      {
        if ( a3 )
          *a3 = v72 - a1 + 64;
        return 0;
      }
    }
    goto LABEL_224;
  }
  v41 = v40 - 1;
  if ( !v41 )
  {
    if ( v8 < 0x16 )
      goto LABEL_26;
    LODWORD(v17) = (_DWORD)v3 + 8;
    if ( v3[6] )
      goto LABEL_38;
    v22 = (_DWORD)v3 + 16;
    v66 = *((unsigned __int8 *)v3 + 21);
    v9 = 2 * v66 + 22;
    if ( v8 < v9 )
      goto LABEL_52;
    v24 = 0;
    if ( !*((_BYTE *)v3 + 21) )
      goto LABEL_225;
    v67 = v3 + 11;
    while ( *v67 )
    {
      ++v24;
      ++v67;
      if ( v24 >= v66 )
        goto LABEL_225;
    }
    goto LABEL_64;
  }
  v42 = v41 - 1;
  if ( v42 )
  {
    v43 = v42 - 1;
    if ( !v43 )
    {
      v9 = 24;
      if ( v8 < 0x18 )
        goto LABEL_26;
      LODWORD(v18) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_43;
      v18 = v3 + 8;
      goto LABEL_42;
    }
    v44 = v43 - 1;
    if ( !v44 )
    {
      if ( v8 < 0x2A )
        goto LABEL_26;
      v20 = (__int64)(v3 + 4);
      if ( v3[6] )
        goto LABEL_48;
      v22 = (_DWORD)v3 + 16;
      v57 = *((unsigned __int8 *)v3 + 21);
      v9 = 2 * v57 + 42;
      if ( v8 < v9 )
        goto LABEL_52;
      v24 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v58 = v3 + 11;
        while ( *v58 )
        {
          ++v24;
          ++v58;
          if ( v24 >= v57 )
            goto LABEL_58;
        }
        goto LABEL_64;
      }
      goto LABEL_58;
    }
    v45 = v44 - 1;
    if ( v45 )
    {
      if ( v45 != 1 )
        goto LABEL_128;
      if ( v8 < 0x1A )
        goto LABEL_26;
      LODWORD(v17) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_38;
      v22 = (_DWORD)v3 + 16;
      v46 = *((unsigned __int8 *)v3 + 21);
      v47 = 2 * v46 + 26;
      v89 = v47;
      if ( v8 < v47 )
        goto LABEL_52;
      v24 = 0;
      if ( v46 )
      {
        v48 = v3 + 11;
        while ( *v48 )
        {
          ++v24;
          ++v48;
          if ( v24 >= v46 )
            goto LABEL_136;
        }
        goto LABEL_64;
      }
LABEL_136:
      v49 = *((unsigned __int8 *)v3 + 21);
      v50 = (ULONG *)((char *)v3 + (unsigned int)(2 * v49 + 14) + 8);
      v51 = *v50;
      if ( !*v50
        || RtlULongMult(v51, 8u, &pulResult) < 0
        || RtlULongAdd(v47, pulResult, &v89) < 0
        || (v9 = v89, v52 < v89) )
      {
        if ( a3 )
          *a3 = (_DWORD)v50 - a1;
        return 0;
      }
      v53 = 0;
      if ( v51 )
      {
        while ( 1 )
        {
          v13 = (__int64)&v3[4 * v53 + 4] + (unsigned int)(2 * v49 + 18);
          if ( *(_QWORD *)v13 > 0xFFFFFFFFuLL )
            goto LABEL_31;
          if ( ++v53 >= v51 )
            goto LABEL_224;
        }
      }
      goto LABEL_224;
    }
    if ( v8 < 0x22 )
      goto LABEL_26;
    LODWORD(v17) = (_DWORD)v3 + 8;
    if ( v3[6] )
      goto LABEL_38;
    v22 = (_DWORD)v3 + 16;
    v54 = *((unsigned __int8 *)v3 + 21);
    v9 = 2 * v54 + 34;
    if ( v8 < v9 )
      goto LABEL_52;
    v24 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v55 = v3 + 11;
      while ( *v55 )
      {
        ++v24;
        ++v55;
        if ( v24 >= v54 )
          goto LABEL_153;
      }
      goto LABEL_64;
    }
LABEL_153:
    v56 = &v3[*((unsigned __int8 *)v3 + 21) + 11];
    if ( (unsigned __int64)(*(_QWORD *)v56 + 1LL) <= 0x100000000LL )
      goto LABEL_225;
  }
  else
  {
    if ( v8 < 0x22 )
      goto LABEL_26;
    LODWORD(v17) = (_DWORD)v3 + 8;
    if ( v3[6] )
      goto LABEL_38;
    v22 = (_DWORD)v3 + 16;
    v59 = *((unsigned __int8 *)v3 + 21);
    v60 = 2 * v59 + 34;
    if ( v8 < v60 )
      goto LABEL_52;
    v24 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v61 = v3 + 11;
      while ( *v61 )
      {
        ++v24;
        ++v61;
        if ( v24 >= v59 )
          goto LABEL_174;
      }
      goto LABEL_64;
    }
LABEL_174:
    v62 = *((unsigned __int8 *)v3 + 21);
    v56 = (unsigned __int16 *)((char *)v3 + (unsigned int)(2 * v62 + 22) + 8);
    v63 = *(_DWORD *)v56;
    if ( (unsigned int)(*(_DWORD *)v56 - 1) <= 0x3FF )
    {
      v9 = v60 + 8 * v63;
      if ( v8 >= v9 )
      {
        v64 = 0;
        if ( v63 )
        {
          v65 = (unsigned int)(2 * v62 + 26);
          while ( 1 )
          {
            v17 = (__int64)&v3[4 * v64 + 4] + v65;
            if ( *(_WORD *)(v17 + 4) )
              goto LABEL_38;
            if ( ++v64 >= v63 )
              goto LABEL_225;
          }
        }
        goto LABEL_225;
      }
    }
  }
  if ( a3 )
  {
    v21 = (_DWORD)v56 - a1;
    goto LABEL_50;
  }
  return 0;
}
