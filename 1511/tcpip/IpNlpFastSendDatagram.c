/*
 * XREFs of IpNlpFastSendDatagram @ 0x1C00373C0
 * Callers:
 *     <none>
 * Callees:
 *     IpNlpFastContinueSendDatagram @ 0x1C0037840 (IpNlpFastContinueSendDatagram.c)
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     IpNlpSendDatagrams @ 0x1C00387A0 (IpNlpSendDatagrams.c)
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 *     Template_pqqqqqbqbqqq @ 0x1C00BAECC (Template_pqqqqqbqbqqq.c)
 */

__int64 __fastcall IpNlpFastSendDatagram(int **a1, char a2, _QWORD *a3)
{
  int *v3; // r15
  _DWORD **v5; // rdi
  __int64 v6; // r13
  __int16 v9; // si
  __int64 v10; // rbp
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 v13; // r9
  __int64 v14; // rsi
  int v15; // eax
  unsigned __int16 v16; // dx
  unsigned __int8 v17; // r10
  __int64 v18; // r15
  __int64 v19; // r14
  int v20; // ebp
  __int64 v21; // r11
  __int16 v22; // r13
  char v23; // cl
  char *v24; // rdx
  unsigned __int64 v26; // r9
  int *v27; // rcx
  unsigned __int8 v28; // al
  __int64 v29; // r9
  int *v30; // rax
  __int64 v31; // r13
  unsigned __int16 v32; // dx
  __int64 v33; // rcx
  int v34; // edx
  int v35; // ecx
  int v36; // r11d
  __int64 v37; // rdx
  int v38; // r8d
  int v39; // ecx
  __int16 v40; // ax
  int v41; // r11d
  int *v42; // r8
  int v43; // r10d
  __int64 v44; // r9
  char v45; // al
  int v46; // ecx
  __int64 v47; // rdx
  int v48; // r11d
  int v49; // r9d
  int v50; // edx
  __int64 v51; // rax
  int v52; // r11d
  __int64 v53; // rdx
  int v54; // r9d
  int *v55; // rdx
  int v56; // r8d
  char v57; // dl
  unsigned __int16 v58; // ax
  __int64 v59; // rax
  unsigned int v60; // eax
  __int64 v61; // rax
  __int64 v62; // rax
  int v63; // edx
  int v64; // ecx
  int v65; // r11d
  __int64 v66; // rdx
  int v67; // r9d
  __int64 v68; // r8
  int v69; // edx
  int v70; // ecx
  int v71; // r11d
  __int64 v72; // rdx
  int v73; // r9d
  __int64 v74; // r8
  char v75; // [rsp+28h] [rbp-B0h]
  char v76; // [rsp+28h] [rbp-B0h]
  char v77; // [rsp+30h] [rbp-A8h]
  int v78; // [rsp+30h] [rbp-A8h]
  char v79; // [rsp+38h] [rbp-A0h]
  char v80; // [rsp+38h] [rbp-A0h]
  int v81; // [rsp+38h] [rbp-A0h]
  int v82; // [rsp+40h] [rbp-98h]
  int v83; // [rsp+40h] [rbp-98h]
  __int64 v84; // [rsp+48h] [rbp-90h]
  __int64 v85; // [rsp+48h] [rbp-90h]
  __int64 v86; // [rsp+48h] [rbp-90h]
  int v87; // [rsp+50h] [rbp-88h]
  int v88; // [rsp+50h] [rbp-88h]
  __int64 v89; // [rsp+58h] [rbp-80h]
  __int64 v90; // [rsp+58h] [rbp-80h]
  __int64 v91; // [rsp+58h] [rbp-80h]
  char v92; // [rsp+60h] [rbp-78h]
  char v93; // [rsp+60h] [rbp-78h]
  char v94; // [rsp+60h] [rbp-78h]
  char v95; // [rsp+70h] [rbp-68h]
  char v96; // [rsp+70h] [rbp-68h]
  int *v97; // [rsp+80h] [rbp-58h]
  __int64 v98; // [rsp+88h] [rbp-50h]
  char v99; // [rsp+E0h] [rbp+8h]
  __int16 v101; // [rsp+F0h] [rbp+18h]
  _DWORD **v102; // [rsp+F8h] [rbp+20h]
  __int64 v103; // [rsp+F8h] [rbp+20h]

  v3 = *a1;
  v5 = (_DWORD **)a3[4];
  v6 = 0LL;
  v99 = 0;
  v98 = 0LL;
  v9 = *((_WORD *)*a1 + 14);
  *((_BYTE *)a3 + 195) = a2;
  v102 = v5;
  v10 = 2LL * (v9 & 1);
  v97 = v3;
  v101 = v9;
  if ( (unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * (v9 & 1) + 5))
    && (unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * (v9 & 1) + 6))
    && (unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * (v9 & 1) + 7))
    && (*(_DWORD *)a3[5] != 1634496585
     || (unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * (v9 & 1) + 4))) )
  {
    v12 = a3[5];
    v13 = 0x346DC5D63886594BLL;
    v14 = *(_QWORD *)(v12 + 8);
    if ( *(_DWORD *)v12 != 1701736521 )
    {
      v30 = (int *)*((_QWORD *)SendPerProcessorState + HIDWORD(KeGetPcr()[1].LockArray));
      v98 = (__int64)v30;
      if ( *(_DWORD *)(v12 + 24) != 1 || !a2 || *v30 >= 3 )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          if ( v101 == 2 )
          {
            if ( dword_1C01B8064 == 1 )
            {
              if ( v102 )
              {
                v63 = *v102[2];
                v64 = ***((_DWORD ***)*v102 + 2);
              }
              else
              {
                LOBYTE(v63) = 0;
                v64 = 0;
              }
              Template_pqqqqqbqbqqq(
                v64,
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                0,
                (_DWORD)a3,
                *((_WORD *)a3 + 28),
                2,
                v64,
                v63,
                0,
                0LL,
                0,
                0LL,
                19,
                1,
                4);
            }
          }
          else if ( dword_1C01B8064 == 1 )
          {
            if ( v102 )
            {
              v65 = 16;
              v66 = (__int64)v102[2];
              v67 = 16;
              v68 = **((_QWORD **)*v102 + 2);
            }
            else
            {
              v66 = 0LL;
              v65 = 0;
              v68 = 0LL;
              v67 = 0;
            }
            Template_pqqqqqbqbqqq(
              *((unsigned __int16 *)a3 + 28),
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v68,
              (_DWORD)a3,
              *((_WORD *)a3 + 28),
              v101,
              0,
              0,
              v67,
              v68,
              v65,
              v66,
              19,
              1,
              6);
          }
        }
        return IpNlpSendDatagrams(a1, a3, v11, v13);
      }
      v17 = 1;
      v99 = 1;
      goto LABEL_15;
    }
    v15 = *(_DWORD *)(v12 + 36);
    if ( v15 == 1 )
    {
      v11 = *(unsigned int *)(v12 + 64);
      if ( *(_DWORD *)(v12 + 64) == 5 )
      {
        if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v12 + 32) <= *(_DWORD *)(v14 + 436) )
        {
LABEL_9:
          *(_DWORD *)(v12 + 28) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
LABEL_10:
          v13 = (__int64)v102;
LABEL_11:
          v6 = *(_QWORD *)(v12 + 16);
          if ( *(_DWORD *)(*(_QWORD *)(v14 + 40) + 20LL) != 6 )
            return IpNlpSendDatagrams(a1, a3, v11, v13);
          v16 = *((_WORD *)a3 + 28);
          if ( v16 == 6 )
          {
            if ( (*(_BYTE *)(v14 + 120) & 0x20) == 0 )
            {
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
              {
                if ( v101 == 2 )
                {
                  if ( dword_1C01B8064 != 1 )
                    return IpNlpSendDatagrams(a1, a3, v11, v13);
                  if ( v13 )
                  {
                    v34 = **(_DWORD **)(v13 + 16);
                    v35 = ***(_DWORD ***)(*(_QWORD *)v13 + 16LL);
                  }
                  else
                  {
                    LOBYTE(v34) = 0;
                    v35 = 0;
                  }
                  v95 = 4;
                  v89 = 0LL;
                  v87 = 0;
                  v84 = 0LL;
                  v82 = 0;
                  v79 = v34;
                  v77 = v35;
                  v75 = 2;
                }
                else
                {
                  if ( dword_1C01B8064 != 1 )
                    return IpNlpSendDatagrams(a1, a3, v11, v13);
                  if ( v13 )
                  {
                    v36 = 16;
                    v37 = *(_QWORD *)(v13 + 16);
                    v11 = **(_QWORD **)(*(_QWORD *)v13 + 16LL);
                    v35 = 16;
                  }
                  else
                  {
                    v37 = 0LL;
                    v36 = 0;
                    v11 = 0LL;
                    v35 = 0;
                  }
                  v95 = 6;
                  v89 = v37;
                  v87 = v36;
                  v84 = v11;
                  v82 = v35;
                  v79 = 0;
                  v77 = 0;
                  v75 = v101;
                }
                Template_pqqqqqbqbqqq(
                  v35,
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  v11,
                  (_DWORD)a3,
                  6,
                  v75,
                  v77,
                  v79,
                  v82,
                  v84,
                  v87,
                  v89,
                  1,
                  1,
                  v95);
              }
              return IpNlpSendDatagrams(a1, a3, v11, v13);
            }
          }
          else if ( (*(_BYTE *)(v14 + 395) & 4) == 0 )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
              return IpNlpSendDatagrams(a1, a3, v11, v13);
            if ( v101 == 2 )
            {
              if ( dword_1C01B8064 != 1 )
                return IpNlpSendDatagrams(a1, a3, v11, v13);
              if ( v13 )
              {
                v38 = **(_DWORD **)(v13 + 16);
                v39 = ***(_DWORD ***)(*(_QWORD *)v13 + 16LL);
              }
              else
              {
                v38 = 0;
                v39 = 0;
              }
              v92 = 2;
              v80 = v38;
              LOBYTE(v40) = *((_WORD *)a3 + 28);
              goto LABEL_104;
            }
            if ( dword_1C01B8064 != 1 )
              return IpNlpSendDatagrams(a1, a3, v11, v13);
            if ( v13 )
            {
              v41 = 16;
              v42 = *(int **)(v13 + 16);
              v43 = 16;
              v44 = **(_QWORD **)(*(_QWORD *)v13 + 16LL);
            }
            else
            {
              v42 = 0LL;
              v41 = 0;
              v44 = 0LL;
              v43 = 0;
            }
            v96 = 6;
            v93 = 2;
            v90 = (__int64)v42;
            v88 = v41;
            v85 = v44;
            v83 = v43;
            v45 = v101;
            v46 = v16;
LABEL_94:
            LOBYTE(v81) = 0;
            LOBYTE(v78) = 0;
            goto LABEL_110;
          }
          v17 = 0;
