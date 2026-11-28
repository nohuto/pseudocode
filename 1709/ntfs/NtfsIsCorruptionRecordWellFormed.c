/*
 * XREFs of NtfsIsCorruptionRecordWellFormed @ 0x1C01B96F0
 * Callers:
 *     NtfsInitiateRepair @ 0x1C0047A20 (NtfsInitiateRepair.c)
 *     NtfsCorruptionHandling @ 0x1C015CA00 (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C01B2890 (NtfsCorruptLogDecideCorruptionBatch.c)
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
  __int64 v19; // rbx
  int v20; // ebx
  int v21; // ecx
  unsigned int v22; // esi
  unsigned int v23; // eax
  _WORD *v24; // rdi
  __int64 v25; // rbx
  int v26; // eax
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // edi
  int v31; // ebx
  int v32; // edx
  unsigned int v33; // edi
  unsigned int v34; // esi
  _WORD *v35; // rbx
  unsigned int v36; // ebp
  _WORD *v37; // rsi
  unsigned int v38; // edi
  _WORD *v39; // rbx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  unsigned int v48; // ebx
  unsigned int v49; // r14d
  _WORD *v50; // rdx
  int v51; // esi
  unsigned int *v52; // rax
  unsigned int v53; // edi
  int v54; // ebx
  unsigned int v55; // edi
  _WORD *v56; // rbx
  unsigned int v57; // esi
  _WORD *v58; // rdi
  unsigned int v59; // ebx
  unsigned int v60; // r14d
  _WORD *v61; // rdx
  int v62; // esi
  unsigned int v63; // edi
  unsigned int v64; // ebx
  __int64 v65; // rsi
  __int64 v66; // rcx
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
  if ( v7 < 8 )
    goto LABEL_25;
  v9 = *(_DWORD *)(a1 + 28) + 24;
  v10 = v5 - 4;
  if ( v9 > v5 - 4 && v9 != v5 )
    goto LABEL_25;
  v11 = *v3;
  if ( v11 > 0xA )
  {
    v40 = v11 - 11;
    if ( v40 )
    {
      v41 = v40 - 1;
      if ( !v41 )
      {
        if ( v7 < 0x2E )
          goto LABEL_25;
        v19 = (__int64)(v3 + 4);
        if ( v3[6] )
          goto LABEL_48;
        v21 = (_DWORD)v3 + 16;
        v72 = *((unsigned __int8 *)v3 + 21);
        v8 = 2 * v72 + 46;
        if ( v7 < v8 )
          goto LABEL_52;
        v23 = 0;
        if ( *((_BYTE *)v3 + 21) )
        {
          v73 = v3 + 11;
          while ( *v73 )
          {
            ++v23;
            ++v73;
            if ( v23 >= v72 )
              goto LABEL_58;
          }
          goto LABEL_64;
        }
        goto LABEL_58;
      }
      v42 = v41 - 1;
      if ( v42 )
      {
        v43 = v42 - 1;
        if ( !v43 )
        {
          if ( v7 < 0x16 )
            goto LABEL_25;
          LODWORD(v17) = (_DWORD)v3 + 8;
          if ( v3[6] )
            goto LABEL_40;
          v21 = (_DWORD)v3 + 16;
          v67 = *((unsigned __int8 *)v3 + 21);
          v8 = 2 * v67 + 22;
          if ( v7 < v8 )
            goto LABEL_52;
          v23 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v68 = v3 + 11;
            while ( *v68 )
            {
              ++v23;
              ++v68;
              if ( v23 >= v67 )
                goto LABEL_36;
            }
            goto LABEL_64;
          }
          goto LABEL_36;
        }
        v44 = v43 - 1;
        if ( !v44 )
        {
          if ( v7 < 0x22 )
            goto LABEL_25;
          LODWORD(v17) = (_DWORD)v3 + 8;
          if ( v3[6] )
            goto LABEL_40;
          v21 = (_DWORD)v3 + 16;
          v59 = *((unsigned __int8 *)v3 + 21);
          v60 = 2 * v59 + 34;
          if ( v7 < v60 )
            goto LABEL_52;
          v23 = 0;
          if ( *((_BYTE *)v3 + 21) )
          {
            v61 = v3 + 11;
            while ( *v61 )
            {
              ++v23;
              ++v61;
              if ( v23 >= v59 )
                goto LABEL_175;
            }
            goto LABEL_64;
          }
LABEL_175:
          v62 = *((unsigned __int8 *)v3 + 21);
          v13 = (__int64)v3 + (unsigned int)(2 * v62 + 22) + 8;
          v63 = *(_DWORD *)v13;
          if ( (unsigned int)(*(_DWORD *)v13 - 1) <= 0x3FF )
          {
            v8 = v60 + 8 * v63;
            if ( v7 >= v8 )
            {
              v64 = 0;
              if ( v63 )
              {
                v65 = (unsigned int)(2 * v62 + 26);
                while ( 1 )
                {
                  v66 = v65 + 8LL * v64;
                  if ( *(unsigned __int16 *)((char *)v3 + v66 + 12) )
                    break;
                  if ( ++v64 >= v63 )
                    goto LABEL_36;
                }
                if ( !a3 )
                  return 0;
                v26 = v66 + (_DWORD)v3 + 8 - a1 + 4;
LABEL_66:
                *a3 = v26;
                return 0;
              }
              goto LABEL_36;
            }
          }
          goto LABEL_30;
        }
        v45 = v44 - 1;
        if ( !v45 )
        {
          v8 = 24;
          if ( v7 < 0x18 )
            goto LABEL_25;
          if ( !v3[6] )
          {
            if ( v3[10] )
            {
              if ( !a3 )
                return 0;
              v12 = (_DWORD)v3 - a1 + 20;
              goto LABEL_27;
            }
            goto LABEL_37;
          }
          goto LABEL_44;
        }
        v46 = v45 - 1;
        if ( v46 )
        {
          v47 = v46 - 1;
          if ( v47 )
          {
            if ( v47 != 1 )
              goto LABEL_130;
            if ( v7 < 0x1A )
              goto LABEL_25;
            LODWORD(v17) = (_DWORD)v3 + 8;
            if ( v3[6] )
              goto LABEL_40;
            v21 = (_DWORD)v3 + 16;
            v48 = *((unsigned __int8 *)v3 + 21);
            v49 = 2 * v48 + 26;
            if ( v7 < v49 )
              goto LABEL_52;
            v23 = 0;
            if ( *((_BYTE *)v3 + 21) )
            {
              v50 = v3 + 11;
              while ( *v50 )
              {
                ++v23;
                ++v50;
                if ( v23 >= v48 )
                  goto LABEL_138;
              }
              goto LABEL_64;
            }
LABEL_138:
            v51 = *((unsigned __int8 *)v3 + 21);
            v52 = (unsigned int *)((char *)v3 + (unsigned int)(2 * v51 + 14) + 8);
            v53 = *v52;
            if ( !*v52 || (v8 = v49 + 8 * v53, v7 < v8) )
            {
              if ( !a3 )
                return 0;
              v26 = (_DWORD)v52 - a1;
              goto LABEL_66;
            }
            v54 = 0;
            if ( !v53 )
              goto LABEL_36;
            while ( 1 )
            {
              v13 = (__int64)&v3[4 * v54 + 4] + (unsigned int)(2 * v51 + 18);
              if ( *(_QWORD *)v13 > 0xFFFFFFFFuLL )
                break;
              if ( ++v54 >= v53 )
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
            v21 = (_DWORD)v3 + 16;
            v55 = *((unsigned __int8 *)v3 + 21);
            v8 = 2 * v55 + 34;
            if ( v7 < v8 )
              goto LABEL_52;
            v23 = 0;
            if ( *((_BYTE *)v3 + 21) )
            {
              v56 = v3 + 11;
              while ( *v56 )
              {
                ++v23;
                ++v56;
                if ( v23 >= v55 )
                  goto LABEL_153;
              }
              goto LABEL_64;
            }
LABEL_153:
            v13 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 11];
            if ( (unsigned __int64)(*(_QWORD *)v13 + 1LL) <= 0x100000000LL )
              goto LABEL_36;
          }
          goto LABEL_30;
        }
        if ( v7 < 0x2A )
          goto LABEL_25;
        v19 = (__int64)(v3 + 4);
        if ( v3[6] )
          goto LABEL_48;
        v21 = (_DWORD)v3 + 16;
        v57 = *((unsigned __int8 *)v3 + 21);
        v8 = 2 * v57 + 42;
        if ( v7 < v8 )
          goto LABEL_52;
        v23 = 0;
        if ( *((_BYTE *)v3 + 21) )
        {
          v58 = v3 + 11;
          while ( *v58 )
          {
            ++v23;
            ++v58;
            if ( v23 >= v57 )
              goto LABEL_58;
          }
          goto LABEL_64;
        }
        goto LABEL_58;
      }
      if ( v7 < 0x18 )
        goto LABEL_25;
      LODWORD(v17) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_40;
      v21 = (_DWORD)v3 + 16;
      v69 = *((unsigned __int8 *)v3 + 21);
      v70 = 2 * v69 + 24;
      if ( v7 < v70 )
        goto LABEL_52;
      v23 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v71 = v3 + 11;
        while ( *v71 )
        {
          ++v23;
          ++v71;
          if ( v23 >= v69 )
            goto LABEL_199;
        }
        goto LABEL_64;
      }
    }
    else
    {
      if ( v7 < 0x18 )
        goto LABEL_25;
      LODWORD(v17) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_40;
      v21 = (_DWORD)v3 + 16;
      v74 = *((unsigned __int8 *)v3 + 21);
      v70 = 2 * v74 + 24;
      if ( v7 < v70 )
        goto LABEL_52;
      v23 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v75 = v3 + 11;
        while ( *v75 )
        {
          ++v23;
          ++v75;
          if ( v23 >= v74 )
            goto LABEL_199;
        }
        goto LABEL_64;
      }
    }
LABEL_199:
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
    v21 = (_DWORD)v3 + 16;
    v38 = *((unsigned __int8 *)v3 + 21);
    v8 = 2 * v38 + 22;
    if ( v7 < v8 )
      goto LABEL_52;
    v23 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v39 = v3 + 11;
      while ( *v39 )
      {
        ++v23;
        ++v39;
        if ( v23 >= v38 )
          goto LABEL_36;
      }
      goto LABEL_64;
    }
    goto LABEL_36;
  }
  if ( v11 <= 5 )
  {
    if ( v11 != 5 )
    {
      if ( *v3 )
      {
        if ( v11 <= 2 )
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
              LODWORD(v17) = (_DWORD)v3 + 12 + 8 * v16;
              if ( v3[4 * v16 + 8] )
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
        if ( !v3[6] )
          goto LABEL_37;
LABEL_44:
        if ( !a3 )
          return 0;
        v12 = (_DWORD)v3 - a1 + 12;
        goto LABEL_27;
      }
LABEL_130:
      v8 = *((_DWORD *)v3 + 1);
      goto LABEL_37;
    }
    if ( v7 < 0x2A )
      goto LABEL_25;
    v19 = (__int64)(v3 + 4);
    if ( v3[6] )
    {
LABEL_48:
      if ( a3 )
      {
        v20 = v19 - a1 + 4;
LABEL_50:
        *a3 = v20;
      }
      return 0;
    }
    v21 = (_DWORD)v3 + 16;
    v22 = *((unsigned __int8 *)v3 + 21);
    v8 = 2 * v22 + 42;
    if ( v7 < v8 )
    {
LABEL_52:
      if ( !a3 )
        return 0;
      v15 = v21 - a1 + 5;
      goto LABEL_32;
    }
    v23 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v24 = v3 + 11;
      while ( *v24 )
      {
        ++v23;
        ++v24;
        if ( v23 >= v22 )
          goto LABEL_58;
      }
LABEL_64:
      if ( !a3 )
        return 0;
      v26 = v21 + 2 * v23 + 6 - a1;
      goto LABEL_66;
    }
LABEL_58:
    v13 = v19 + 2 * (unsigned int)*(unsigned __int8 *)(v19 + 13) + 14;
    v25 = *(_QWORD *)v13;
    if ( (unsigned __int64)(*(_QWORD *)v13 + 1LL) <= 0x100000000LL )
    {
      if ( (unsigned __int64)(*(_QWORD *)(v13 + 8) + 1LL) <= 0x100000000LL )
        goto LABEL_60;
LABEL_67:
      if ( !a3 )
        return 0;
      v15 = v13 - a1 + 8;
      goto LABEL_32;
    }
    goto LABEL_30;
  }
  v27 = v11 - 6;
  if ( !v27 )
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
  v28 = v27 - 1;
  if ( v28 )
  {
    v29 = v28 - 1;
    if ( !v29 )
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
LABEL_227:
          if ( !a3 )
            return 0;
          v32 = (_DWORD)v76 - a1 + 2;
LABEL_86:
          *a3 = v32;
          return 0;
        }
        if ( *v76 )
        {
          if ( *v76 == 1 )
          {
            v78 = 12;
LABEL_226:
            if ( v77 < v78 )
              goto LABEL_227;
            goto LABEL_236;
          }
          if ( *v76 == 3 )
          {
            v78 = 36;
            goto LABEL_226;
          }
          v78 = (unsigned __int16)v76[1];
        }
        else
        {
          v78 = 14;
          if ( v77 < 0xE )
            goto LABEL_227;
          v79 = v76 + 7;
          for ( i = 0; i < (unsigned __int16)v76[6]; v79 = (unsigned __int16 *)((char *)v79 + (unsigned int)v82 + 2) )
          {
            v81 = v78 + 2;
            if ( v77 < v81 )
              goto LABEL_227;
            v82 = *v79;
            if ( !*v79 )
            {
              if ( !a3 )
                return 0;
              v20 = (_DWORD)v79 - a1;
              goto LABEL_50;
            }
            v78 = v82 + v81;
            if ( v77 < v78 )
              goto LABEL_227;
            ++i;
          }
          v10 = v5 - 4;
        }
LABEL_236:
        if ( v77 != v78 )
          goto LABEL_227;
      }
    }
    if ( v29 != 1 )
      goto LABEL_130;
    if ( v7 < 0x10 )
      goto LABEL_25;
    LODWORD(v13) = (_DWORD)v3 + 12;
    v30 = *((_DWORD *)v3 + 3);
    if ( v30 - 1 <= 0x3FF )
    {
      v8 = 8 * v30 + 16;
      if ( v7 >= v8 )
      {
        v31 = 0;
        if ( v30 )
        {
          while ( 1 )
          {
            v17 = (__int64)&v3[4 * v31 + 8];
            if ( *(_WORD *)(v17 + 4) )
              goto LABEL_40;
            if ( ++v31 >= v30 )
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
    v21 = (_DWORD)v3 + 16;
    v33 = *((unsigned __int8 *)v3 + 21);
    v34 = 2 * v33 + 76;
    if ( v7 < v34 )
      goto LABEL_52;
    v23 = 0;
    if ( *((_BYTE *)v3 + 21) )
    {
      v35 = v3 + 11;
      while ( *v35 )
      {
        ++v23;
        ++v35;
        if ( v23 >= v33 )
          goto LABEL_92;
      }
      goto LABEL_64;
    }
LABEL_92:
    v13 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 11];
    if ( (unsigned __int64)(*(_QWORD *)v13 + 1LL) <= 0x100000000LL )
    {
      if ( (unsigned __int64)(*(_QWORD *)(v13 + 8) + 1LL) > 0x100000000LL )
        goto LABEL_67;
      if ( !*(_DWORD *)(v13 + 16) && *(_QWORD *)v13 != -1LL )
        goto LABEL_62;
      v19 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 21];
      if ( *(_WORD *)(v19 + 4) )
        goto LABEL_48;
      v21 = v19 + 8;
      v36 = *(unsigned __int8 *)(v19 + 13);
      v8 = v34 + 2 * v36;
      if ( v7 < v8 )
        goto LABEL_52;
      v23 = 0;
      if ( *(_BYTE *)(v19 + 13) )
      {
        v37 = (_WORD *)(v19 + 14);
        while ( *v37 )
        {
          ++v23;
          ++v37;
          if ( v23 >= v36 )
            goto LABEL_102;
        }
        goto LABEL_64;
      }
LABEL_102:
      v13 = v19 + 2 * (unsigned int)*(unsigned __int8 *)(v19 + 13) + 14;
      v25 = *(_QWORD *)v13;
      if ( (unsigned __int64)(*(_QWORD *)v13 + 1LL) <= 0x100000000LL )
      {
        if ( (unsigned __int64)(*(_QWORD *)(v13 + 8) + 1LL) > 0x100000000LL )
        {
          if ( !a3 )
            return 0;
          v15 = v13 - a1 + 8;
          goto LABEL_32;
        }
LABEL_60:
        if ( !*(_DWORD *)(v13 + 16) && v25 != -1 )
        {
LABEL_62:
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
    v32 = (_DWORD)v3 + 8 - a1 + 4;
    goto LABEL_86;
  }
  return 0;
}
