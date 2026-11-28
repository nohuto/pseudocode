/*
 * XREFs of NtfsCheckAttributeRecord @ 0x1C00D36A0
 * Callers:
 *     NtfsCheckFileRecord @ 0x1C00D34E0 (NtfsCheckFileRecord.c)
 * Callees:
 *     NtfsCheckFileName @ 0x1C000ED10 (NtfsCheckFileName.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 */

char __fastcall NtfsCheckAttributeRecord(__int64 a1, __int64 a2, int *a3, int a4, unsigned int *a5, _DWORD *a6)
{
  __int64 v6; // r10
  __int64 v9; // rdi
  unsigned int v10; // esi
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rbp
  unsigned __int16 v14; // r10
  unsigned __int8 v15; // r8
  unsigned __int64 v16; // r11
  char v17; // r14
  int v18; // r15d
  unsigned int v19; // r9d
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  unsigned int v22; // r8d
  __int64 v23; // rdx
  unsigned int v24; // r9d
  char v25; // cl
  bool v26; // zf
  int v27; // r10d
  unsigned __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rbp
  unsigned int v31; // r11d
  char v32; // di
  __int64 v33; // rdx
  unsigned int v34; // r9d
  _WORD *v35; // r9
  __int64 v36; // rcx
  unsigned __int64 v37; // rbx
  _WORD *v38; // r8
  __int64 v39; // rcx
  int v40; // r10d
  __int16 v41; // cx
  int v42; // r9d
  unsigned int v44; // ecx
  unsigned int v45; // ecx
  __int64 v46; // r12
  unsigned __int64 v47; // r9
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rdx
  char v51; // al
  char *v52; // rdx
  char *v53; // rdx
  int v54; // edi
  __int64 v55; // rax
  __int64 v56; // rdi
  unsigned int v57; // r13d
  char *v58; // r15
  char *v59; // rdi
  __int64 v60; // rcx
  __int64 v61; // rcx
  unsigned int v62; // eax
  _DWORD *v63; // rcx
  __int64 v64; // [rsp+20h] [rbp-58h]
  __int64 v65; // [rsp+28h] [rbp-50h]
  __int64 v66; // [rsp+30h] [rbp-48h]
  __int64 v68; // [rsp+90h] [rbp+18h] BYREF
  int v69; // [rsp+98h] [rbp+20h] BYREF

  v69 = a4;
  v6 = *(unsigned int *)(a1 + 344);
  v9 = a1;
  v10 = *a3;
  if ( !*a3 || (v10 & 0xF) != 0 || v10 >> 4 > 0x11 || dword_1C0050640[40 * (v10 >> 4) - 40] != v10 )
  {
    *a5 = 15;
    return 0;
  }
  v11 = a2 + *(unsigned int *)(a2 + 24);
  v12 = (unsigned int)a3[1];
  if ( v12 != ((v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
    *a5 = v10 + 1;
    return 0;
  }
  v13 = (unsigned __int64)a3 + v12;
  if ( (unsigned int)v12 < (unsigned int)v6 && v13 < a2 + v6 )
  {
    v14 = *((_WORD *)a3 + 5);
    if ( (v14 & 1) == 0 )
    {
      v15 = *((_BYTE *)a3 + 9);
      v16 = 64LL;
      if ( !v15 )
        goto LABEL_10;
      v44 = 64;
      if ( !*((_BYTE *)a3 + 8) )
        v44 = 24;
      if ( v14 >= v44 && v14 + 2 * (unsigned __int64)v15 <= v12 )
      {
LABEL_10:
        if ( v13 > v11 )
        {
          *a5 = v10 + 3;
          return 0;
        }
        v17 = *((_BYTE *)a3 + 8);
        v18 = 0;
        if ( v17 )
        {
          if ( v17 != 1 )
          {
            v45 = v10 + 10;
            goto LABEL_91;
          }
          v46 = *((_QWORD *)a3 + 2);
          v66 = *((_QWORD *)a3 + 3) + 1LL;
          if ( v46 > v66 )
            goto LABEL_98;
          v47 = *((unsigned __int16 *)a3 + 16);
          if ( (unsigned int)v47 >= (unsigned int)v12 )
            goto LABEL_98;
          if ( v15 )
            v16 = v14 + 2LL * v15;
          if ( v47 < v16
            || (v48 = *((_QWORD *)a3 + 7), v48 < 0)
            || (v49 = *((_QWORD *)a3 + 6), v48 > v49)
            || (v50 = *((_QWORD *)a3 + 5), v49 > v50)
            || (*(_DWORD *)(v9 + 464) & (unsigned int)v50) != 0 )
          {
LABEL_98:
            v45 = v10 + 5;
            goto LABEL_91;
          }
          v51 = *((_BYTE *)a3 + v47);
          v52 = (char *)a3 + v47;
          v64 = 0LL;
          if ( v51 )
          {
            while ( 1 )
            {
              v53 = v52 + 1;
              v65 = v46;
              v54 = v51 >> 4;
              v55 = v51 & 0xF;
              v56 = v54 & 0xF;
              if ( (unsigned int)v55 > 8 || (unsigned int)v56 > 8 )
                break;
              v57 = v56;
              v68 = 0LL;
              if ( (unsigned __int64)&v53[(unsigned int)v56 + 1 + v55] > v13
                || (v58 = &v53[(unsigned int)v55], *(v58 - 1) < 0) )
              {
                v45 = v10 + 7;
                goto LABEL_91;
              }
              memmove(&v68, v53, (unsigned int)v55);
              v46 += v68;
              v52 = v58;
              if ( (_DWORD)v56 )
              {
                v59 = &v58[v56];
                v18 = 0;
                v60 = 0LL;
                if ( *(v59 - 1) < 0 )
                  v60 = -1LL;
                v68 = v60;
                memmove(&v68, v52, v57);
                v52 = v59;
                v61 = v68 + v64;
                v9 = a1;
                v64 = v61;
                if ( v61 != -1 && v46 + v61 - v65 - 1 >= *(_QWORD *)(a1 + 280) )
                {
                  v45 = v10 + 8;
                  goto LABEL_91;
                }
              }
              else
              {
                v9 = a1;
                v18 = 0;
              }
              v51 = *v52;
              if ( !*v52 )
                goto LABEL_82;
            }
            v45 = v10 + 6;
            goto LABEL_91;
          }
LABEL_82:
          if ( v46 != v66 )
          {
            v45 = v10 + 9;
            goto LABEL_91;
          }
        }
        else
        {
          v19 = a3[4];
          if ( v19 >= (unsigned int)v12
            || (v15 ? (v20 = v14 + 2LL * v15) : (v20 = 24LL),
                (v21 = *((unsigned __int16 *)a3 + 10), v21 < v20)
             || v19 + (unsigned int)v21 > (unsigned int)v12
             || v21 != ((v21 + 7) & 0xFFFFFFFFFFFFFFF8uLL)) )
          {
            v45 = v10 + 4;
            goto LABEL_91;
          }
        }
        if ( v17 )
          return 1;
        v22 = a3[4];
        v23 = (__int64)a3 + *((unsigned __int16 *)a3 + 10);
        switch ( v10 )
        {
          case 0x30u:
            if ( v22 >= 0x44 )
            {
              if ( !NtfsCheckFileName(v9, v23, v22, &v69) )
              {
                v63 = a6;
                *a5 = 48;
                if ( v63 )
                  *v63 = v69;
                return 0;
              }
              return 1;
            }
            break;
          case 0x10u:
            if ( v22 == 72 || v22 == 48 )
              return 1;
            break;
          case 0x90u:
            if ( v22 >= 0x20 )
            {
              v24 = *(_DWORD *)(v23 + 8);
              if ( v24 < *(_DWORD *)(v9 + 340) )
                v25 = 9;
              else
                v25 = *(_BYTE *)(v9 + 472);
              if ( *(_DWORD *)v23 == 48 )
                v26 = *(_DWORD *)(v23 + 4) == 1;
              else
                v26 = *(_DWORD *)v23 == 0;
              if ( v26 )
              {
                v27 = *(unsigned __int8 *)(v23 + 12);
                if ( v24 == v27 << v25 )
                {
                  if ( (unsigned __int8)(v27 - 1) <= 0x3Fu
                    && (v28 = 0x800000008000808BuLL, _bittest64((const __int64 *)&v28, (unsigned int)(v27 - 1)))
                    || (_BYTE)v27 == 0x80 )
                  {
                    v29 = *(unsigned int *)(v23 + 16);
                    v30 = v23 + 16;
                    v31 = 16;
                    v32 = *(_BYTE *)(v23 + 28) & 1;
                    if ( v32 )
                      v31 = 24;
                    if ( v29 == ((v29 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
                      && (unsigned int)v29 >= 0x10
                      && (v33 = *(unsigned int *)(v23 + 20), (unsigned int)v29 <= (unsigned int)v33)
                      && (int)v33 - (int)v29 >= v31
                      && (v34 = *(_DWORD *)(v30 + 8), (unsigned int)v33 <= v34)
                      && v34 <= v22 - 16 )
                    {
                      v35 = (_WORD *)(v29 + v30);
                      v36 = *(unsigned __int16 *)(v29 + v30 + 8);
                      v37 = v33 + v30;
                      v38 = (_WORD *)((char *)v35 + v36);
                      if ( v36 == ((v36 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
                      {
                        LOWORD(v39) = v35[4];
                        do
                        {
                          v40 = (unsigned __int16)v39;
                          if ( (unsigned __int16)v39 < v31 )
                            break;
                          if ( v38 < v35 )
                            break;
                          if ( (unsigned __int64)v38 > v37 )
                            break;
                          v41 = v35[6];
                          if ( (v41 & 2) == 0 )
                          {
                            if ( (int)v37 - (int)v38 < v31 )
                              break;
                            v62 = (unsigned __int16)v35[5];
                            if ( v62 > v40 - v31 || !(_WORD)v62 )
                              break;
                          }
                          if ( (v41 & 1) != (v32 != 0) )
                            break;
                          if ( (v41 & 2) != 0 )
                            return 1;
                          v39 = (unsigned __int16)v38[4];
                          v35 = v38;
                          v38 = (_WORD *)((char *)v38 + v39);
                        }
                        while ( v39 == ((v39 + 7) & 0xFFFFFFFFFFFFFFF8uLL) );
                      }
                      v42 = (_DWORD)v35 - v30;
                    }
                    else
                    {
                      v42 = 0;
                    }
                    v18 = v42 + 16;
                  }
                }
              }
              *a5 = 144;
              if ( a6 )
                *a6 = v18;
              return 0;
            }
            break;
          default:
            return 1;
        }
        v45 = v10 + 11;
LABEL_91:
        *a5 = v45;
        return 0;
      }
    }
  }
  *a5 = v10 + 2;
  return 0;
}