LABEL_15:
          v18 = a3[4];
          if ( !*(_DWORD *)(v14 + 416) )
          {
            if ( (*(_BYTE *)(v18 + 40) & 8) != 0 )
            {
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                return IpNlpSendDatagrams(a1, a3, v11, v13);
              v57 = v101;
              if ( v101 == 2 )
              {
                if ( dword_1C01B8064 != 1 )
                  return IpNlpSendDatagrams(a1, a3, v11, v13);
                v96 = 4;
                v93 = 13;
                goto LABEL_111;
              }
              if ( dword_1C01B8064 != 1 )
                return IpNlpSendDatagrams(a1, a3, v11, v13);
              v94 = 13;
LABEL_114:
              v56 = *((unsigned __int16 *)a3 + 28);
LABEL_115:
              v91 = *(_QWORD *)(v18 + 16);
              v86 = **(_QWORD **)(*(_QWORD *)v18 + 16LL);
LABEL_116:
              Template_pqqqqqbqbqqq(
                0,
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                v56,
                (_DWORD)a3,
                v56,
                v57,
                0,
                0,
                16,
                v86,
                16,
                v91,
                v94,
                1,
                6);
              return IpNlpSendDatagrams(a1, a3, v11, v13);
            }
            v19 = *a3;
            if ( !*(_DWORD *)(*a3 + 208LL) )
              *(_QWORD *)(v19 + 208) = *(unsigned int *)(v18 + 12);
            v11 = *(_QWORD *)(v19 + 8);
            v20 = *((unsigned __int8 *)&AddressFamilyInformation + 8 * v10 + 2);
            v13 = 16LL;
            if ( v17 )
            {
              v31 = a3[1];
              if ( v31 && (*(_DWORD *)(v31 + 32) & 0x200000) == 0 )
              {
                v32 = 18;
                if ( (*(_DWORD *)(v31 + 36) & 0x2000) != 0 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v31 + 416) + 344LL));
                  v58 = 18;
                  if ( v101 == 2 )
                    v58 = 16;
                  v59 = FwppNetBufferListAssociateContext(
                          1LL,
                          v19,
                          v58,
                          *(_QWORD *)(v31 + 416),
                          5LL,
                          0LL,
                          0LL,
                          0LL,
                          TlShimNblEventNotifyFn,
                          0);
                  if ( v59 && (_DWORD)v59 )
                    return IpNlpSendDatagrams(a1, a3, v11, v13);
                  v17 = v99;
                  v13 = 16LL;
                  v32 = 18;
                }
                if ( (*(_DWORD *)(v31 + 32) & 0x2000000) != 0 )
                {
                  v60 = *(_DWORD *)(v31 + 36);
                  if ( (v60 & 0x2000) == 0 || *(_DWORD *)(v31 + 24) == 17 )
                  {
                    HIDWORD(v103) = (v60 >> 1) & 0x40000000;
                    v61 = *(_QWORD *)(v31 + 448);
                    v22 = v101;
                    if ( v101 == 2 )
                      v32 = 16;
                    LODWORD(v103) = *(_DWORD *)(v61 + 152);
                    v62 = FwppNetBufferListAssociateContext(
                            1LL,
                            v19,
                            v32,
                            v103,
                            4LL,
                            0LL,
                            0LL,
                            0LL,
                            TlShimNblEventNotifyFn,
                            0);
                    if ( v62 && (_DWORD)v62 )
                      return IpNlpSendDatagrams(a1, a3, v11, v13);
                    v17 = v99;
                    v13 = 16LL;
                    v21 = (__int64)v97;
LABEL_23:
                    v11 = *(unsigned int *)(v12 + 36);
                    if ( (_DWORD)v11 == 3 )
                    {
                      v23 = 1;
                    }
                    else
                    {
                      v23 = *(_BYTE *)(v14 + 448);
                      if ( !v23 )
                        v23 = *(_BYTE *)(*(_QWORD *)v14 + 96LL);
                    }
                    v24 = (char *)a3[3];
                    if ( !v24 )
                      return IpNlpFastContinueSendDatagram(
                               v17,
                               v20,
                               v14,
                               (int)a3,
                               v21,
                               v12,
                               *((_BYTE *)a1[5] + 8),
                               v23,
                               v98,
                               a2,
                               0LL);
                    if ( (v24[45] & 0x10) != 0 )
                    {
                      if ( (_DWORD)v11 != 3 )
                      {
                        v13 = *((unsigned __int16 *)a3 + 28);
                        if ( (_WORD)v13 != 6 )
                        {
                          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                            return IpNlpSendDatagrams(a1, a3, v11, v13);
                          if ( v22 == 2 )
                          {
                            if ( dword_1C01B8064 != 1 )
                              return IpNlpSendDatagrams(a1, a3, v11, v13);
                            v96 = 4;
                            v93 = 16;
                            v55 = **(int ***)(*(_QWORD *)v18 + 16LL);
                            v46 = (unsigned __int16)v13;
                            goto LABEL_112;
                          }
                          if ( dword_1C01B8064 != 1 )
                            return IpNlpSendDatagrams(a1, a3, v11, v13);
                          v94 = 16;
                          v57 = v22;
                          v56 = (unsigned __int16)v13;
                          goto LABEL_115;
                        }
                        if ( *((_WORD *)v24 + 21) != 0xFFFF )
                          v23 = v24[42];
                        return IpNlpFastContinueSendDatagram(
                                 v17,
                                 v20,
                                 v14,
                                 (int)a3,
                                 v21,
                                 v12,
                                 *((_BYTE *)a1[5] + 8),
                                 v23,
                                 v98,
                                 a2,
                                 0LL);
                      }
                      if ( *((_WORD *)v24 + 20) == 0xFFFF )
                        return IpNlpFastContinueSendDatagram(
                                 v17,
                                 v20,
                                 v14,
                                 (int)a3,
                                 v21,
                                 v12,
                                 *((_BYTE *)a1[5] + 8),
                                 v23,
                                 v98,
                                 a2,
                                 0LL);
                      v23 = v24[40];
                      if ( v23 )
                        return IpNlpFastContinueSendDatagram(
                                 v17,
                                 v20,
                                 v14,
                                 (int)a3,
                                 v21,
                                 v12,
                                 *((_BYTE *)a1[5] + 8),
                                 v23,
                                 v98,
                                 a2,
                                 0LL);
                      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                        return IpNlpSendDatagrams(a1, a3, v11, v13);
                      if ( v22 == 2 )
                      {
                        if ( dword_1C01B8064 != 1 )
                          return IpNlpSendDatagrams(a1, a3, v11, v13);
                        v96 = 4;
                        v93 = 12;
LABEL_111:
                        v55 = **(int ***)(*(_QWORD *)v18 + 16LL);
                        v46 = *((unsigned __int16 *)a3 + 28);
LABEL_112:
                        v42 = *(int **)(v18 + 16);
                        v90 = 0LL;
                        v88 = 0;
                        v85 = 0LL;
                        v83 = 0;
                        v81 = *v42;
                        v78 = *v55;
                        v76 = 2;
                        goto LABEL_113;
                      }
                      if ( dword_1C01B8064 != 1 )
                        return IpNlpSendDatagrams(a1, a3, v11, v13);
                      v94 = 12;
                    }
                    else
                    {
                      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                        return IpNlpSendDatagrams(a1, a3, v11, v13);
                      if ( v22 == 2 )
                      {
                        if ( dword_1C01B8064 != 1 )
                          return IpNlpSendDatagrams(a1, a3, v11, v13);
                        v96 = 4;
                        v93 = 16;
                        goto LABEL_111;
                      }
                      if ( dword_1C01B8064 != 1 )
                        return IpNlpSendDatagrams(a1, a3, v11, v13);
                      v94 = 16;
                    }
                    v56 = *((unsigned __int16 *)a3 + 28);
                    v57 = v22;
                    v91 = *(_QWORD *)(v18 + 16);
                    v86 = **(_QWORD **)(*(_QWORD *)v18 + 16LL);
                    goto LABEL_116;
                  }
                }
              }
              v21 = (__int64)v97;
            }
            else
            {
              v21 = (__int64)v97;
              if ( *(_DWORD *)(v18 + 156) < *(_DWORD *)(v6 + 84) )
              {
                if ( v97 != &Ipv4Global || (v13 = 240LL, (*(_BYTE *)(v18 + 40) & 0x10) != 0) )
                  v13 = *(unsigned int *)(v14 + 444);
                if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v18 + 160) >= (unsigned int)v13 )
                  goto LABEL_136;
                v13 = 16LL;
              }
              if ( *((_WORD *)a3 + 28) == 17 && *(_DWORD *)(v11 + 24) > (unsigned int)(*(_DWORD *)(v18 + 156) - v20) )
              {
LABEL_136:
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                  return IpNlpSendDatagrams(a1, a3, v11, v13);
                v57 = v101;
                if ( v101 == 2 )
                {
                  if ( dword_1C01B8064 != 1 )
                    return IpNlpSendDatagrams(a1, a3, v11, v13);
                  v96 = 4;
                  v93 = 4;
                  goto LABEL_111;
                }
                if ( dword_1C01B8064 != 1 )
                  return IpNlpSendDatagrams(a1, a3, v11, v13);
                v94 = 4;
                goto LABEL_114;
              }
            }
            v22 = v101;
            goto LABEL_23;
          }
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
            return IpNlpSendDatagrams(a1, a3, v11, v13);
          if ( v101 == 2 )
          {
            if ( dword_1C01B8064 != 1 )
              return IpNlpSendDatagrams(a1, a3, v11, v13);
            v38 = 0;
            if ( v18 )
            {
              v50 = **(_DWORD **)(v18 + 16);
              v39 = ***(_DWORD ***)(*(_QWORD *)v18 + 16LL);
            }
            else
            {
              LOBYTE(v50) = 0;
              v39 = 0;
            }
            v92 = 14;
LABEL_103:
            v40 = *((_WORD *)a3 + 28);
            v80 = v50;
LABEL_104:
            Template_pqqqqqbqbqqq(
              v39,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v38,
              (_DWORD)a3,
              v40,
              2,
              v39,
              v80,
              0,
              0LL,
              0,
              0LL,
              v92,
              1,
              4);
            return IpNlpSendDatagrams(a1, a3, v11, v13);
          }
          if ( dword_1C01B8064 != 1 )
            return IpNlpSendDatagrams(a1, a3, v11, v13);
          if ( v18 )
          {
            v48 = 16;
            v47 = *(_QWORD *)(v18 + 16);
            v49 = 16;
            v42 = **(int ***)(*(_QWORD *)v18 + 16LL);
          }
          else
          {
            v47 = 0LL;
            v48 = 0;
            v42 = 0LL;
            v49 = 0;
          }
          v46 = *((unsigned __int16 *)a3 + 28);
          v96 = 6;
          v93 = 14;
          v90 = v47;
          v88 = v48;
          v85 = (__int64)v42;
          v83 = v49;
          v45 = v101;
          goto LABEL_94;
        }
      }
      else if ( *(_DWORD *)(v12 + 64) == 6 )
      {
        goto LABEL_9;
      }
      if ( (unsigned int)v11 > 1 )
      {
        IppResolveNeighbor(v12, 0LL, 0LL);
        goto LABEL_10;
      }
      v13 = (__int64)v102;
    }
    else
    {
      v13 = (__int64)v102;
      if ( v15 == 3 && *(_DWORD *)(v12 + 64) == 6 && v3[4365] >= 1 )
      {
        v33 = *((_QWORD *)*v102 + 1);
        if ( v14 == v33 && (*(_BYTE *)(v33 + 394) & 8) == 0 && *(_DWORD *)(v14 + 32) <= 1u )
          goto LABEL_11;
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
      return IpNlpSendDatagrams(a1, a3, v11, v13);
    if ( v101 == 2 )
    {
      if ( dword_1C01B8064 != 1 )
        return IpNlpSendDatagrams(a1, a3, v11, v13);
      v38 = 0;
      if ( v13 )
      {
        v50 = **(_DWORD **)(v13 + 16);
        v39 = ***(_DWORD ***)(*(_QWORD *)v13 + 16LL);
      }
      else
      {
        LOBYTE(v50) = 0;
        v39 = 0;
      }
      v92 = 12;
      goto LABEL_103;
    }
    if ( dword_1C01B8064 != 1 )
      return IpNlpSendDatagrams(a1, a3, v11, v13);
    if ( v13 )
    {
      v51 = *(_QWORD *)v13;
      v52 = 16;
      v53 = *(_QWORD *)(v13 + 16);
      v54 = 16;
      v42 = **(int ***)(v51 + 16);
    }
    else
    {
      v53 = 0LL;
      v52 = 0;
      v42 = 0LL;
      v54 = 0;
    }
    v46 = *((unsigned __int16 *)a3 + 28);
    v96 = 6;
    v93 = 12;
    v90 = v53;
    v88 = v52;
    v85 = (__int64)v42;
    v83 = v54;
    LOBYTE(v81) = 0;
    LOBYTE(v78) = 0;
    v45 = v101;
LABEL_110:
    v76 = v45;
LABEL_113:
    Template_pqqqqqbqbqqq(
      v46,
      (unsigned int)&TCPIP_SEND_SLOW_PATH,
      (_DWORD)v42,
      (_DWORD)a3,
      v46,
      v76,
      v78,
      v81,
      v83,
      v85,
      v88,
      v90,
      v93,
      1,
      v96);
    return IpNlpSendDatagrams(a1, a3, v11, v13);
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    if ( v9 == 2 )
    {
      if ( dword_1C01B8064 == 1 )
      {
        if ( v5 )
        {
          v69 = *v5[2];
          v70 = ***((_DWORD ***)*v5 + 2);
        }
        else
        {
          LOBYTE(v69) = 0;
          v70 = 0;
        }
        Template_pqqqqqbqbqqq(
          v70,
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          0,
          (_DWORD)a3,
          *((_WORD *)a3 + 28),
          2,
          v70,
          v69,
          0,
          0LL,
          0,
          0LL,
          11,
          1,
          4);
      }
    }
    else if ( dword_1C01B8064 == 1 )
    {
      if ( v5 )
      {
        v71 = 16;
        v72 = (__int64)v5[2];
        v73 = 16;
        v74 = **((_QWORD **)*v5 + 2);
      }
      else
      {
        v72 = 0LL;
        v71 = 0;
        v74 = 0LL;
        v73 = 0;
      }
      Template_pqqqqqbqbqqq(
        *((unsigned __int16 *)a3 + 28),
        (unsigned int)&TCPIP_SEND_SLOW_PATH,
        v74,
        (_DWORD)a3,
        *((_WORD *)a3 + 28),
        v9,
        0,
        0,
        v73,
        v74,
        v71,
        v72,
        11,
        1,
        6);
    }
  }
  *((_BYTE *)a3 + 193) = 1;
  v26 = (unsigned __int64)&(*a1)[16 * (unsigned __int64)*((unsigned __int16 *)a1[5] + 2)];
  *(_DWORD *)(*a3 + 136LL) &= ~0x2000000u;
  v27 = a1[5];
  v28 = *((_BYTE *)v27 + 8);
  if ( (v28 & 0x10) != 0 )
    v29 = *(_QWORD *)(v26 + 552);
  else
    v29 = a3[1];
  return IppSendDatagramsCommon((_DWORD)v27, v28, (unsigned int)*a1, v29, (_DWORD)a3);
}
