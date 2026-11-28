/*
 * XREFs of NtfsCheckAttributeRecord @ 0x1C00C00D0
 * Callers:
 *     NtfsCheckFileRecord @ 0x1C00BFF20 (NtfsCheckFileRecord.c)
 * Callees:
 *     NtfsCheckFileName @ 0x1C0009AF0 (NtfsCheckFileName.c)
 *     NtfsCheckMappingPairs @ 0x1C0009B70 (NtfsCheckMappingPairs.c)
 */

char __fastcall NtfsCheckAttributeRecord(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int *a5, _DWORD *a6)
{
  __int64 v6; // r11
  unsigned int v8; // r8d
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdi
  unsigned __int16 v14; // r11
  unsigned __int8 v15; // r9
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rbp
  char v18; // al
  unsigned int *v19; // r15
  unsigned int v20; // r10d
  unsigned __int64 v21; // rcx
  unsigned int v22; // r8d
  __int64 v23; // rdx
  unsigned int v24; // ebx
  unsigned int v25; // r9d
  char v26; // cl
  bool v27; // zf
  int v28; // r10d
  unsigned __int64 v29; // rcx
  __int64 v30; // rsi
  __int64 v31; // rcx
  int v32; // ebp
  unsigned int v33; // edi
  __int64 v34; // r9
  unsigned int v35; // edx
  unsigned __int16 *v36; // rdx
  __int64 v37; // rcx
  unsigned __int64 v38; // r11
  unsigned __int16 *v39; // r9
  unsigned int v40; // r10d
  unsigned __int16 v41; // cx
  __int64 v42; // rcx
  int v43; // edx
  unsigned int v45; // ecx
  unsigned __int64 v46; // r10
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rdx
  unsigned int v50; // eax
  unsigned int v51; // ecx
  int v52; // eax
  _DWORD *v53; // rcx
  _DWORD *v54; // rcx
  int v55; // [rsp+58h] [rbp+20h] BYREF

  v55 = a4;
  v6 = *(unsigned int *)(a1 + 352);
  v8 = *(_DWORD *)a3;
  if ( v8 && (v8 & 0xF) == 0 && v8 >> 4 <= 0x11 && dword_1C005BDD0[40 * (v8 >> 4) - 40] == v8 )
  {
    v11 = a2 + *(unsigned int *)(a2 + 24);
    v12 = *(unsigned int *)(a3 + 4);
    if ( v12 != ((v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      *a5 = v8 + 1;
      return 0;
    }
    v13 = v12 + a3;
    if ( (unsigned int)v12 >= (unsigned int)v6 )
      goto LABEL_91;
    if ( v13 >= a2 + v6 )
      goto LABEL_91;
    v14 = *(_WORD *)(a3 + 10);
    if ( (v14 & 1) != 0 )
      goto LABEL_91;
    v15 = *(_BYTE *)(a3 + 9);
    v16 = 24LL;
    v17 = 64LL;
    if ( v15 )
    {
      v45 = 24;
      if ( *(_BYTE *)(a3 + 8) )
        v45 = 64;
      if ( v14 < v45 || v14 + 2 * (unsigned __int64)v15 > v12 )
      {
LABEL_91:
        *a5 = v8 + 2;
        return 0;
      }
    }
    if ( v13 > v11 )
    {
      *a5 = v8 + 3;
      return 0;
    }
    v18 = *(_BYTE *)(a3 + 8);
    v19 = a5;
    if ( v18 )
    {
      if ( v18 == 1 )
      {
        if ( *(_QWORD *)(a3 + 16) <= *(_QWORD *)(a3 + 24) + 1LL )
        {
          v46 = *(unsigned __int16 *)(a3 + 32);
          if ( (unsigned int)v46 < (unsigned int)v12 )
          {
            if ( v15 )
              v17 = v14 + 2LL * v15;
            if ( v46 >= v17 )
            {
              v47 = *(_QWORD *)(a3 + 56);
              if ( v47 >= 0 )
              {
                v48 = *(_QWORD *)(a3 + 48);
                if ( v47 <= v48 )
                {
                  v49 = *(_QWORD *)(a3 + 40);
                  if ( v48 <= v49 && (*(_DWORD *)(a1 + 472) & (unsigned int)v49) == 0 )
                  {
                    if ( !NtfsCheckMappingPairs(a1, a3, a5) )
                      return 0;
LABEL_18:
                    if ( *(_BYTE *)(a3 + 8) )
                      return 1;
                    v22 = *(_DWORD *)(a3 + 16);
                    v23 = a3 + *(unsigned __int16 *)(a3 + 20);
                    v24 = *(_DWORD *)a3;
                    switch ( v24 )
                    {
                      case 0x30u:
                        if ( v22 >= 0x44 )
                        {
                          if ( !NtfsCheckFileName(a1, v23, v22, &v55) )
                          {
                            v54 = a6;
                            *v19 = 48;
                            if ( v54 )
                              *v54 = v55;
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
                          v25 = *(_DWORD *)(v23 + 8);
                          if ( v25 < *(_DWORD *)(a1 + 348) )
                            v26 = 9;
                          else
                            v26 = *(_BYTE *)(a1 + 480);
                          if ( *(_DWORD *)v23 == 48 )
                            v27 = *(_DWORD *)(v23 + 4) == 1;
                          else
                            v27 = *(_DWORD *)v23 == 0;
                          if ( v27
                            && (v28 = *(unsigned __int8 *)(v23 + 12), v25 == v28 << v26)
                            && ((unsigned __int8)(v28 - 1) <= 0x3Fu
                             && (v29 = 0x800000008000808BuLL, _bittest64((const __int64 *)&v29, (unsigned int)(v28 - 1)))
                             || (_BYTE)v28 == 0x80) )
                          {
                            v30 = v23 + 16;
                            v31 = *(unsigned int *)(v23 + 16);
                            v32 = *(_BYTE *)(v23 + 28) & 1;
                            v33 = 8 * v32 + 16;
                            if ( v31 == ((v31 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
                              && (unsigned int)v31 >= 0x10
                              && (v34 = *(unsigned int *)(v23 + 20), (unsigned int)v31 <= (unsigned int)v34)
                              && (int)v34 - (int)v31 >= v33
                              && (v35 = *(_DWORD *)(v23 + 24), (unsigned int)v34 <= v35)
                              && v35 <= v22 - 16 )
                            {
                              v36 = (unsigned __int16 *)(v31 + v30);
                              v37 = *(unsigned __int16 *)(v31 + v30 + 8);
                              v38 = v30 + v34;
                              v39 = (unsigned __int16 *)((char *)v36 + v37);
                              if ( v37 == ((v37 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
                              {
                                do
                                {
                                  v40 = v36[4];
                                  if ( v40 < v33 )
                                    break;
                                  if ( v39 < v36 )
                                    break;
                                  if ( (unsigned __int64)v39 > v38 )
                                    break;
                                  v41 = v36[6];
                                  if ( (v41 & 2) == 0 )
                                  {
                                    if ( (int)v38 - (int)v39 < v33 )
                                      break;
                                    v50 = v36[5];
                                    if ( v50 > v40 - v33 || !(_WORD)v50 )
                                      break;
                                  }
                                  if ( (v41 & 1) != (_BYTE)v32 )
                                    break;
                                  if ( (v41 & 2) != 0 )
                                    return 1;
                                  v42 = v39[4];
                                  v36 = v39;
                                  v39 = (unsigned __int16 *)((char *)v39 + v42);
                                }
                                while ( v42 == ((v42 + 7) & 0xFFFFFFFFFFFFFFF8uLL) );
                              }
                              v43 = (_DWORD)v36 - v30;
                            }
                            else
                            {
                              v43 = 0;
                            }
                            v52 = v43 + 16;
                          }
                          else
                          {
                            v52 = 0;
                          }
                          v53 = a6;
                          *v19 = 144;
                          if ( v53 )
                            *v53 = v52;
                          return 0;
                        }
                        break;
                      default:
                        return 1;
                    }
                    *v19 = v24 + 11;
                    return 0;
                  }
                }
              }
            }
          }
        }
        v51 = v8 + 5;
      }
      else
      {
        v51 = v8 + 10;
      }
    }
    else
    {
      v20 = *(_DWORD *)(a3 + 16);
      if ( v20 < (unsigned int)v12 )
      {
        if ( v15 )
          v16 = v14 + 2LL * v15;
        v21 = *(unsigned __int16 *)(a3 + 20);
        if ( v21 >= v16 && v20 + (unsigned int)v21 <= (unsigned int)v12 && v21 == ((v21 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
          goto LABEL_18;
      }
      v51 = v8 + 4;
    }
    *a5 = v51;
    return 0;
  }
  *a5 = 15;
  return 0;
}
