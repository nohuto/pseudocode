/*
 * XREFs of NtfsCheckAttributeRecord @ 0x1C00BAC60
 * Callers:
 *     NtfsCheckFileRecord @ 0x1C00BAAB0 (NtfsCheckFileRecord.c)
 * Callees:
 *     NtfsCheckFileName @ 0x1C0006C20 (NtfsCheckFileName.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsCheckFileNameIndexEntries @ 0x1C0035FB8 (NtfsCheckFileNameIndexEntries.c)
 *     NtfsCheckViewIndexEntries @ 0x1C0036028 (NtfsCheckViewIndexEntries.c)
 */

char __fastcall NtfsCheckAttributeRecord(__int64 a1, __int64 a2, int *a3, int a4, unsigned int *a5, int *a6)
{
  __int64 v6; // r9
  unsigned int v10; // edi
  __int64 v11; // rbp
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // rdx
  unsigned __int64 v15; // r14
  unsigned __int16 v16; // r9
  unsigned __int8 v17; // r8
  unsigned __int64 v18; // rbx
  unsigned int v19; // ecx
  char v20; // r11
  int v21; // r15d
  unsigned int v22; // r10d
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rcx
  unsigned int v25; // ecx
  __int64 v26; // rax
  __int64 v27; // r14
  unsigned __int64 v28; // r10
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rdx
  char v32; // al
  char *v33; // rdx
  char *v34; // rdx
  int v35; // ebx
  __int64 v36; // rax
  __int64 v37; // rbx
  unsigned int v38; // r12d
  char *v39; // rbp
  char *v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rcx
  unsigned int v43; // edx
  int *v44; // r10
  unsigned int v45; // edi
  unsigned int v46; // edi
  unsigned int v47; // edi
  unsigned int v48; // r9d
  char v49; // cl
  int v50; // esi
  bool v51; // zf
  int v52; // r8d
  unsigned __int64 v53; // rcx
  __int64 v54; // rcx
  unsigned int *v55; // rdi
  unsigned int v56; // r11d
  char v57; // bp
  __int64 v58; // r9
  unsigned int v59; // r8d
  char *v60; // r8
  __int64 v61; // rcx
  char *v62; // rbx
  char *v63; // rdx
  __int64 v64; // rcx
  int v65; // r9d
  __int16 v66; // cx
  unsigned int v67; // eax
  int v68; // r8d
  int *v69; // rcx
  unsigned __int64 v70; // [rsp+20h] [rbp-58h]
  __int64 v71; // [rsp+28h] [rbp-50h]
  __int64 v72; // [rsp+30h] [rbp-48h]
  __int64 v73; // [rsp+80h] [rbp+8h] BYREF
  __int64 v74; // [rsp+90h] [rbp+18h]
  int v75; // [rsp+98h] [rbp+20h] BYREF

  v75 = a4;
  v6 = *(unsigned int *)(a1 + 352);
  v10 = *a3;
  if ( !*a3 || (v10 & 0xF) != 0 || v10 >> 4 > 0x11 || (v11 = (v10 >> 4) - 1, dword_1C0054E80[40 * v11] != v10) )
  {
    *a5 = 15;
    return 0;
  }
  v12 = a2 + *(unsigned int *)(a2 + 24);
  v13 = (unsigned int)a3[1];
  if ( v13 != ((v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
    *a5 = v10 + 1;
    return 0;
  }
  v15 = (unsigned __int64)a3 + v13;
  v70 = (unsigned __int64)a3 + v13;
  if ( (unsigned int)v13 >= (unsigned int)v6 )
    goto LABEL_122;
  if ( v15 >= a2 + v6 )
    goto LABEL_122;
  v16 = *((_WORD *)a3 + 5);
  if ( (v16 & 1) != 0 )
    goto LABEL_122;
  v17 = *((_BYTE *)a3 + 9);
  v18 = 64LL;
  if ( v17 )
  {
    v19 = 64;
    if ( !*((_BYTE *)a3 + 8) )
      v19 = 24;
    if ( v16 < v19 || v16 + 2 * (unsigned __int64)v17 > v13 )
    {
LABEL_122:
      *a5 = v10 + 2;
      return 0;
    }
  }
  if ( v15 > v12 )
  {
    *a5 = v10 + 3;
    return 0;
  }
  v20 = *((_BYTE *)a3 + 8);
  v21 = 0;
  LOBYTE(v75) = v20;
  if ( v20 )
  {
    if ( v20 != 1 )
    {
      v25 = v10 + 10;
      goto LABEL_26;
    }
    v26 = *(_QWORD *)(a1 + 4664);
    if ( !v26 || (unsigned int)v11 >= 0x11 || (*(_DWORD *)(160 * v11 + v26 + 140) & 0x40) == 0 )
    {
      v27 = *((_QWORD *)a3 + 2);
      v72 = *((_QWORD *)a3 + 3) + 1LL;
      if ( v27 > v72 )
        goto LABEL_120;
      v28 = *((unsigned __int16 *)a3 + 16);
      if ( (unsigned int)v28 >= (unsigned int)v13 )
        goto LABEL_120;
      if ( v17 )
        v18 = v16 + 2LL * v17;
      if ( v28 < v18
        || (v29 = *((_QWORD *)a3 + 7), v29 < 0)
        || (v30 = *((_QWORD *)a3 + 6), v29 > v30)
        || (v31 = *((_QWORD *)a3 + 5), v30 > v31)
        || (*(_DWORD *)(a1 + 472) & (unsigned int)v31) != 0 )
      {
LABEL_120:
        v25 = v10 + 5;
        goto LABEL_26;
      }
      v32 = *((_BYTE *)a3 + v28);
      v33 = (char *)a3 + v28;
      v74 = 0LL;
      if ( !v32 )
      {
LABEL_54:
        if ( v27 != v72 )
        {
          v25 = v10 + 9;
          goto LABEL_26;
        }
LABEL_59:
        if ( !v20 )
        {
          v43 = a3[4];
          v44 = (int *)((char *)a3 + *((unsigned __int16 *)a3 + 10));
          v45 = v10 - 16;
          if ( v45 )
          {
            v46 = v45 - 32;
            if ( v46 )
            {
              v47 = v46 - 64;
              if ( v47 )
              {
                if ( v47 == 32 )
                {
                  if ( v43 >= 0x20 )
                  {
                    v48 = v44[2];
                    if ( v48 < *(_DWORD *)(a1 + 348) )
                      v49 = 9;
                    else
                      v49 = *(_BYTE *)(a1 + 480);
                    v50 = *v44;
                    if ( *v44 == 48 )
                      v51 = v44[1] == 1;
                    else
                      v51 = v50 == 0;
                    if ( v51 )
                    {
                      v52 = *((unsigned __int8 *)v44 + 12);
                      if ( v48 == v52 << v49 )
                      {
                        if ( (unsigned __int8)(v52 - 1) <= 0x3Fu
                          && (v53 = 0x800000008000808BuLL, _bittest64((const __int64 *)&v53, (unsigned int)(v52 - 1)))
                          || (_BYTE)v52 == 0x80 )
                        {
                          v54 = (unsigned int)v44[4];
                          v55 = (unsigned int *)(v44 + 4);
                          v56 = 16;
                          v57 = v44[7] & 1;
                          if ( v57 )
                            v56 = 24;
                          if ( v54 == ((v54 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
                            && (unsigned int)v54 >= 0x10
                            && (v58 = (unsigned int)v44[5], (unsigned int)v54 <= (unsigned int)v58)
                            && (int)v58 - (int)v54 >= v56
                            && (v59 = v44[6], (unsigned int)v58 <= v59)
                            && v59 <= v43 - 16 )
                          {
                            v60 = (char *)v55 + v54;
                            v61 = *(unsigned __int16 *)((char *)v55 + v54 + 8);
                            v62 = (char *)v55 + v58;
                            v63 = &v60[v61];
                            if ( v61 == ((v61 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
                            {
                              LOWORD(v64) = *((_WORD *)v60 + 4);
                              do
                              {
                                v65 = (unsigned __int16)v64;
                                if ( (unsigned __int16)v64 < v56 )
                                  break;
                                if ( v63 < v60 )
                                  break;
                                if ( v63 > v62 )
                                  break;
                                v66 = *((_WORD *)v60 + 6);
                                if ( v66 < 0 )
                                  break;
                                if ( (v66 & 2) == 0 )
                                {
                                  if ( (int)v62 - (int)v63 < v56 )
                                    break;
                                  v67 = *((unsigned __int16 *)v60 + 5);
                                  if ( v67 > v65 - v56 || !(_WORD)v67 )
                                    break;
                                }
                                if ( (v66 & 1) != (v57 != 0) )
                                  break;
                                if ( (v66 & 2) != 0 )
                                {
                                  if ( v50 == 48 && !NtfsCheckFileNameIndexEntries(v55, &v75) )
                                  {
                                    v21 = v75 + 16;
                                    goto LABEL_107;
                                  }
                                  if ( !v50 && !NtfsCheckViewIndexEntries(v55, &v75) )
                                  {
                                    v21 = v75 + 16;
                                    goto LABEL_107;
                                  }
                                  return 1;
                                }
                                v64 = *((unsigned __int16 *)v63 + 4);
                                v60 = v63;
                                v63 += v64;
                              }
                              while ( v64 == ((v64 + 7) & 0xFFFFFFFFFFFFFFF8uLL) );
                            }
                            v68 = (_DWORD)v60 - (_DWORD)v55;
                          }
                          else
                          {
                            v68 = 0;
                          }
                          v21 = v68 + 16;
                        }
                      }
                    }
LABEL_107:
                    *a5 = 144;
                    if ( a6 )
                      *a6 = v21;
                  }
                  else
                  {
                    *a5 = 155;
                  }
                  return 0;
                }
              }
              else if ( v43 < 0xC )
              {
                *a5 = 123;
                return 0;
              }
            }
            else
            {
              if ( v43 < 0x44 )
              {
                *a5 = 59;
                return 0;
              }
              if ( !NtfsCheckFileName(a1, (__int64)a3 + *((unsigned __int16 *)a3 + 10), v43, &v75) )
              {
                v69 = a6;
                *a5 = 48;
                if ( v69 )
                  *v69 = v75;
                return 0;
              }
            }
          }
          else if ( v43 != 72 && v43 != 48 )
          {
            *a5 = 27;
            return 0;
          }
        }
        return 1;
      }
      while ( 1 )
      {
        v34 = v33 + 1;
        v71 = v27;
        v35 = v32 >> 4;
        v36 = v32 & 0xF;
        v37 = v35 & 0xF;
        if ( (unsigned int)v36 > 8 || (unsigned int)v37 > 8 )
          break;
        v38 = v37;
        v73 = 0LL;
        if ( (unsigned __int64)&v34[(unsigned int)v37 + 1 + v36] > v70
          || (v39 = &v34[(unsigned int)v36], *(v39 - 1) < 0) )
        {
          v25 = v10 + 7;
          goto LABEL_26;
        }
        memmove(&v73, v34, (unsigned int)v36);
        v27 += v73;
        v33 = v39;
        if ( (_DWORD)v37 )
        {
          v40 = &v39[v37];
          v41 = 0LL;
          if ( *(v40 - 1) < 0 )
            v41 = -1LL;
          v73 = v41;
          memmove(&v73, v39, v38);
          v33 = v40;
          v42 = v73 + v74;
          v74 = v42;
          if ( v42 != -1 && v27 + v42 - v71 - 1 >= *(_QWORD *)(a1 + 288) )
          {
            v25 = v10 + 8;
            goto LABEL_26;
          }
        }
        v32 = *v33;
        if ( !*v33 )
        {
          v20 = v75;
          goto LABEL_54;
        }
      }
    }
    v25 = v10 + 6;
    goto LABEL_26;
  }
  v22 = a3[4];
  if ( v22 < (unsigned int)v13 )
  {
    v23 = v17 ? v16 + 2LL * v17 : 24LL;
    v24 = *((unsigned __int16 *)a3 + 10);
    if ( v24 >= v23 && v22 + (unsigned int)v24 <= (unsigned int)v13 && v24 == ((v24 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
      goto LABEL_59;
  }
  v25 = v10 + 4;
LABEL_26:
  *a5 = v25;
  return 0;
}
