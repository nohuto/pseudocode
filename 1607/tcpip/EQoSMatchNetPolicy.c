/*
 * XREFs of EQoSMatchNetPolicy @ 0x1C00B9E00
 * Callers:
 *     QimInspectBindEndpoint @ 0x1C0062220 (QimInspectBindEndpoint.c)
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     EQoSpPolicyFindExactMatchByType @ 0x1C00B9644 (EQoSpPolicyFindExactMatchByType.c)
 *     EQoSpPolicyUDPPartialMatchByType @ 0x1C00B9950 (EQoSpPolicyUDPPartialMatchByType.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00B9A18 (EQoSPolicyFindExactMatch.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     EQoSV6DoMask @ 0x1C01569F8 (EQoSV6DoMask.c)
 */

__int64 *__fastcall EQoSMatchNetPolicy(__int64 a1, __int16 *a2)
{
  __int64 *v2; // r14
  __int64 *v3; // r15
  __int64 v4; // r9
  unsigned int v5; // r10d
  const void *v7; // rdx
  char v8; // r13
  int v9; // r12d
  unsigned int v10; // ecx
  __int64 v11; // rax
  unsigned int v12; // r8d
  __int64 *v13; // rbx
  int v14; // ebp
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  __int16 v18; // di
  int v19; // eax
  __int16 v20; // ax
  __int16 v21; // ax
  __int16 v22; // dx
  __int16 v23; // cx
  __int16 v24; // ax
  __int16 v25; // cx
  __int16 v26; // ax
  __int16 v27; // dx
  __int16 v28; // cx
  __int16 v29; // ax
  __int64 v30; // rcx
  __int16 v31; // dx
  __int16 v33; // cx
  __int16 v34; // ax
  __int16 v35; // dx
  bool v36; // zf
  unsigned __int16 *v37; // rax
  __int64 v38; // r8
  __int64 v39; // rdx
  int v40; // eax
  _QWORD *v41; // rdx
  __int64 v42; // rcx
  bool v43; // dl
  bool v44; // cl
  unsigned __int16 v45; // cx
  _QWORD *v46; // rax
  __int64 v47; // r9
  int v48; // eax
  __int64 v49; // rdx
  __int64 v50; // rax
  __int64 v51; // rcx
  unsigned __int16 v52; // cx
  __int64 v53; // rdx
  __int64 v54; // rcx
  unsigned int v55; // [rsp+20h] [rbp-78h]
  const void *v56; // [rsp+28h] [rbp-70h]
  unsigned int v57; // [rsp+30h] [rbp-68h]
  unsigned int v58; // [rsp+34h] [rbp-64h]
  __int64 v59; // [rsp+38h] [rbp-60h]
  __int64 v60; // [rsp+40h] [rbp-58h]
  _QWORD v61[2]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v62[2]; // [rsp+58h] [rbp-40h] BYREF

  v2 = *(__int64 **)(a1 + 40);
  v3 = (__int64 *)(a1 + 40);
  v4 = 0LL;
  v5 = 0;
  v59 = 0LL;
  v7 = 0LL;
  v58 = 0;
  v8 = 0;
  v56 = 0LL;
  v9 = 3;
  if ( v2 != (__int64 *)(a1 + 40) )
  {
    while ( 1 )
    {
      v57 = 0;
      v55 = *((_DWORD *)v2 + 8);
      if ( v55 )
        break;
LABEL_111:
      v2 = (__int64 *)*v2;
      if ( v2 == v3 )
        return 0LL;
    }
    v10 = *((_DWORD *)v2 + 8);
    v11 = 0LL;
    v60 = 0LL;
    v12 = 0;
    while ( 1 )
    {
      v13 = &v2[18 * v11];
      v14 = *((_DWORD *)v13 + 14);
      if ( (v14 & 1) != 0 )
      {
        v15 = *((_DWORD *)a2 + 4);
        switch ( v15 )
        {
          case 3:
            if ( (*((_DWORD *)v13 + 15) & 1) != 0 )
              goto LABEL_9;
            break;
          case 2:
            if ( (*((_DWORD *)v13 + 15) & 4) != 0 )
              goto LABEL_9;
            break;
          case 1:
            if ( (*((_DWORD *)v13 + 15) & 2) != 0 )
              goto LABEL_9;
            break;
          default:
            if ( v15 )
              break;
LABEL_9:
            v16 = v13[21];
            v17 = *(_DWORD *)(v16 + 20);
            if ( v17 != v9 )
            {
              v9 = *(_DWORD *)(v16 + 20);
              if ( v17 == 2 )
              {
                v4 = v13[21];
                v59 = v4;
                v8 = 1;
              }
              else
              {
                v36 = v17 == 0;
                v37 = (unsigned __int16 *)*((_QWORD *)a2 + 6);
                v5 = *v37;
                if ( v36 )
                {
                  v7 = (const void *)*((_QWORD *)v37 + 1);
                }
                else
                {
                  v38 = *((_QWORD *)v37 + 1);
                  v39 = v5 - 2;
                  if ( v5 != 2 )
                  {
                    do
                    {
                      if ( *(_WORD *)(v38 + 2 * ((unsigned __int64)(unsigned int)v39 >> 1)) == 92 )
                        break;
                      v36 = (_DWORD)v39 == 2;
                      v39 = (unsigned int)(v39 - 2);
                    }
                    while ( !v36 );
                  }
                  if ( *(_WORD *)(v38 + 2 * ((unsigned __int64)(unsigned int)v39 >> 1)) == 92 )
                    v39 = (unsigned int)(v39 + 2);
                  v5 -= v39;
                  v7 = (const void *)(v38 + v39);
                  v12 = v57;
                }
                v56 = v7;
                v58 = v5;
              }
            }
            if ( v16 == v4 )
            {
              if ( v8 )
              {
LABEL_14:
                v18 = *a2;
                if ( (*a2 & 0x40) == 0 || (v19 = *((_DWORD *)v13 + 23), v19 == 256) || *((_DWORD *)a2 + 7) == v19 )
                {
                  if ( (v14 & 8) == 0 )
                    goto LABEL_17;
                  v41 = (_QWORD *)*((_QWORD *)a2 + 8);
                  if ( v41 )
                  {
                    v42 = *(__int64 *)((char *)v13 + 76) - *v41;
                    if ( !v42 )
                      v42 = *(__int64 *)((char *)v13 + 84) - v41[1];
                    if ( !v42 )
                    {
LABEL_17:
                      v20 = *((_WORD *)v13 + 48);
                      if ( v20 )
                      {
                        if ( (v18 & 0xC) == 0 )
                          return v13 + 5;
                        v43 = 0;
                        v44 = 0;
                        if ( (v18 & 4) != 0 )
                          v43 = v20 == a2[11];
                        if ( (v18 & 8) != 0 )
                          v44 = v20 == a2[12];
                        if ( v43 || v44 )
                          return v13 + 5;
                      }
                      else if ( (v18 & 4) != 0
                             && (v21 = *((_WORD *)v13 + 49), v22 = *((_WORD *)v13 + 50), v23 = a2[11], v21) )
                      {
                        if ( v21 == v22 )
                        {
                          if ( v23 == v21 )
                            goto LABEL_20;
                        }
                        else
                        {
                          v45 = __ROR2__(v23, 8);
                          if ( v45 >= __ROR2__(v21, 8) && v45 <= __ROR2__(v22, 8) )
                            goto LABEL_20;
                        }
                      }
                      else
                      {
LABEL_20:
                        if ( (v18 & 0x80u) == 0 )
                          goto LABEL_21;
                        v33 = *((_WORD *)v13 + 54);
                        v34 = *((_WORD *)v13 + 68);
                        v35 = a2[10];
                        if ( v33 )
                        {
                          if ( v35 == v33 )
                            goto LABEL_21;
                        }
                        else
                        {
                          if ( v34 && v35 != v34 )
                            goto LABEL_108;
LABEL_21:
                          if ( (v18 & 0x10) == 0 )
                            goto LABEL_23;
                          v24 = *((_WORD *)v13 + 54);
                          v25 = a2[10];
                          if ( !v24 )
                            goto LABEL_23;
                          if ( v24 != v25 )
                            goto LABEL_108;
                          if ( (v13[14] & 1) == 0 )
                          {
                            v46 = *(_QWORD **)(*((_QWORD *)a2 + 4) + 16LL);
                            v47 = *v46;
                            if ( v25 == 2 )
                            {
                              v48 = *(_DWORD *)v47 & v13[15];
                              v4 = v59;
                              if ( v48 != *((_DWORD *)v13 + 29) )
                                goto LABEL_108;
                              goto LABEL_23;
                            }
                            v49 = *((unsigned int *)v13 + 33);
                            if ( (_DWORD)v49 == 128 )
                            {
                              if ( *(_QWORD *)(v47 + 8) == *(__int64 *)((char *)v13 + 124) )
                              {
                                v36 = *(_QWORD *)v47 == *(__int64 *)((char *)v13 + 116);
                                v4 = v59;
                                if ( !v36 )
                                  goto LABEL_108;
                                goto LABEL_23;
                              }
LABEL_107:
                              v4 = v59;
                              goto LABEL_108;
                            }
                            EQoSV6DoMask(*v46, v49, v61);
                            v50 = *(__int64 *)((char *)v13 + 116);
                            v51 = v61[0] - v50;
                            if ( v61[0] == v50 )
                              v51 = v61[1] - *(__int64 *)((char *)v13 + 124);
                            v4 = v59;
                            v5 = v58;
                            v12 = v57;
                            if ( !v51 )
                              goto LABEL_23;
                          }
                          else
                          {
LABEL_23:
                            if ( (v18 & 8) != 0 )
                            {
                              v26 = *((_WORD *)v13 + 51);
                              v27 = *((_WORD *)v13 + 52);
                              v28 = a2[12];
                              if ( v26 )
                              {
                                if ( v26 == v27 )
                                {
                                  if ( v28 != v26 )
                                    goto LABEL_108;
                                }
                                else
                                {
                                  v52 = __ROR2__(v28, 8);
                                  if ( v52 < __ROR2__(v26, 8) || v52 > __ROR2__(v27, 8) )
                                    goto LABEL_108;
                                }
                              }
                            }
                            if ( (v18 & 0x20) == 0 )
                              return v13 + 5;
                            v29 = *((_WORD *)v13 + 68);
                            v30 = *((_QWORD *)a2 + 5);
                            v31 = a2[10];
                            if ( !v29 )
                              return v13 + 5;
                            if ( v29 == v31 )
                            {
                              if ( (*((_DWORD *)v13 + 35) & 1) != 0 )
                                return v13 + 5;
                              if ( v31 == 2 )
                              {
                                if ( (*(_DWORD *)v30 & *((_DWORD *)v13 + 37)) == *((_DWORD *)v13 + 36) )
                                  return v13 + 5;
                              }
                              else
                              {
                                v53 = *((unsigned int *)v13 + 40);
                                if ( (_DWORD)v53 != 128 )
                                {
                                  EQoSV6DoMask(v30, v53, v62);
                                  v54 = v62[0] - v13[18];
                                  if ( v62[0] == v13[18] )
                                    v54 = v62[1] - v13[19];
                                  if ( !v54 )
                                    return v13 + 5;
                                  v5 = v58;
                                  v12 = v57;
                                  goto LABEL_107;
                                }
                                if ( *(_QWORD *)(v30 + 8) == v13[19] && *(_QWORD *)v30 == v13[18] )
                                  return v13 + 5;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
LABEL_108:
                  v7 = v56;
                }
              }
            }
            else
            {
              v8 = 0;
              v59 = v13[21];
              v4 = v59;
              if ( *(unsigned __int16 *)(v16 + 24) == v5 )
              {
                v40 = memcmp(*(const void **)(v16 + 32), v7, v5);
                v4 = v59;
                v5 = v58;
                v7 = v56;
                v12 = v57;
                if ( !v40 )
                {
                  v8 = 1;
                  goto LABEL_14;
                }
              }
            }
            v10 = v55;
            break;
        }
      }
      ++v12;
      v11 = v60 + 1;
      v57 = v12;
      ++v60;
      if ( v12 >= v10 )
        goto LABEL_111;
    }
  }
  return 0LL;
}
