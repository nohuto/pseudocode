/*
 * XREFs of NtfsIsCorruptionRecordWellFormed @ 0x1C01905BC
 * Callers:
 *     NtfsInitiateRepair @ 0x1C00416A8 (NtfsInitiateRepair.c)
 *     NtfsCorruptionHandling @ 0x1C0120368 (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C0189058 (NtfsCorruptLogDecideCorruptionBatch.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsCorruptionRecordWellFormed(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned __int16 *v3; // r9
  unsigned int v5; // r13d
  __int16 v6; // cx
  unsigned int v7; // r11d
  unsigned int v8; // edx
  unsigned int v9; // r12d
  unsigned int v10; // edi
  unsigned int v11; // ecx
  int v12; // r9d
  __int64 v13; // rcx
  unsigned int v14; // edi
  int v15; // ecx
  int v16; // ebx
  __int64 v17; // rcx
  bool v18; // zf
  unsigned __int16 *v19; // rax
  int v20; // eax
  __int64 v21; // rbx
  int v22; // ebx
  int v23; // ecx
  unsigned int v24; // esi
  unsigned int v25; // eax
  _WORD *v26; // rdi
  __int64 v27; // rbx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // edi
  int v32; // ebx
  int v33; // edx
  unsigned int v34; // edi
  unsigned int v35; // esi
  _WORD *v36; // rbx
  unsigned int v37; // ebp
  _WORD *v38; // rsi
  unsigned int v39; // edi
  _WORD *v40; // rbx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  unsigned int v48; // ecx
  unsigned int v49; // ebx
  unsigned int v50; // r14d
  _WORD *v51; // rdx
  int v52; // esi
  unsigned int *v53; // rax
  unsigned int v54; // edi
  int v55; // ebx
  unsigned int v56; // edi
  _WORD *v57; // rbx
  unsigned int v58; // esi
  _WORD *v59; // rdi
  unsigned int v60; // ebx
  unsigned int v61; // r14d
  _WORD *v62; // rdx
  int v63; // esi
  unsigned int v64; // edi
  int v65; // ebx
  __int64 v66; // rsi
  unsigned int v67; // edi
  _WORD *v68; // rbx
  unsigned int v69; // edi
  unsigned int v70; // edx
  _WORD *v71; // rbx
  unsigned int v72; // esi
  _WORD *v73; // rdi
  unsigned int v74; // edi
  _WORD *v75; // rbx
  _WORD *v76; // rdx
  unsigned int v77; // r11d
  unsigned int v78; // r9d
  unsigned __int16 *v79; // rbx
  unsigned int i; // edi
  unsigned int v81; // r9d
  unsigned __int16 v82; // ax

  v3 = (unsigned __int16 *)(a1 + 24);
  if ( a2 && (*a2 < 0x20u || *(_DWORD *)(a1 + 4) > *a2) || (v5 = *(_DWORD *)(a1 + 4), v5 < 0x20) )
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
  v6 = *(_WORD *)(a1 + 2);
  if ( (v6 & 6) == 6 || (v6 & 0xC00) == 0xC00 || (v6 & 0x102) == 0x100 || (v6 & 0x60) == 0x40 )
  {
    if ( a3 )
      *a3 = 2;
    return 0;
  }
  v7 = *((_DWORD *)v3 + 1);
  v8 = 8;
  v9 = *(_DWORD *)(a1 + 28) + 24;
  if ( v7 < 8 )
    goto LABEL_25;
  v10 = v5 - 4;
  if ( v9 > v5 - 4 && v9 != v5 )
    goto LABEL_25;
  v11 = *v3;
  if ( v11 > 0xA )
  {
    v41 = v11 - 11;
    if ( v41 )
    {
      v42 = v41 - 1;
      if ( !v42 )
      {
        if ( v7 < 0x2E )
          goto LABEL_25;
        v21 = (__int64)(v3 + 4);
        if ( v3[6] )
          goto LABEL_50;
        v23 = (_DWORD)v3 + 16;
        v72 = *((unsigned __int8 *)v3 + 21);
        v8 = 2 * v72 + 46;
        if ( v7 < v8 )
          goto LABEL_54;
        v25 = 0;
        if ( *((_BYTE *)v3 + 21) )
        {
          v73 = v3 + 11;
          while ( *v73 )
          {
            ++v25;
            ++v73;
            if ( v25 >= v72 )
              goto LABEL_60;
          }
          goto LABEL_66;
        }
        goto LABEL_60;
      }
      v43 = v42 - 1;
      if ( v43 )
      {
        v44 = v43 - 1;
        if ( !v44 )
        {
          if ( v7 < 0x16 )
            goto LABEL_25;
          LODWORD(v17) = (_DWORD)v3 + 8;
          if ( v3[6] )
            goto LABEL_40;
          v23 = (_DWORD)v3 + 16;
          v67 = *((unsigned __int8 *)v3 + 21);
          v8 = 2 * v67 + 22;
          if ( v7 < v8 )
            goto LABEL_54;
          v25 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v68 = v3 + 11;
            while ( *v68 )
            {
              ++v25;
              ++v68;
              if ( v25 >= v67 )
                goto LABEL_36;
            }
            goto LABEL_66;
          }
          goto LABEL_36;
        }
        v45 = v44 - 1;
        if ( !v45 )
        {
          if ( v7 < 0x22 )
            goto LABEL_25;
          LODWORD(v17) = (_DWORD)v3 + 8;
          if ( v3[6] )
            goto LABEL_40;
          v23 = (_DWORD)v3 + 16;
          v60 = *((unsigned __int8 *)v3 + 21);
          v61 = 2 * v60 + 34;
          if ( v7 < v61 )
            goto LABEL_54;
          v25 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v62 = v3 + 11;
            while ( *v62 )
            {
              ++v25;
              ++v62;
              if ( v25 >= v60 )
                goto LABEL_174;
            }
            goto LABEL_66;
          }
LABEL_174:
          v63 = *((unsigned __int8 *)v3 + 21);
          v13 = (__int64)v3 + (unsigned int)(2 * v63 + 22) + 8;
          v64 = *(_DWORD *)v13;
          if ( (unsigned int)(*(_DWORD *)v13 - 1) <= 0x3FF )
          {
            v8 = v61 + 8 * v64;
            if ( v7 >= v8 )
            {
              v65 = 0;
              if ( v64 )
              {
                v66 = (unsigned int)(2 * v63 + 26);
                while ( 1 )
                {
                  v17 = (__int64)&v3[4 * v65 + 4] + v66;
                  if ( *(_WORD *)(v17 + 4) )
                    goto LABEL_40;
                  if ( ++v65 >= v64 )
                    goto LABEL_36;
                }
              }
              goto LABEL_36;
            }
          }
          goto LABEL_30;
        }
        v46 = v45 - 1;
        if ( !v46 )
        {
          v8 = 24;
          if ( v7 < 0x18 )
            goto LABEL_25;
          LODWORD(v19) = (_DWORD)v3 + 8;
          if ( v3[6] )
          {
LABEL_45:
            if ( !a3 )
              return 0;
            v20 = (_DWORD)v19 - a1 + 4;
LABEL_47:
            *a3 = v20;
            return 0;
          }
          v19 = v3 + 8;
LABEL_44:
          if ( !v19[2] )
            goto LABEL_37;
          goto LABEL_45;
        }
        v47 = v46 - 1;
        if ( v47 )
        {
          v48 = v47 - 1;
          if ( v48 )
          {
            if ( v48 != 1 )
              goto LABEL_131;
            if ( v7 < 0x1A )
              goto LABEL_25;
            LODWORD(v17) = (_DWORD)v3 + 8;
            if ( v3[6] )
              goto LABEL_40;
            v23 = (_DWORD)v3 + 16;
            v49 = *((unsigned __int8 *)v3 + 21);
            v50 = 2 * v49 + 26;
            if ( v7 < v50 )
              goto LABEL_54;
            v25 = 0;
            if ( *((_BYTE *)v3 + 21) )
            {
              v51 = v3 + 11;
              while ( *v51 )
              {
                ++v25;
                ++v51;
                if ( v25 >= v49 )
                  goto LABEL_139;
              }
              goto LABEL_66;
            }
LABEL_139:
            v52 = *((unsigned __int8 *)v3 + 21);
            v53 = (unsigned int *)((char *)v3 + (unsigned int)(2 * v52 + 14) + 8);
            v54 = *v53;
            if ( !*v53 || (v8 = v50 + 8 * v54, v7 < v8) )
            {
              if ( !a3 )
                return 0;
              v20 = (_DWORD)v53 - a1;
              goto LABEL_47;
            }
            v55 = 0;
            if ( !v54 )
              goto LABEL_36;
            while ( 1 )
            {
              v13 = (__int64)&v3[4 * v55 + 4] + (unsigned int)(2 * v52 + 18);
              if ( *(_QWORD *)v13 > 0xFFFFFFFFuLL )
                break;
              if ( ++v55 >= v54 )
                goto LABEL_36;
            }
          }
          else
          {
            if ( v7 < 0x22 )
              goto LABEL_25;
            LODWORD(v17) = (_DWORD)v3 + 8;
            if ( v3[6] )
              goto LABEL_40;
            v23 = (_DWORD)v3 + 16;
            v56 = *((unsigned __int8 *)v3 + 21);
            v8 = 2 * v56 + 34;
            if ( v7 < v8 )
              goto LABEL_54;
            v25 = 0;
            if ( *((_BYTE *)v3 + 21) )
            {
              v57 = v3 + 11;
              while ( *v57 )
              {
                ++v25;
                ++v57;
                if ( v25 >= v56 )
                  goto LABEL_154;
              }
              goto LABEL_66;
            }
LABEL_154:
            v13 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 11];
            if ( (unsigned __int64)(*(_QWORD *)v13 + 1LL) <= 0x100000000LL )
              goto LABEL_36;
          }
          goto LABEL_30;
        }
        if ( v7 < 0x2A )
          goto LABEL_25;
        v21 = (__int64)(v3 + 4);
        if ( v3[6] )
          goto LABEL_50;
        v23 = (_DWORD)v3 + 16;
        v58 = *((unsigned __int8 *)v3 + 21);
        v8 = 2 * v58 + 42;
        if ( v7 < v8 )
          goto LABEL_54;
        v25 = 0;
        if ( *((_BYTE *)v3 + 21) )
        {
          v59 = v3 + 11;
          while ( *v59 )
          {
            ++v25;
            ++v59;
            if ( v25 >= v58 )
              goto LABEL_60;
          }
          goto LABEL_66;
        }
        goto LABEL_60;
      }
      if ( v7 < 0x18 )
        goto LABEL_25;
      LODWORD(v17) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_40;
      v23 = (_DWORD)v3 + 16;
      v69 = *((unsigned __int8 *)v3 + 21);
      v70 = 2 * v69 + 24;
      if ( v7 < v70 )
        goto LABEL_54;
      v25 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v71 = v3 + 11;
        while ( *v71 )
        {
          ++v25;
          ++v71;
          if ( v25 >= v69 )
            goto LABEL_196;
        }
        goto LABEL_66;
      }
    }
    else
    {
      if ( v7 < 0x18 )
        goto LABEL_25;
      LODWORD(v17) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_40;
      v23 = (_DWORD)v3 + 16;
      v74 = *((unsigned __int8 *)v3 + 21);
      v70 = 2 * v74 + 24;
      if ( v7 < v70 )
        goto LABEL_54;
      v25 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v75 = v3 + 11;
        while ( *v75 )
        {
          ++v25;
          ++v75;
          if ( v25 >= v74 )
            goto LABEL_196;
        }
        goto LABEL_66;
      }
    }
LABEL_196:
    v8 = v3[*((unsigned __int8 *)v3 + 21) + 11] + v70;
    if ( v7 < v8 )
      goto LABEL_25;
    goto LABEL_36;
  }
  if ( v11 == 10 )
  {
    if ( v7 < 0x16 )
      goto LABEL_25;
    LODWORD(v17) = (_DWORD)v3 + 8;
    if ( v3[6] )
      goto LABEL_40;
    v23 = (_DWORD)v3 + 16;
    v39 = *((unsigned __int8 *)v3 + 21);
    v8 = 2 * v39 + 22;
    if ( v7 < v8 )
      goto LABEL_54;
    v25 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v40 = v3 + 11;
      while ( *v40 )
      {
        ++v25;
        ++v40;
        if ( v25 >= v39 )
          goto LABEL_36;
      }
      goto LABEL_66;
    }
    goto LABEL_36;
  }
  if ( *v3 <= 5u )
  {
    if ( v11 != 5 )
    {
      if ( *v3 )
      {
        if ( *v3 <= 2u )
        {
LABEL_37:
          v18 = v7 == v8;
          goto LABEL_38;
        }
        if ( v11 != 3 )
        {
          if ( v7 < 0xC )
          {
LABEL_25:
            if ( !a3 )
              return 0;
            v12 = (_DWORD)v3 - a1 + 4;
LABEL_27:
            *a3 = v12;
            return 0;
          }
          LODWORD(v13) = (_DWORD)v3 + 8;
          v14 = *((_DWORD *)v3 + 2);
          if ( v14 - 1 > 0x3FF )
            goto LABEL_30;
          v8 = 8 * v14 + 12;
          if ( v7 < v8 )
            goto LABEL_30;
          v16 = 0;
          if ( v14 )
          {
            while ( 1 )
            {
              v17 = (__int64)&v3[4 * v16 + 6];
              if ( *(_WORD *)(v17 + 4) )
                break;
              if ( ++v16 >= v14 )
                goto LABEL_36;
            }
LABEL_40:
            if ( !a3 )
              return 0;
            v15 = v17 - a1 + 4;
            goto LABEL_32;
          }
          goto LABEL_36;
        }
        v8 = 16;
        if ( v7 < 0x10 )
          goto LABEL_25;
        v19 = v3 + 4;
        goto LABEL_44;
      }
LABEL_131:
      v8 = *((_DWORD *)v3 + 1);
      goto LABEL_37;
    }
    if ( v7 < 0x2A )
      goto LABEL_25;
    v21 = (__int64)(v3 + 4);
    if ( v3[6] )
    {
LABEL_50:
      if ( a3 )
      {
        v22 = v21 - a1 + 4;
LABEL_52:
        *a3 = v22;
      }
      return 0;
    }
    v23 = (_DWORD)v3 + 16;
    v24 = *((unsigned __int8 *)v3 + 21);
    v8 = 2 * v24 + 42;
    if ( v7 < v8 )
    {
LABEL_54:
      if ( !a3 )
        return 0;
      v15 = v23 - a1 + 5;
      goto LABEL_32;
    }
    v25 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v26 = v3 + 11;
      while ( *v26 )
      {
        ++v25;
        ++v26;
        if ( v25 >= v24 )
          goto LABEL_60;
      }
LABEL_66:
      if ( !a3 )
        return 0;
      v20 = v23 + 2 * v25 + 6 - a1;
      goto LABEL_47;
    }
LABEL_60:
    v13 = v21 + 2 * (unsigned int)*(unsigned __int8 *)(v21 + 13) + 14;
    v27 = *(_QWORD *)v13;
    if ( (unsigned __int64)(*(_QWORD *)v13 + 1LL) <= 0x100000000LL )
    {
      if ( (unsigned __int64)(*(_QWORD *)(v13 + 8) + 1LL) <= 0x100000000LL )
        goto LABEL_62;
LABEL_68:
      if ( !a3 )
        return 0;
      v15 = v13 - a1 + 8;
      goto LABEL_32;
    }
    goto LABEL_30;
  }
  v28 = v11 - 6;
  if ( !v28 )
  {
    v8 = 20;
    if ( v7 < 0x14 )
      goto LABEL_25;
    if ( *((_QWORD *)v3 + 1) > 0xFFFFFFFFuLL )
    {
      if ( !a3 )
        return 0;
      v12 = (_DWORD)v3 - a1 + 8;
      goto LABEL_27;
    }
    if ( !*((_DWORD *)v3 + 4) )
    {
      if ( !a3 )
        return 0;
      v12 = (_DWORD)v3 - a1 + 16;
      goto LABEL_27;
    }
    goto LABEL_37;
  }
  v29 = v28 - 1;
  if ( v29 )
  {
    v30 = v29 - 1;
    if ( !v30 )
    {
      v18 = v7 == 16;
      if ( v7 < 0x10 )
        goto LABEL_25;
LABEL_38:
      if ( !v18 )
        goto LABEL_25;
      while ( 1 )
      {
        if ( v9 >= v5 )
          return 1;
        v76 = (_WORD *)(a1 + v9);
        v77 = (unsigned __int16)v76[1];
        v9 += v77;
        if ( v77 < 4 || v9 > v10 && v9 != v5 )
        {
LABEL_224:
          if ( !a3 )
            return 0;
          v33 = (_DWORD)v76 - a1 + 2;
LABEL_87:
          *a3 = v33;
          return 0;
        }
        if ( *v76 )
        {
          if ( *v76 == 1 )
          {
            v78 = 12;
LABEL_223:
            if ( v77 < v78 )
              goto LABEL_224;
            goto LABEL_233;
          }
          if ( *v76 == 3 )
          {
            v78 = 36;
            goto LABEL_223;
          }
          v78 = (unsigned __int16)v76[1];
        }
        else
        {
          v78 = 14;
          if ( v77 < 0xE )
            goto LABEL_224;
          v79 = v76 + 7;
          for ( i = 0; i < (unsigned __int16)v76[6]; v79 = (unsigned __int16 *)((char *)v79 + (unsigned int)v82 + 2) )
          {
            v81 = v78 + 2;
            if ( v77 < v81 )
              goto LABEL_224;
            v82 = *v79;
            if ( !*v79 )
            {
              if ( !a3 )
                return 0;
              v22 = (_DWORD)v79 - a1;
              goto LABEL_52;
            }
            v78 = v82 + v81;
            if ( v77 < v78 )
              goto LABEL_224;
            ++i;
          }
          v10 = v5 - 4;
        }
LABEL_233:
        if ( v77 != v78 )
          goto LABEL_224;
      }
    }
    if ( v30 != 1 )
      goto LABEL_131;
    if ( v7 < 0x10 )
      goto LABEL_25;
    LODWORD(v13) = (_DWORD)v3 + 12;
    v31 = *((_DWORD *)v3 + 3);
    if ( v31 - 1 <= 0x3FF )
    {
      v8 = 8 * v31 + 16;
      if ( v7 >= v8 )
      {
        v32 = 0;
        if ( v31 )
        {
          while ( 1 )
          {
            v17 = (__int64)&v3[4 * v32 + 8];
            if ( *(_WORD *)(v17 + 4) )
              goto LABEL_40;
            if ( ++v32 >= v31 )
              goto LABEL_36;
          }
        }
        goto LABEL_36;
      }
    }
    goto LABEL_30;
  }
  if ( v7 < 0x4C )
    goto LABEL_25;
  if ( !v3[6] )
  {
    v23 = (_DWORD)v3 + 16;
    v34 = *((unsigned __int8 *)v3 + 21);
    v35 = 2 * v34 + 76;
    if ( v7 < v35 )
      goto LABEL_54;
    v25 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v36 = v3 + 11;
      while ( *v36 )
      {
        ++v25;
        ++v36;
        if ( v25 >= v34 )
          goto LABEL_93;
      }
      goto LABEL_66;
    }
LABEL_93:
    v13 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 11];
    if ( (unsigned __int64)(*(_QWORD *)v13 + 1LL) <= 0x100000000LL )
    {
      if ( (unsigned __int64)(*(_QWORD *)(v13 + 8) + 1LL) > 0x100000000LL )
        goto LABEL_68;
      if ( !*(_DWORD *)(v13 + 16) && *(_QWORD *)v13 != -1LL )
        goto LABEL_64;
      v21 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 21];
      if ( *(_WORD *)(v21 + 4) )
        goto LABEL_50;
      v23 = v21 + 8;
      v37 = *(unsigned __int8 *)(v21 + 13);
      v8 = v35 + 2 * v37;
      if ( v7 < v8 )
        goto LABEL_54;
      v25 = 0;
      if ( *(_BYTE *)(v21 + 13) )
      {
        v38 = (_WORD *)(v21 + 14);
        while ( *v38 )
        {
          ++v25;
          ++v38;
          if ( v25 >= v37 )
            goto LABEL_103;
        }
        goto LABEL_66;
      }
LABEL_103:
      v13 = v21 + 2 * (unsigned int)*(unsigned __int8 *)(v21 + 13) + 14;
      v27 = *(_QWORD *)v13;
      if ( (unsigned __int64)(*(_QWORD *)v13 + 1LL) <= 0x100000000LL )
      {
        if ( (unsigned __int64)(*(_QWORD *)(v13 + 8) + 1LL) > 0x100000000LL )
        {
          if ( !a3 )
            return 0;
          v15 = v13 - a1 + 8;
          goto LABEL_32;
        }
LABEL_62:
        if ( !*(_DWORD *)(v13 + 16) && v27 != -1 )
        {
LABEL_64:
          if ( !a3 )
            return 0;
          v15 = v13 - a1 + 16;
          goto LABEL_32;
        }
LABEL_36:
        v10 = v5 - 4;
        goto LABEL_37;
      }
    }
LABEL_30:
    if ( !a3 )
      return 0;
    v15 = v13 - a1;
LABEL_32:
    *a3 = v15;
    return 0;
  }
  if ( a3 )
  {
    v33 = (_DWORD)v3 + 8 - a1 + 4;
    goto LABEL_87;
  }
  return 0;
}
