/*
 * XREFs of NtfsIsCorruptionRecordWellFormed @ 0x1C01A6BA0
 * Callers:
 *     NtfsInitiateRepair @ 0x1C0044040 (NtfsInitiateRepair.c)
 *     NtfsCorruptionHandling @ 0x1C013F1AC (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C019F4C0 (NtfsCorruptLogDecideCorruptionBatch.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsCorruptionRecordWellFormed(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned __int16 *v3; // r9
  unsigned int v5; // esi
  __int16 v6; // cx
  unsigned int v7; // r11d
  unsigned int v8; // edi
  unsigned int v9; // r13d
  unsigned int v10; // r14d
  unsigned int v11; // ecx
  int v12; // r9d
  __int64 v13; // rcx
  unsigned int v14; // esi
  int v15; // ecx
  int v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rbx
  int v21; // ecx
  unsigned int v22; // ebp
  unsigned int v23; // eax
  _WORD *v24; // rsi
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // esi
  int v29; // ebx
  bool v30; // zf
  unsigned int v31; // esi
  unsigned int v32; // r15d
  _WORD *v33; // rbx
  unsigned int v34; // r14d
  _WORD *v35; // rbp
  _WORD *v36; // rcx
  unsigned int v37; // ebx
  unsigned int v38; // r11d
  unsigned int v39; // esi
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
  unsigned int v50; // esi
  _WORD *v51; // r11
  __int64 v52; // r14
  unsigned __int16 *v53; // rax
  unsigned int v54; // ebx
  unsigned int v55; // esi
  unsigned int v56; // esi
  _WORD *v57; // rbx
  unsigned int v58; // ebp
  _WORD *v59; // rsi
  unsigned int v60; // ebx
  unsigned int v61; // r14d
  _WORD *v62; // r11
  __int64 v63; // r15
  unsigned int v64; // esi
  unsigned int v65; // ebx
  unsigned int v66; // esi
  _WORD *v67; // rbx
  unsigned int v68; // esi
  unsigned int v69; // r11d
  _WORD *v70; // rbx
  unsigned int v71; // ebp
  _WORD *v72; // rsi
  unsigned int v73; // esi
  _WORD *v74; // rbx
  bool v75; // cf
  unsigned __int16 *v76; // r9
  int v77; // esi
  unsigned int v78; // r11d
  unsigned __int16 v79; // di
  unsigned int v81; // [rsp+30h] [rbp+8h]
  unsigned int v82; // [rsp+38h] [rbp+10h]

  v3 = (unsigned __int16 *)(a1 + 24);
  if ( a2 && (*a2 < 0x20u || *(_DWORD *)(a1 + 4) > *a2) || (v5 = *(_DWORD *)(a1 + 4), v81 = v5, v5 < 0x20) )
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
  v7 = 8;
  v8 = *((_DWORD *)v3 + 1);
  v9 = *(_DWORD *)(a1 + 28) + 24;
  if ( v8 < 8 || (v10 = v5 - 4, v82 = v5 - 4, v9 > v5 - 4) && v9 != v5 )
  {
    if ( !a3 )
      return 0;
    v12 = (_DWORD)v3 - a1 + 4;
    goto LABEL_27;
  }
  v11 = *v3;
  if ( v11 > 0xA )
  {
    v41 = v11 - 11;
    if ( v41 )
    {
      v42 = v41 - 1;
      if ( !v42 )
      {
        if ( v8 < 0x2E )
          goto LABEL_25;
        v20 = (__int64)(v3 + 4);
        if ( v3[6] )
          goto LABEL_47;
        v21 = (_DWORD)v3 + 16;
        v71 = *((unsigned __int8 *)v3 + 21);
        v7 = 2 * v71 + 46;
        if ( v8 < v7 )
          goto LABEL_50;
        v23 = 0;
        if ( *((_BYTE *)v3 + 21) )
        {
          v72 = v3 + 11;
          while ( *v72 )
          {
            ++v23;
            ++v72;
            if ( v23 >= v71 )
              goto LABEL_56;
          }
          goto LABEL_62;
        }
        goto LABEL_56;
      }
      v43 = v42 - 1;
      if ( v43 )
      {
        v44 = v43 - 1;
        if ( v44 )
        {
          v45 = v44 - 1;
          if ( !v45 )
          {
            if ( v8 < 0x22 )
              goto LABEL_25;
            LODWORD(v17) = (_DWORD)v3 + 8;
            if ( v3[6] )
              goto LABEL_37;
            v21 = (_DWORD)v3 + 16;
            v60 = *((unsigned __int8 *)v3 + 21);
            v61 = 2 * v60 + 34;
            if ( v8 < v61 )
              goto LABEL_50;
            v23 = 0;
            if ( *((_BYTE *)v3 + 21) )
            {
              v62 = v3 + 11;
              while ( *v62 )
              {
                ++v23;
                ++v62;
                if ( v23 >= v60 )
                  goto LABEL_181;
              }
              goto LABEL_62;
            }
LABEL_181:
            v63 = *((unsigned __int8 *)v3 + 21);
            v13 = (__int64)&v3[v63 + 15];
            v64 = *(_DWORD *)v13;
            if ( (unsigned int)(*(_DWORD *)v13 - 1) > 0x3FF )
              goto LABEL_30;
            v7 = v61 + 8 * v64;
            if ( v8 < v7 )
              goto LABEL_30;
            v65 = 0;
            if ( v64 )
            {
              while ( 1 )
              {
                v18 = (__int64)&v3[4 * v65 + 17 + v63];
                if ( *(_WORD *)(v18 + 4) )
                  goto LABEL_42;
                if ( ++v65 >= v64 )
                  goto LABEL_102;
              }
            }
            goto LABEL_102;
          }
          v46 = v45 - 1;
          if ( !v46 )
          {
            v7 = 24;
            if ( v8 < 0x18 )
              goto LABEL_25;
            LODWORD(v18) = (_DWORD)v3 + 8;
            if ( v3[6] )
              goto LABEL_42;
            v18 = (__int64)(v3 + 8);
            goto LABEL_41;
          }
          v47 = v46 - 1;
          if ( !v47 )
          {
            if ( v8 < 0x2A )
              goto LABEL_25;
            v20 = (__int64)(v3 + 4);
            if ( v3[6] )
              goto LABEL_47;
            v21 = (_DWORD)v3 + 16;
            v58 = *((unsigned __int8 *)v3 + 21);
            v7 = 2 * v58 + 42;
            if ( v8 < v7 )
              goto LABEL_50;
            v23 = 0;
            if ( *((_BYTE *)v3 + 21) )
            {
              v59 = v3 + 11;
              while ( *v59 )
              {
                ++v23;
                ++v59;
                if ( v23 >= v58 )
                  goto LABEL_56;
              }
              goto LABEL_62;
            }
            goto LABEL_56;
          }
          v48 = v47 - 1;
          if ( v48 )
          {
            if ( v48 != 1 )
              goto LABEL_138;
            if ( v8 < 0x1A )
              goto LABEL_25;
            LODWORD(v17) = (_DWORD)v3 + 8;
            if ( v3[6] )
              goto LABEL_37;
            v21 = (_DWORD)v3 + 16;
            v49 = *((unsigned __int8 *)v3 + 21);
            v50 = 2 * v49 + 26;
            if ( v8 < v50 )
              goto LABEL_50;
            v23 = 0;
            if ( *((_BYTE *)v3 + 21) )
            {
              v51 = v3 + 11;
              while ( *v51 )
              {
                ++v23;
                ++v51;
                if ( v23 >= v49 )
                  goto LABEL_146;
              }
              goto LABEL_62;
            }
LABEL_146:
            v52 = *((unsigned __int8 *)v3 + 21);
            v53 = &v3[v52 + 11];
            v54 = *(_DWORD *)v53;
            if ( *(_DWORD *)v53 )
            {
              v7 = v50 + 8 * v54;
              if ( v8 >= v7 )
              {
                v55 = 0;
                if ( !v54 )
                  goto LABEL_102;
                while ( 1 )
                {
                  v53 = &v3[4 * v55 + 13 + v52];
                  if ( *(_QWORD *)v53 > 0xFFFFFFFFuLL )
                    break;
                  if ( ++v55 >= v54 )
                    goto LABEL_102;
                }
              }
            }
            if ( !a3 )
              return 0;
            v19 = (_DWORD)v53 - a1;
LABEL_44:
            *a3 = v19;
            return 0;
          }
          if ( v8 < 0x22 )
            goto LABEL_25;
          LODWORD(v17) = (_DWORD)v3 + 8;
          if ( !v3[6] )
          {
            v21 = (_DWORD)v3 + 16;
            v56 = *((unsigned __int8 *)v3 + 21);
            v7 = 2 * v56 + 34;
            if ( v8 < v7 )
              goto LABEL_50;
            v23 = 0;
            if ( *((_BYTE *)v3 + 21) )
            {
              v57 = v3 + 11;
              while ( *v57 )
              {
                ++v23;
                ++v57;
                if ( v23 >= v56 )
                  goto LABEL_161;
              }
              goto LABEL_62;
            }
LABEL_161:
            v13 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 11];
            if ( (unsigned __int64)(*(_QWORD *)v13 + 1LL) > 0x100000000LL )
              goto LABEL_30;
            goto LABEL_103;
          }
        }
        else
        {
          if ( v8 < 0x16 )
            goto LABEL_25;
          LODWORD(v17) = (_DWORD)v3 + 8;
          if ( !v3[6] )
          {
            v21 = (_DWORD)v3 + 16;
            v66 = *((unsigned __int8 *)v3 + 21);
            v7 = 2 * v66 + 22;
            if ( v8 < v7 )
              goto LABEL_50;
            v23 = 0;
            if ( *((_BYTE *)v3 + 21) )
            {
              v67 = v3 + 11;
              while ( *v67 )
              {
                ++v23;
                ++v67;
                if ( v23 >= v66 )
                  goto LABEL_103;
              }
              goto LABEL_62;
            }
            goto LABEL_103;
          }
        }
LABEL_37:
        if ( a3 )
        {
          v15 = v17 - a1 + 4;
          goto LABEL_32;
        }
        return 0;
      }
      if ( v8 < 0x18 )
        goto LABEL_25;
      LODWORD(v17) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_37;
      v21 = (_DWORD)v3 + 16;
      v68 = *((unsigned __int8 *)v3 + 21);
      v69 = 2 * v68 + 24;
      if ( v8 < v69 )
        goto LABEL_50;
      v23 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v70 = v3 + 11;
        while ( *v70 )
        {
          ++v23;
          ++v70;
          if ( v23 >= v68 )
            goto LABEL_202;
        }
        goto LABEL_62;
      }
    }
    else
    {
      if ( v8 < 0x18 )
        goto LABEL_25;
      LODWORD(v17) = (_DWORD)v3 + 8;
      if ( v3[6] )
        goto LABEL_37;
      v21 = (_DWORD)v3 + 16;
      v73 = *((unsigned __int8 *)v3 + 21);
      v69 = 2 * v73 + 24;
      if ( v8 < v69 )
        goto LABEL_50;
      v23 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v74 = v3 + 11;
        while ( *v74 )
        {
          ++v23;
          ++v74;
          if ( v23 >= v73 )
            goto LABEL_202;
        }
        goto LABEL_62;
      }
    }
LABEL_202:
    v7 = v3[*((unsigned __int8 *)v3 + 21) + 11] + v69;
    if ( v8 < v7 )
      goto LABEL_25;
    goto LABEL_103;
  }
  if ( v11 == 10 )
  {
    if ( v8 < 0x16 )
      goto LABEL_25;
    LODWORD(v17) = (_DWORD)v3 + 8;
    if ( !v3[6] )
    {
      v21 = (_DWORD)v3 + 16;
      v39 = *((unsigned __int8 *)v3 + 21);
      v7 = 2 * v39 + 22;
      if ( v8 < v7 )
        goto LABEL_50;
      v23 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v40 = v3 + 11;
        while ( *v40 )
        {
          ++v23;
          ++v40;
          if ( v23 >= v39 )
            goto LABEL_103;
        }
        goto LABEL_62;
      }
      goto LABEL_103;
    }
    goto LABEL_37;
  }
  if ( v11 > 5 )
  {
    v25 = v11 - 6;
    if ( v25 )
    {
      v26 = v25 - 1;
      if ( v26 )
      {
        v27 = v26 - 1;
        if ( !v27 )
        {
          v30 = v8 == 16;
          if ( v8 < 0x10 )
            goto LABEL_25;
          goto LABEL_105;
        }
        if ( v27 != 1 )
          goto LABEL_138;
        if ( v8 < 0x10 )
          goto LABEL_25;
        LODWORD(v13) = (_DWORD)v3 + 12;
        v28 = *((_DWORD *)v3 + 3);
        if ( v28 - 1 > 0x3FF )
          goto LABEL_30;
        v7 = 8 * v28 + 16;
        if ( v8 < v7 )
          goto LABEL_30;
        v29 = 0;
        if ( !v28 )
          goto LABEL_103;
        while ( 1 )
        {
          v17 = (__int64)&v3[4 * v29 + 8];
          if ( *(_WORD *)(v17 + 4) )
            goto LABEL_37;
          if ( ++v29 >= v28 )
            goto LABEL_103;
        }
      }
      if ( v8 < 0x4C )
        goto LABEL_25;
      if ( v3[6] )
      {
        if ( a3 )
          *a3 = (_DWORD)v3 + 8 - a1 + 4;
        return 0;
      }
      v21 = (_DWORD)v3 + 16;
      v31 = *((unsigned __int8 *)v3 + 21);
      v32 = 2 * v31 + 76;
      if ( v8 < v32 )
        goto LABEL_50;
      v23 = 0;
      if ( *((_BYTE *)v3 + 21) )
      {
        v33 = v3 + 11;
        while ( *v33 )
        {
          ++v23;
          ++v33;
          if ( v23 >= v31 )
            goto LABEL_88;
        }
        goto LABEL_62;
      }
LABEL_88:
      v13 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 11];
      if ( (unsigned __int64)(*(_QWORD *)v13 + 1LL) > 0x100000000LL )
        goto LABEL_30;
      if ( (unsigned __int64)(*(_QWORD *)(v13 + 8) + 1LL) > 0x100000000LL )
        goto LABEL_64;
      if ( !*(_DWORD *)(v13 + 16) && *(_QWORD *)v13 != -1LL )
        goto LABEL_60;
      v20 = (__int64)&v3[*((unsigned __int8 *)v3 + 21) + 21];
      if ( *(_WORD *)(v20 + 4) )
        goto LABEL_47;
      v21 = v20 + 8;
      v34 = *(unsigned __int8 *)(v20 + 13);
      v7 = v32 + 2 * v34;
      if ( v8 < v7 )
        goto LABEL_50;
      v23 = 0;
      if ( *(_BYTE *)(v20 + 13) )
      {
        v35 = (_WORD *)(v20 + 14);
        while ( *v35 )
        {
          ++v23;
          ++v35;
          if ( v23 >= v34 )
            goto LABEL_98;
        }
        goto LABEL_62;
      }
LABEL_98:
      v13 = v20 + 14 + 2LL * *(unsigned __int8 *)(v20 + 13);
      if ( (unsigned __int64)(*(_QWORD *)v13 + 1LL) > 0x100000000LL )
        goto LABEL_30;
      if ( (unsigned __int64)(*(_QWORD *)(v13 + 8) + 1LL) > 0x100000000LL )
        goto LABEL_64;
      if ( !*(_DWORD *)(v13 + 16) && *(_QWORD *)v13 != -1LL )
      {
LABEL_60:
        if ( a3 )
        {
          v15 = v13 - a1 + 16;
          goto LABEL_32;
        }
        return 0;
      }
LABEL_102:
      v10 = v82;
      goto LABEL_103;
    }
    v7 = 20;
    if ( v8 < 0x14 )
      goto LABEL_25;
    if ( *((_QWORD *)v3 + 1) > 0xFFFFFFFFuLL )
    {
      if ( !a3 )
        return 0;
      v12 = (_DWORD)v3 - a1 + 8;
    }
    else
    {
      if ( *((_DWORD *)v3 + 4) )
        goto LABEL_104;
      if ( !a3 )
        return 0;
      v12 = (_DWORD)v3 - a1 + 16;
    }
LABEL_27:
    *a3 = v12;
    return 0;
  }
  if ( v11 == 5 )
  {
    if ( v8 < 0x2A )
      goto LABEL_25;
    v20 = (__int64)(v3 + 4);
    if ( v3[6] )
    {
LABEL_47:
      if ( a3 )
        *a3 = v20 - a1 + 4;
      return 0;
    }
    v21 = (_DWORD)v3 + 16;
    v22 = *((unsigned __int8 *)v3 + 21);
    v7 = 2 * v22 + 42;
    if ( v8 < v7 )
    {
LABEL_50:
      if ( a3 )
      {
        v15 = v21 - a1 + 5;
        goto LABEL_32;
      }
      return 0;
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
          goto LABEL_56;
      }
LABEL_62:
      if ( !a3 )
        return 0;
      v19 = v21 + 2 * v23 + 6 - a1;
      goto LABEL_44;
    }
LABEL_56:
    v13 = v20 + 14 + 2LL * *(unsigned __int8 *)(v20 + 13);
    if ( (unsigned __int64)(*(_QWORD *)v13 + 1LL) > 0x100000000LL )
      goto LABEL_30;
    if ( (unsigned __int64)(*(_QWORD *)(v13 + 8) + 1LL) <= 0x100000000LL )
    {
      if ( !*(_DWORD *)(v13 + 16) && *(_QWORD *)v13 != -1LL )
        goto LABEL_60;
LABEL_103:
      v5 = v81;
      goto LABEL_104;
    }
LABEL_64:
    if ( a3 )
    {
      v15 = v13 - a1 + 8;
      goto LABEL_32;
    }
    return 0;
  }
  if ( !*v3 )
  {
LABEL_138:
    v7 = *((_DWORD *)v3 + 1);
    goto LABEL_104;
  }
  if ( v11 <= 2 )
    goto LABEL_104;
  if ( v11 != 3 )
  {
    if ( v8 < 0xC )
    {
LABEL_25:
      if ( !a3 )
        return 0;
      v12 = (_DWORD)v3 - a1 + 4;
      goto LABEL_27;
    }
    LODWORD(v13) = (_DWORD)v3 + 8;
    v14 = *((_DWORD *)v3 + 2);
    if ( v14 - 1 > 0x3FF || (v7 = 8 * v14 + 12, v8 < v7) )
    {
LABEL_30:
      if ( a3 )
      {
        v15 = v13 - a1;
        goto LABEL_32;
      }
      return 0;
    }
    v16 = 0;
    if ( v14 )
    {
      while ( 1 )
      {
        v17 = (__int64)&v3[4 * v16 + 6];
        if ( *(_WORD *)(v17 + 4) )
          goto LABEL_37;
        if ( ++v16 >= v14 )
          goto LABEL_103;
      }
    }
    goto LABEL_103;
  }
  v7 = 16;
  if ( v8 < 0x10 )
    goto LABEL_25;
  v18 = (__int64)(v3 + 4);
LABEL_41:
  if ( *(_WORD *)(v18 + 4) )
  {
LABEL_42:
    if ( !a3 )
      return 0;
    v19 = v18 - a1 + 4;
    goto LABEL_44;
  }
LABEL_104:
  v30 = v8 == v7;
LABEL_105:
  if ( !v30 )
    goto LABEL_25;
  while ( v9 < v5 )
  {
    v36 = (_WORD *)(a1 + v9);
    v37 = (unsigned __int16)v36[1];
    v9 += v37;
    if ( (unsigned __int16)v37 < 4u || v9 > v10 && v9 != v5 )
    {
LABEL_223:
      if ( a3 )
      {
        v15 = (_DWORD)v36 - a1 + 2;
LABEL_32:
        *a3 = v15;
      }
      return 0;
    }
    if ( *v36 )
    {
      if ( *v36 == 1 )
      {
        v38 = 12;
        v75 = (unsigned __int16)v37 < 0xCu;
      }
      else
      {
        if ( *v36 != 3 )
        {
          v38 = (unsigned __int16)v36[1];
          goto LABEL_232;
        }
        v38 = 36;
        v75 = (unsigned __int16)v37 < 0x24u;
      }
      if ( v75 )
        goto LABEL_223;
    }
    else
    {
      v38 = 14;
      if ( (unsigned __int16)v37 < 0xEu )
        goto LABEL_223;
      v76 = v36 + 7;
      v77 = 0;
      if ( v36[6] )
      {
        do
        {
          v78 = v38 + 2;
          if ( v37 < v78 )
            goto LABEL_223;
          v79 = *v76;
          if ( !*v76 )
          {
            if ( !a3 )
              return 0;
            v12 = (_DWORD)v76 - a1;
            goto LABEL_27;
          }
          v38 = v79 + v78;
          if ( v37 < v38 )
            goto LABEL_223;
          v76 = (unsigned __int16 *)((char *)v76 + v79 + 2);
        }
        while ( ++v77 < (unsigned int)(unsigned __int16)v36[6] );
      }
      v5 = v81;
    }
LABEL_232:
    if ( v37 != v38 )
      goto LABEL_223;
  }
  return 1;
}
