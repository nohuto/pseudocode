/*
 * XREFs of IpNlpFastSendDatagram @ 0x1C0011B40
 * Callers:
 *     <none>
 * Callees:
 *     IpNlpFastContinueSendDatagram @ 0x1C0011FB0 (IpNlpFastContinueSendDatagram.c)
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     IpNlpSendDatagrams @ 0x1C0046780 (IpNlpSendDatagrams.c)
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     Template_pqqqqqbqbqqq @ 0x1C00C363C (Template_pqqqqqbqbqqq.c)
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
  __int64 v13; // rsi
  int v14; // eax
  _DWORD **v15; // r9
  unsigned __int16 v16; // dx
  unsigned __int8 v17; // r10
  __int64 v18; // r15
  __int64 v19; // r14
  int v20; // ebp
  __int64 v21; // r11
  __int16 v22; // r13
  int v23; // r8d
  char v24; // cl
  char *v25; // rdx
  unsigned __int16 v27; // r9
  unsigned __int64 v28; // r9
  unsigned __int8 v29; // al
  __int64 v30; // r9
  int *v31; // rax
  __int64 v32; // r13
  unsigned __int16 v33; // dx
  __int64 v34; // rcx
  int v35; // edx
  int v36; // ecx
  int v37; // r11d
  _DWORD *v38; // rdx
  int v39; // r8d
  int v40; // ecx
  __int16 v41; // ax
  int v42; // r11d
  int *v43; // r8
  int v44; // r10d
  __int64 v45; // r9
  char v46; // al
  int v47; // ecx
  __int64 v48; // rdx
  int v49; // r11d
  int v50; // r9d
  int v51; // edx
  __int64 v52; // rax
  int v53; // r11d
  _DWORD *v54; // rdx
  int v55; // r9d
  int *v56; // rdx
  int v57; // r8d
  char v58; // dl
  unsigned int v59; // r9d
  unsigned __int16 v60; // ax
  __int64 v61; // rax
  unsigned int v62; // eax
  __int64 v63; // rax
  __int64 v64; // rax
  int v65; // edx
  int v66; // ecx
  int v67; // r11d
  __int64 v68; // rdx
  int v69; // r9d
  __int64 v70; // r8
  int v71; // edx
  int v72; // ecx
  int v73; // r11d
  __int64 v74; // rdx
  int v75; // r9d
  __int64 v76; // r8
  char v77; // [rsp+28h] [rbp-B0h]
  char v78; // [rsp+28h] [rbp-B0h]
  char v79; // [rsp+30h] [rbp-A8h]
  int v80; // [rsp+30h] [rbp-A8h]
  char v81; // [rsp+38h] [rbp-A0h]
  char v82; // [rsp+38h] [rbp-A0h]
  int v83; // [rsp+38h] [rbp-A0h]
  int v84; // [rsp+40h] [rbp-98h]
  int v85; // [rsp+40h] [rbp-98h]
  __int64 v86; // [rsp+48h] [rbp-90h]
  __int64 v87; // [rsp+48h] [rbp-90h]
  __int64 v88; // [rsp+48h] [rbp-90h]
  int v89; // [rsp+50h] [rbp-88h]
  int v90; // [rsp+50h] [rbp-88h]
  __int64 v91; // [rsp+58h] [rbp-80h]
  __int64 v92; // [rsp+58h] [rbp-80h]
  __int64 v93; // [rsp+58h] [rbp-80h]
  char v94; // [rsp+60h] [rbp-78h]
  char v95; // [rsp+60h] [rbp-78h]
  char v96; // [rsp+60h] [rbp-78h]
  char v97; // [rsp+70h] [rbp-68h]
  char v98; // [rsp+70h] [rbp-68h]
  int *v99; // [rsp+80h] [rbp-58h]
  __int64 v100; // [rsp+88h] [rbp-50h]
  char v101; // [rsp+E0h] [rbp+8h]
  __int16 v103; // [rsp+F0h] [rbp+18h]
  _DWORD **v104; // [rsp+F8h] [rbp+20h]
  __int64 v105; // [rsp+F8h] [rbp+20h]

  v3 = *a1;
  v5 = (_DWORD **)a3[4];
  v6 = 0LL;
  v101 = 0;
  v100 = 0LL;
  v9 = *((_WORD *)*a1 + 14);
  *((_BYTE *)a3 + 195) = a2;
  v104 = v5;
  v10 = 2LL * (v9 & 1);
  v99 = v3;
  v103 = v9;
  if ( (unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * (v9 & 1) + 5))
    && (unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * (v9 & 1) + 6))
    && (unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * (v9 & 1) + 7))
    && (*(_DWORD *)a3[5] != 1634496585
     || (unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * (v9 & 1) + 4))) )
  {
    v12 = a3[5];
    v13 = *(_QWORD *)(v12 + 8);
    if ( *(_DWORD *)v12 != 1701736521 )
    {
      v31 = (int *)*((_QWORD *)SendPerProcessorState + HIDWORD(KeGetPcr()[1].LockArray));
      v100 = (__int64)v31;
      if ( *(_DWORD *)(v12 + 24) != 1 || !a2 || *v31 >= 3 )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          if ( v103 == 2 )
          {
            if ( dword_1C01C9064 == 1 )
            {
              if ( v104 )
              {
                v65 = *v104[2];
                v66 = ***((_DWORD ***)*v104 + 2);
              }
              else
              {
                LOBYTE(v65) = 0;
                v66 = 0;
              }
              Template_pqqqqqbqbqqq(
                v66,
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                0,
                (_DWORD)a3,
                *((_WORD *)a3 + 28),
                2,
                v66,
                v65,
                0,
                0LL,
                0,
                0LL,
                19,
                1,
                4);
            }
          }
          else if ( dword_1C01C9064 == 1 )
          {
            if ( v104 )
            {
              v67 = 16;
              v68 = (__int64)v104[2];
              v69 = 16;
              v70 = **((_QWORD **)*v104 + 2);
            }
            else
            {
              v68 = 0LL;
              v67 = 0;
              v70 = 0LL;
              v69 = 0;
            }
            Template_pqqqqqbqbqqq(
              *((unsigned __int16 *)a3 + 28),
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v70,
              (_DWORD)a3,
              *((_WORD *)a3 + 28),
              v103,
              0,
              0,
              v69,
              v70,
              v67,
              v68,
              19,
              1,
              6);
          }
        }
        goto LABEL_42;
      }
      v17 = 1;
      v101 = 1;
      goto LABEL_15;
    }
    v14 = *(_DWORD *)(v12 + 36);
    if ( v14 == 1 )
    {
      LODWORD(v11) = *(_DWORD *)(v12 + 64);
      if ( (_DWORD)v11 == 5 )
      {
        if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v12 + 32) <= *(_DWORD *)(v13 + 444) )
        {
LABEL_9:
          *(_DWORD *)(v12 + 28) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
LABEL_10:
          v15 = v104;
LABEL_11:
          v6 = *(_QWORD *)(v12 + 16);
          if ( *(_DWORD *)(*(_QWORD *)(v13 + 40) + 20LL) != 6 )
            return IpNlpSendDatagrams(a1, a3);
          v16 = *((_WORD *)a3 + 28);
          if ( v16 == 6 )
          {
            if ( (*(_BYTE *)(v13 + 120) & 0x20) == 0 )
            {
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
              {
                if ( v103 == 2 )
                {
                  if ( dword_1C01C9064 != 1 )
                    return IpNlpSendDatagrams(a1, a3);
                  if ( v15 )
                  {
                    v35 = *v15[2];
                    v36 = ***((_DWORD ***)*v15 + 2);
                  }
                  else
                  {
                    LOBYTE(v35) = 0;
                    v36 = 0;
                  }
                  v97 = 4;
                  v91 = 0LL;
                  v89 = 0;
                  v86 = 0LL;
                  v84 = 0;
                  v81 = v35;
                  v79 = v36;
                  v77 = 2;
                }
                else
                {
                  if ( dword_1C01C9064 != 1 )
                    return IpNlpSendDatagrams(a1, a3);
                  if ( v15 )
                  {
                    v37 = 16;
                    v38 = v15[2];
                    v11 = **((_QWORD **)*v15 + 2);
                    v36 = 16;
                  }
                  else
                  {
                    v38 = 0LL;
                    v37 = 0;
                    v11 = 0LL;
                    v36 = 0;
                  }
                  v97 = 6;
                  v91 = (__int64)v38;
                  v89 = v37;
                  v86 = v11;
                  v84 = v36;
                  v81 = 0;
                  v79 = 0;
                  v77 = v103;
                }
                Template_pqqqqqbqbqqq(
                  v36,
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  v11,
                  (_DWORD)a3,
                  6,
                  v77,
                  v79,
                  v81,
                  v84,
                  v86,
                  v89,
                  v91,
                  1,
                  1,
                  v97);
              }
              return IpNlpSendDatagrams(a1, a3);
            }
          }
          else if ( (*(_BYTE *)(v13 + 403) & 4) == 0 )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
              return IpNlpSendDatagrams(a1, a3);
            if ( v103 == 2 )
            {
              if ( dword_1C01C9064 != 1 )
                return IpNlpSendDatagrams(a1, a3);
              if ( v15 )
              {
                v39 = *v15[2];
                v40 = ***((_DWORD ***)*v15 + 2);
              }
              else
              {
                v39 = 0;
                v40 = 0;
              }
              v94 = 2;
              v82 = v39;
              LOBYTE(v41) = *((_WORD *)a3 + 28);
LABEL_106:
              Template_pqqqqqbqbqqq(
                v40,
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                v39,
                (_DWORD)a3,
                v41,
                2,
                v40,
                v82,
                0,
                0LL,
                0,
                0LL,
                v94,
                1,
                4);
              return IpNlpSendDatagrams(a1, a3);
            }
            if ( dword_1C01C9064 != 1 )
              return IpNlpSendDatagrams(a1, a3);
            if ( v15 )
            {
              v42 = 16;
              v43 = v15[2];
              v44 = 16;
              v45 = **((_QWORD **)*v15 + 2);
            }
            else
            {
              v43 = 0LL;
              v42 = 0;
              v45 = 0LL;
              v44 = 0;
            }
            v98 = 6;
            v95 = 2;
            v92 = (__int64)v43;
            v90 = v42;
            v87 = v45;
            v85 = v44;
            v46 = v103;
            v47 = v16;
LABEL_94:
            LOBYTE(v83) = 0;
            LOBYTE(v80) = 0;
            goto LABEL_112;
          }
          v17 = 0;
LABEL_15:
          v18 = a3[4];
          if ( !*(_DWORD *)(v13 + 424) )
          {
            if ( (*(_BYTE *)(v18 + 40) & 8) != 0 )
            {
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                return IpNlpSendDatagrams(a1, a3);
              v58 = v103;
              if ( v103 == 2 )
              {
                if ( dword_1C01C9064 != 1 )
                  return IpNlpSendDatagrams(a1, a3);
                v98 = 4;
                v95 = 13;
                goto LABEL_113;
              }
              if ( dword_1C01C9064 != 1 )
                return IpNlpSendDatagrams(a1, a3);
              v96 = 13;
LABEL_116:
              v57 = *((unsigned __int16 *)a3 + 28);
LABEL_117:
              v93 = *(_QWORD *)(v18 + 16);
              v88 = **(_QWORD **)(*(_QWORD *)v18 + 16LL);
LABEL_118:
              Template_pqqqqqbqbqqq(
                0,
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                v57,
                (_DWORD)a3,
                v57,
                v58,
                0,
                0,
                16,
                v88,
                16,
                v93,
                v96,
                1,
                6);
              return IpNlpSendDatagrams(a1, a3);
            }
            v19 = *a3;
            if ( !*(_DWORD *)(*a3 + 208LL) )
              *(_QWORD *)(v19 + 208) = *(unsigned int *)(v18 + 12);
            v20 = *((unsigned __int8 *)&AddressFamilyInformation + 8 * v10 + 2);
            if ( v17 )
            {
              v32 = a3[1];
              if ( v32 && (*(_DWORD *)(v32 + 32) & 0x200000) == 0 )
              {
                v33 = 18;
                if ( (*(_DWORD *)(v32 + 36) & 0x2000) != 0 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v32 + 416) + 344LL));
                  v60 = 18;
                  if ( v103 == 2 )
                    v60 = 16;
                  v61 = FwppNetBufferListAssociateContext(
                          1LL,
                          v19,
                          v60,
                          *(_QWORD *)(v32 + 416),
                          5LL,
                          0LL,
                          0LL,
                          0LL,
                          &TlShimNblEventNotifyFn,
                          0);
                  if ( v61 && (_DWORD)v61 )
                    return IpNlpSendDatagrams(a1, a3);
                  v17 = v101;
                  v33 = 18;
                }
                if ( (*(_DWORD *)(v32 + 32) & 0x2000000) != 0 )
                {
                  v62 = *(_DWORD *)(v32 + 36);
                  if ( (v62 & 0x2000) == 0 || *(_DWORD *)(v32 + 24) == 17 )
                  {
                    HIDWORD(v105) = (v62 >> 1) & 0x40000000;
                    v63 = *(_QWORD *)(v32 + 448);
                    v22 = v103;
                    if ( v103 == 2 )
                      v33 = 16;
                    LODWORD(v105) = *(_DWORD *)(v63 + 152);
                    v64 = FwppNetBufferListAssociateContext(
                            1LL,
                            v19,
                            v33,
                            v105,
                            4LL,
                            0LL,
                            0LL,
                            0LL,
                            &TlShimNblEventNotifyFn,
                            0);
                    if ( v64 && (_DWORD)v64 )
                      return IpNlpSendDatagrams(a1, a3);
                    v17 = v101;
                    v21 = (__int64)v99;
LABEL_23:
                    v23 = *(_DWORD *)(v12 + 36);
                    if ( v23 == 3 )
                    {
                      v24 = 1;
                    }
                    else
                    {
                      v24 = *(_BYTE *)(v13 + 456);
                      if ( !v24 )
                        v24 = *(_BYTE *)(*(_QWORD *)v13 + 65LL);
                    }
                    v25 = (char *)a3[3];
                    if ( !v25 )
                      return IpNlpFastContinueSendDatagram(
                               v17,
                               v20,
                               v13,
                               (int)a3,
                               v21,
                               v12,
                               *((_BYTE *)a1[5] + 8),
                               v24,
                               v100,
                               a2,
                               0LL);
                    if ( (v25[45] & 0x10) != 0 )
                    {
                      if ( v23 != 3 )
                      {
                        v27 = *((_WORD *)a3 + 28);
                        if ( v27 == 6 )
                        {
                          if ( *((_WORD *)v25 + 21) != 0xFFFF )
                            v24 = v25[42];
                          return IpNlpFastContinueSendDatagram(
                                   v17,
                                   v20,
                                   v13,
                                   (int)a3,
                                   v21,
                                   v12,
                                   *((_BYTE *)a1[5] + 8),
                                   v24,
                                   v100,
                                   a2,
                                   0LL);
                        }
                        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
                        {
                          if ( v22 == 2 )
                          {
                            if ( dword_1C01C9064 != 1 )
                              return IpNlpSendDatagrams(a1, a3);
                            v98 = 4;
                            v95 = 16;
                            v56 = **(int ***)(*(_QWORD *)v18 + 16LL);
                            v47 = v27;
                            goto LABEL_114;
                          }
                          if ( dword_1C01C9064 != 1 )
                            return IpNlpSendDatagrams(a1, a3);
                          v96 = 16;
                          v58 = v22;
                          v57 = v27;
                          goto LABEL_117;
                        }
                        return IpNlpSendDatagrams(a1, a3);
                      }
                      if ( *((_WORD *)v25 + 20) == 0xFFFF )
                        return IpNlpFastContinueSendDatagram(
                                 v17,
                                 v20,
                                 v13,
                                 (int)a3,
                                 v21,
                                 v12,
                                 *((_BYTE *)a1[5] + 8),
                                 v24,
                                 v100,
                                 a2,
                                 0LL);
                      v24 = v25[40];
                      if ( v24 )
                        return IpNlpFastContinueSendDatagram(
                                 v17,
                                 v20,
                                 v13,
                                 (int)a3,
                                 v21,
                                 v12,
                                 *((_BYTE *)a1[5] + 8),
                                 v24,
                                 v100,
                                 a2,
                                 0LL);
                      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                        return IpNlpSendDatagrams(a1, a3);
                      if ( v22 == 2 )
                      {
                        if ( dword_1C01C9064 != 1 )
                          return IpNlpSendDatagrams(a1, a3);
                        v98 = 4;
                        v95 = 12;
LABEL_113:
                        v56 = **(int ***)(*(_QWORD *)v18 + 16LL);
                        v47 = *((unsigned __int16 *)a3 + 28);
LABEL_114:
                        v43 = *(int **)(v18 + 16);
                        v92 = 0LL;
                        v90 = 0;
                        v87 = 0LL;
                        v85 = 0;
                        v83 = *v43;
                        v80 = *v56;
                        v78 = 2;
                        goto LABEL_115;
                      }
                      if ( dword_1C01C9064 != 1 )
                        return IpNlpSendDatagrams(a1, a3);
                      v96 = 12;
                    }
                    else
                    {
                      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                        return IpNlpSendDatagrams(a1, a3);
                      if ( v22 == 2 )
                      {
                        if ( dword_1C01C9064 != 1 )
                          return IpNlpSendDatagrams(a1, a3);
                        v98 = 4;
                        v95 = 16;
                        goto LABEL_113;
                      }
                      if ( dword_1C01C9064 != 1 )
                        return IpNlpSendDatagrams(a1, a3);
                      v96 = 16;
                    }
                    v57 = *((unsigned __int16 *)a3 + 28);
                    v58 = v22;
                    v93 = *(_QWORD *)(v18 + 16);
                    v88 = **(_QWORD **)(*(_QWORD *)v18 + 16LL);
                    goto LABEL_118;
                  }
                }
              }
              v21 = (__int64)v99;
            }
            else
            {
              v21 = (__int64)v99;
              if ( *(_DWORD *)(v18 + 148) < *(_DWORD *)(v6 + 84) )
              {
                if ( v99 != &Ipv4Global || (v59 = 240, (*(_BYTE *)(v18 + 40) & 0x10) != 0) )
                  v59 = *(_DWORD *)(v13 + 452);
                if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v18 + 152) >= v59 )
                  goto LABEL_137;
              }
              if ( *((_WORD *)a3 + 28) == 17
                && *(_DWORD *)(*(_QWORD *)(v19 + 8) + 24LL) > (unsigned int)(*(_DWORD *)(v18 + 148) - v20) )
              {
LABEL_137:
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                  return IpNlpSendDatagrams(a1, a3);
                v58 = v103;
                if ( v103 == 2 )
                {
                  if ( dword_1C01C9064 != 1 )
                    return IpNlpSendDatagrams(a1, a3);
                  v98 = 4;
                  v95 = 4;
                  goto LABEL_113;
                }
                if ( dword_1C01C9064 != 1 )
                  return IpNlpSendDatagrams(a1, a3);
                v96 = 4;
                goto LABEL_116;
              }
            }
            v22 = v103;
            goto LABEL_23;
          }
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
            return IpNlpSendDatagrams(a1, a3);
          if ( v103 == 2 )
          {
            if ( dword_1C01C9064 != 1 )
              return IpNlpSendDatagrams(a1, a3);
            v39 = 0;
            if ( v18 )
            {
              v51 = **(_DWORD **)(v18 + 16);
              v40 = ***(_DWORD ***)(*(_QWORD *)v18 + 16LL);
            }
            else
            {
              LOBYTE(v51) = 0;
              v40 = 0;
            }
            v94 = 14;
LABEL_105:
            v41 = *((_WORD *)a3 + 28);
            v82 = v51;
            goto LABEL_106;
          }
          if ( dword_1C01C9064 != 1 )
            return IpNlpSendDatagrams(a1, a3);
          if ( v18 )
          {
            v49 = 16;
            v48 = *(_QWORD *)(v18 + 16);
            v50 = 16;
            v43 = **(int ***)(*(_QWORD *)v18 + 16LL);
          }
          else
          {
            v48 = 0LL;
            v49 = 0;
            v43 = 0LL;
            v50 = 0;
          }
          v47 = *((unsigned __int16 *)a3 + 28);
          v98 = 6;
          v95 = 14;
          v92 = v48;
          v90 = v49;
          v87 = (__int64)v43;
          v85 = v50;
          v46 = v103;
          goto LABEL_94;
        }
      }
      else if ( *(_DWORD *)(v12 + 64) == 6 )
      {
        goto LABEL_9;
      }
      if ( (unsigned int)v11 > 1 )
      {
        IppResolveNeighbor(v12, 0LL, 0LL, 0x346DC5D63886594BLL);
        goto LABEL_10;
      }
      v15 = v104;
    }
    else
    {
      v15 = v104;
      if ( v14 == 3 && *(_DWORD *)(v12 + 64) == 6 && v3[4396] >= 1 )
      {
        v34 = *((_QWORD *)*v104 + 1);
        if ( v13 == v34 && (*(_BYTE *)(v34 + 402) & 8) == 0 && *(_DWORD *)(v13 + 32) <= 1u )
          goto LABEL_11;
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
      return IpNlpSendDatagrams(a1, a3);
    if ( v103 == 2 )
    {
      if ( dword_1C01C9064 != 1 )
        return IpNlpSendDatagrams(a1, a3);
      v39 = 0;
      if ( v15 )
      {
        v51 = *v15[2];
        v40 = ***((_DWORD ***)*v15 + 2);
      }
      else
      {
        LOBYTE(v51) = 0;
        v40 = 0;
      }
      v94 = 12;
      goto LABEL_105;
    }
    if ( dword_1C01C9064 != 1 )
      return IpNlpSendDatagrams(a1, a3);
    if ( v15 )
    {
      v52 = (__int64)*v15;
      v53 = 16;
      v54 = v15[2];
      v55 = 16;
      v43 = **(int ***)(v52 + 16);
    }
    else
    {
      v54 = 0LL;
      v53 = 0;
      v43 = 0LL;
      v55 = 0;
    }
    v47 = *((unsigned __int16 *)a3 + 28);
    v98 = 6;
    v95 = 12;
    v92 = (__int64)v54;
    v90 = v53;
    v87 = (__int64)v43;
    v85 = v55;
    LOBYTE(v83) = 0;
    LOBYTE(v80) = 0;
    v46 = v103;
LABEL_112:
    v78 = v46;
LABEL_115:
    Template_pqqqqqbqbqqq(
      v47,
      (unsigned int)&TCPIP_SEND_SLOW_PATH,
      (_DWORD)v43,
      (_DWORD)a3,
      v47,
      v78,
      v80,
      v83,
      v85,
      v87,
      v90,
      v92,
      v95,
      1,
      v98);
    return IpNlpSendDatagrams(a1, a3);
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    if ( v9 == 2 )
    {
      if ( dword_1C01C9064 == 1 )
      {
        if ( v5 )
        {
          v71 = *v5[2];
          v72 = ***((_DWORD ***)*v5 + 2);
        }
        else
        {
          LOBYTE(v71) = 0;
          v72 = 0;
        }
        Template_pqqqqqbqbqqq(
          v72,
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          0,
          (_DWORD)a3,
          *((_WORD *)a3 + 28),
          2,
          v72,
          v71,
          0,
          0LL,
          0,
          0LL,
          11,
          1,
          4);
      }
    }
    else if ( dword_1C01C9064 == 1 )
    {
      if ( v5 )
      {
        v73 = 16;
        v74 = (__int64)v5[2];
        v75 = 16;
        v76 = **((_QWORD **)*v5 + 2);
      }
      else
      {
        v74 = 0LL;
        v73 = 0;
        v76 = 0LL;
        v75 = 0;
      }
      Template_pqqqqqbqbqqq(
        *((unsigned __int16 *)a3 + 28),
        (unsigned int)&TCPIP_SEND_SLOW_PATH,
        v76,
        (_DWORD)a3,
        *((_WORD *)a3 + 28),
        v9,
        0,
        0,
        v75,
        v76,
        v73,
        v74,
        11,
        1,
        6);
    }
  }
  *((_BYTE *)a3 + 193) = 1;
LABEL_42:
  v28 = (unsigned __int64)&(*a1)[16 * (unsigned __int64)*((unsigned __int16 *)a1[5] + 2)];
  *(_DWORD *)(*a3 + 136LL) &= ~0x2000000u;
  v29 = *((_BYTE *)a1[5] + 8);
  if ( (v29 & 0x10) != 0 )
    v30 = *(_QWORD *)(v28 + 544);
  else
    v30 = a3[1];
  return IppSendDatagramsCommon(0, v29, (unsigned int)*a1, v30, (_DWORD)a3);
}
