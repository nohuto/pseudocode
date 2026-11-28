/*
 * XREFs of IpNlpFastSendDatagram @ 0x1C00539A0
 * Callers:
 *     <none>
 * Callees:
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     IppSendDatagramsCommon @ 0x1C0044380 (IppSendDatagramsCommon.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C0053DE0 (IpNlpFastContinueSendDatagram.c)
 *     IppSlowSendDatagram @ 0x1C00B8B94 (IppSlowSendDatagram.c)
 *     McTemplateK0pqqqqqbqbqqq @ 0x1C016FA44 (McTemplateK0pqqqqqbqbqqq.c)
 */

void __fastcall IpNlpFastSendDatagram(__int64 *a1, char a2, __int64 a3)
{
  _DWORD **v4; // rdi
  __int64 v5; // r14
  __int16 v8; // si
  unsigned __int8 v9; // r12
  __int64 v10; // rbp
  int v11; // r8d
  __int64 v12; // rdi
  _DWORD *v13; // r8
  __int64 v14; // rsi
  int v15; // eax
  unsigned __int64 v16; // rcx
  _DWORD **v17; // r10
  int *v18; // r11
  __int16 v19; // dx
  __int64 v20; // r9
  int v21; // r10d
  unsigned __int8 v22; // cl
  unsigned __int8 *v23; // rdx
  _QWORD *v24; // rdi
  __int16 v25; // si
  unsigned __int64 v26; // rcx
  char v27; // al
  int *v28; // rax
  __int64 v29; // rcx
  char v30; // di
  int v31; // edx
  int v32; // ecx
  __int16 v33; // ax
  __int64 v34; // r9
  int v35; // eax
  void *v36; // r10
  __int64 v37; // r11
  int v38; // edx
  int v39; // ecx
  _DWORD *v40; // rdx
  __int64 v41; // r10
  __int64 v42; // r10
  __int64 v43; // r10
  int v44; // edx
  int v45; // ecx
  __int64 v46; // r8
  __int64 v47; // r9
  char v48; // [rsp+28h] [rbp-A0h]
  char v49; // [rsp+28h] [rbp-A0h]
  char v50; // [rsp+30h] [rbp-98h]
  int v51; // [rsp+30h] [rbp-98h]
  char v52; // [rsp+38h] [rbp-90h]
  char v53; // [rsp+38h] [rbp-90h]
  char v54[4]; // [rsp+38h] [rbp-90h]
  int v55; // [rsp+40h] [rbp-88h]
  int v56; // [rsp+40h] [rbp-88h]
  __int64 v57; // [rsp+48h] [rbp-80h]
  __int64 v58; // [rsp+48h] [rbp-80h]
  __int64 v59; // [rsp+48h] [rbp-80h]
  char v60[4]; // [rsp+50h] [rbp-78h]
  char v61[4]; // [rsp+50h] [rbp-78h]
  int v62; // [rsp+50h] [rbp-78h]
  void *v63; // [rsp+58h] [rbp-70h]
  void *v64; // [rsp+58h] [rbp-70h]
  void *v65; // [rsp+58h] [rbp-70h]
  char v66; // [rsp+60h] [rbp-68h]
  char v67; // [rsp+60h] [rbp-68h]
  char v68; // [rsp+70h] [rbp-58h]
  char v69; // [rsp+70h] [rbp-58h]
  _DWORD **v70; // [rsp+D0h] [rbp+8h]
  __int16 v71; // [rsp+D8h] [rbp+10h]
  __int64 v72; // [rsp+E0h] [rbp+18h]
  __int64 v73; // [rsp+E8h] [rbp+20h]

  v4 = *(_DWORD ***)(a3 + 32);
  v5 = 0LL;
  v72 = *a1;
  v73 = 0LL;
  v8 = *(_WORD *)(*a1 + 28);
  v9 = 0;
  *(_BYTE *)(a3 + 203) = a2;
  v70 = v4;
  v10 = 2LL * (v8 & 1);
  v71 = v8;
  if ( (unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * (v8 & 1) + 5))
    && (unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * (v8 & 1) + 6))
    && (unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * (v8 & 1) + 7))
    && (**(_DWORD **)(a3 + 40) != 1634496585
     || (unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * (v8 & 1) + 4))) )
  {
    v12 = *(_QWORD *)(a3 + 40);
    LODWORD(v13) = 446676599;
    v14 = *(_QWORD *)(v12 + 8);
    if ( *(_DWORD *)v12 != 1701736521 )
    {
      v28 = (int *)*((_QWORD *)SendPerProcessorState + HIDWORD(KeGetPcr()[1].LockArray));
      v73 = (__int64)v28;
      if ( *(_DWORD *)(v12 + 24) == 1 && a2 && *v28 < 3 )
      {
        v18 = (int *)v72;
        v9 = 1;
        goto LABEL_14;
      }
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
        goto LABEL_53;
      v30 = v71;
      if ( v71 == 2 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
          goto LABEL_53;
        if ( v70 )
        {
          v31 = *v70[2];
          v32 = ***((_DWORD ***)*v70 + 2);
        }
        else
        {
          LOBYTE(v31) = 0;
          LOBYTE(v32) = 0;
        }
        v66 = 19;
        goto LABEL_74;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_53;
      v17 = v70;
      if ( v70 )
      {
        v13 = v70[2];
        v34 = **((_QWORD **)*v70 + 2);
      }
      else
      {
        v13 = 0LL;
        v34 = 0LL;
      }
      v67 = 19;
      goto LABEL_88;
    }
    v15 = *(_DWORD *)(v12 + 36);
    if ( v15 == 1 )
    {
      LODWORD(v13) = *(_DWORD *)(v12 + 64);
      v16 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( (_DWORD)v13 == 5 )
      {
        if ( (unsigned int)(v16 - *(_DWORD *)(v12 + 32)) <= *(_DWORD *)(v14 + 444) )
        {
LABEL_9:
          *(_DWORD *)(v12 + 28) = v16;
LABEL_10:
          v17 = v70;
          v18 = (int *)v72;
LABEL_11:
          v5 = *(_QWORD *)(v12 + 16);
          if ( *(_DWORD *)(*(_QWORD *)(v14 + 40) + 20LL) != 6 )
            goto LABEL_53;
          v19 = *(_WORD *)(a3 + 56);
          if ( v19 == 6 )
          {
            if ( (*(_BYTE *)(v14 + 120) & 0x20) == 0 )
            {
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
              {
                if ( v71 == 2 )
                {
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                    goto LABEL_53;
                  if ( v17 )
                  {
                    v38 = *v17[2];
                    v39 = ***((_DWORD ***)*v17 + 2);
                  }
                  else
                  {
                    LOBYTE(v38) = 0;
                    LOBYTE(v39) = 0;
                  }
                  v68 = 4;
                  v64 = 0LL;
                  *(_DWORD *)v61 = 0;
                  v58 = 0LL;
                  v55 = 0;
                  v53 = v38;
                  v50 = v39;
                  v48 = 2;
                }
                else
                {
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                    goto LABEL_53;
                  if ( v17 )
                  {
                    v40 = v17[2];
                    v13 = (_DWORD *)**((_QWORD **)*v17 + 2);
                  }
                  else
                  {
                    v40 = 0LL;
                    v13 = 0LL;
                  }
                  v68 = 6;
                  v64 = v40;
                  *(_DWORD *)v61 = v17 != 0LL ? 0x10 : 0;
                  v58 = (__int64)v13;
                  v55 = *(_DWORD *)v61;
                  v53 = 0;
                  v50 = 0;
                  v48 = v71;
                }
                McTemplateK0pqqqqqbqbqqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  (_DWORD)v13,
                  a3,
                  6,
                  v48,
                  v50,
                  v53,
                  v55,
                  v58,
                  *(_DWORD *)v61,
                  (__int64)v64,
                  1,
                  1,
                  v68);
              }
LABEL_53:
              IppSlowSendDatagram(a1, a3);
              return;
            }
LABEL_14:
            v20 = *(_QWORD *)(a3 + 32);
            if ( *(_DWORD *)(v14 + 424) )
            {
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                goto LABEL_53;
              v30 = v71;
              if ( v71 != 2 )
              {
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                  goto LABEL_53;
                if ( v20 )
                {
                  v13 = *(_DWORD **)(v20 + 16);
                  v41 = **(_QWORD **)(*(_QWORD *)v20 + 16LL);
                }
                else
                {
                  v13 = 0LL;
                  v41 = 0LL;
                }
                v19 = *(_WORD *)(a3 + 56);
                v67 = 14;
                v35 = v20 != 0 ? 0x10 : 0;
                v63 = v13;
                *(_DWORD *)v60 = v35;
                v57 = v41;
                goto LABEL_94;
              }
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                goto LABEL_53;
              if ( v20 )
              {
                v31 = **(_DWORD **)(v20 + 16);
                v32 = ***(_DWORD ***)(*(_QWORD *)v20 + 16LL);
              }
              else
              {
                LOBYTE(v31) = 0;
                LOBYTE(v32) = 0;
              }
              v66 = 14;
            }
            else
            {
              v21 = *((unsigned __int8 *)&AddressFamilyInformation + 8 * v10 + 2);
              if ( !v9 )
              {
                if ( *(_DWORD *)(v20 + 148) < *(_DWORD *)(v5 + 84) )
                {
                  if ( v18 != &Ipv4Global || (LODWORD(v13) = 240, (*(_BYTE *)(v20 + 40) & 8) != 0) )
                    LODWORD(v13) = *(_DWORD *)(v14 + 452);
                  if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v20 + 152) >= (unsigned int)v13 )
                  {
                    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
                    {
                      if ( v71 == 2 )
                      {
                        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                          McTemplateK0pqqqqqbqbqqq(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&TCPIP_SEND_SLOW_PATH,
                            *(_QWORD *)(v20 + 16),
                            a3,
                            *(_WORD *)(a3 + 56),
                            2,
                            ***(_DWORD ***)(*(_QWORD *)v20 + 16LL),
                            **(_DWORD **)(v20 + 16),
                            0,
                            0LL,
                            0,
                            0LL,
                            4,
                            1,
                            4);
                      }
                      else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                      {
                        McTemplateK0pqqqqqbqbqqq(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&TCPIP_SEND_SLOW_PATH,
                          *(unsigned __int16 *)(a3 + 56),
                          a3,
                          *(_WORD *)(a3 + 56),
                          v71,
                          0,
                          0,
                          16,
                          **(_QWORD **)(*(_QWORD *)v20 + 16LL),
                          16,
                          *(_QWORD *)(v20 + 16),
                          4,
                          1,
                          6);
                      }
                    }
                    goto LABEL_53;
                  }
                }
                if ( *(_WORD *)(a3 + 56) == 17
                  && !**(_QWORD **)a3
                  && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a3 + 8LL) + 24LL) > (unsigned int)(*(_DWORD *)(v20 + 148) - v21) )
                {
                  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
                  {
                    if ( v71 == 2 )
                    {
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                        goto LABEL_53;
                      v13 = *(_DWORD **)(v20 + 16);
                      v69 = 4;
                      v65 = 0LL;
                      v62 = 0;
                      v59 = 0LL;
                      v56 = 0;
                      *(_DWORD *)v54 = *v13;
                      v51 = ***(_DWORD ***)(*(_QWORD *)v20 + 16LL);
                      v49 = 2;
                    }
                    else
                    {
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                        goto LABEL_53;
                      v69 = 6;
                      v65 = *(void **)(v20 + 16);
                      v62 = 16;
                      v59 = **(_QWORD **)(*(_QWORD *)v20 + 16LL);
                      v56 = 16;
                      v54[0] = 0;
                      LOBYTE(v51) = 0;
                      v49 = v71;
                    }
                    McTemplateK0pqqqqqbqbqqq(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCPIP_SEND_SLOW_PATH,
                      (_DWORD)v13,
                      a3,
                      17,
                      v49,
                      v51,
                      v54[0],
                      v56,
                      v59,
                      v62,
                      (__int64)v65,
                      4,
                      1,
                      v69);
                  }
                  goto LABEL_53;
                }
              }
              LODWORD(v13) = *(_DWORD *)(v12 + 36);
              if ( (_DWORD)v13 == 3 )
              {
                v22 = 1;
              }
              else
              {
                v22 = *(_BYTE *)(v14 + 456);
                if ( !v22 )
                  v22 = *(_BYTE *)(*(_QWORD *)v14 + 65LL);
              }
              v23 = *(unsigned __int8 **)(a3 + 24);
              if ( !v23 )
              {
LABEL_22:
                IpNlpFastContinueSendDatagram(
                  (int)a1,
                  v9,
                  v21,
                  v14,
                  a3,
                  (__int64)v18,
                  v12,
                  *(_BYTE *)(a1[5] + 8),
                  v22,
                  v73,
                  a2,
                  0LL);
                return;
              }
              if ( (v23[45] & 0x10) != 0 )
              {
                if ( (_DWORD)v13 != 3 )
                {
                  LODWORD(v13) = *(unsigned __int16 *)(a3 + 56);
                  if ( (_WORD)v13 == 6 )
                  {
                    if ( *((_WORD *)v23 + 21) != 0xFFFF )
                      v22 = v23[42];
                    goto LABEL_22;
                  }
                  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                    goto LABEL_53;
                  v30 = v71;
                  if ( v71 == 2 )
                  {
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                      goto LABEL_53;
                    if ( v20 )
                    {
                      v31 = **(_DWORD **)(v20 + 16);
                      v32 = ***(_DWORD ***)(*(_QWORD *)v20 + 16LL);
                    }
                    else
                    {
                      LOBYTE(v31) = 0;
                      LOBYTE(v32) = 0;
                    }
                    v66 = 16;
                    LOBYTE(v33) = *(_WORD *)(a3 + 56);
                    goto LABEL_77;
                  }
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                    goto LABEL_53;
                  if ( v20 )
                  {
                    v36 = *(void **)(v20 + 16);
                    v37 = **(_QWORD **)(*(_QWORD *)v20 + 16LL);
                  }
                  else
                  {
                    v36 = 0LL;
                    v37 = 0LL;
                  }
                  v67 = 16;
                  v63 = v36;
                  v35 = v20 != 0 ? 0x10 : 0;
                  *(_DWORD *)v60 = v35;
                  v57 = v37;
                  LOBYTE(v19) = *(_WORD *)(a3 + 56);
LABEL_94:
                  McTemplateK0pqqqqqbqbqqq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCPIP_SEND_SLOW_PATH,
                    (_DWORD)v13,
                    a3,
                    v19,
                    v30,
                    0,
                    0,
                    v35,
                    v57,
                    *(_DWORD *)v60,
                    (__int64)v63,
                    v67,
                    1,
                    6);
                  goto LABEL_53;
                }
                if ( *((_WORD *)v23 + 20) == 0xFFFF )
                  goto LABEL_22;
                v22 = v23[40];
                if ( v22 )
                  goto LABEL_22;
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                  goto LABEL_53;
                v30 = v71;
                if ( v71 != 2 )
                {
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                    goto LABEL_53;
                  if ( v20 )
                  {
                    v13 = *(_DWORD **)(v20 + 16);
                    v43 = **(_QWORD **)(*(_QWORD *)v20 + 16LL);
                  }
                  else
                  {
                    v13 = 0LL;
                    v43 = 0LL;
                  }
                  v19 = *(_WORD *)(a3 + 56);
                  v67 = 12;
                  v35 = v20 != 0 ? 0x10 : 0;
                  v63 = v13;
                  *(_DWORD *)v60 = v35;
                  v57 = v43;
                  goto LABEL_94;
                }
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                  goto LABEL_53;
                if ( v20 )
                {
                  v31 = **(_DWORD **)(v20 + 16);
                  v32 = ***(_DWORD ***)(*(_QWORD *)v20 + 16LL);
                  goto LABEL_71;
                }
                goto LABEL_70;
              }
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
                goto LABEL_53;
              v30 = v71;
              if ( v71 != 2 )
              {
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                  goto LABEL_53;
                if ( v20 )
                {
                  v13 = *(_DWORD **)(v20 + 16);
                  v42 = **(_QWORD **)(*(_QWORD *)v20 + 16LL);
                }
                else
                {
                  v13 = 0LL;
                  v42 = 0LL;
                }
                v19 = *(_WORD *)(a3 + 56);
                v67 = 16;
                v35 = v20 != 0 ? 0x10 : 0;
                v63 = v13;
                *(_DWORD *)v60 = v35;
                v57 = v42;
                goto LABEL_94;
              }
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
                goto LABEL_53;
              if ( v20 )
              {
                v31 = **(_DWORD **)(v20 + 16);
                v32 = ***(_DWORD ***)(*(_QWORD *)v20 + 16LL);
              }
              else
              {
                LOBYTE(v31) = 0;
                LOBYTE(v32) = 0;
              }
              v66 = 16;
            }
LABEL_74:
            v33 = *(_WORD *)(a3 + 56);
LABEL_77:
            v52 = v31;
LABEL_80:
            McTemplateK0pqqqqqbqbqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              (_DWORD)v13,
              a3,
              v33,
              2,
              v32,
              v52,
              0,
              0LL,
              0,
              0LL,
              v66,
              1,
              4);
            goto LABEL_53;
          }
          if ( (*(_BYTE *)(v14 + 403) & 4) != 0 )
            goto LABEL_14;
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
            goto LABEL_53;
          v30 = v71;
          if ( v71 == 2 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
              goto LABEL_53;
            if ( v17 )
            {
              LODWORD(v13) = *v17[2];
              v32 = ***((_DWORD ***)*v17 + 2);
            }
            else
            {
              LODWORD(v13) = 0;
              LOBYTE(v32) = 0;
            }
            v66 = 2;
            v52 = (char)v13;
            LOBYTE(v33) = *(_WORD *)(a3 + 56);
            goto LABEL_80;
          }
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
            goto LABEL_53;
          if ( v17 )
          {
            v13 = v17[2];
            v34 = **((_QWORD **)*v17 + 2);
          }
          else
          {
            v13 = 0LL;
            v34 = 0LL;
          }
          v67 = 2;
LABEL_91:
          v63 = v13;
          v35 = v17 != 0LL ? 0x10 : 0;
          *(_DWORD *)v60 = v35;
          v57 = v34;
          goto LABEL_94;
        }
        goto LABEL_36;
      }
      if ( *(_DWORD *)(v12 + 64) == 6 )
        goto LABEL_9;
      if ( (unsigned int)v13 > 1 )
      {
LABEL_36:
        IppResolveNeighbor(v12, 0LL, 0, 0);
        goto LABEL_10;
      }
    }
    else if ( v15 == 3 )
    {
      v17 = v70;
      if ( *(_DWORD *)(v12 + 64) == 6 )
      {
        v18 = (int *)v72;
        if ( *(int *)(v72 + 17600) >= 1 )
        {
          v29 = *((_QWORD *)*v70 + 1);
          if ( v14 == v29 && (*(_BYTE *)(v29 + 402) & 8) == 0 && *(_DWORD *)(v14 + 32) <= 1u )
            goto LABEL_11;
        }
      }
      goto LABEL_55;
    }
    v17 = v70;
LABEL_55:
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
      goto LABEL_53;
    v30 = v71;
    if ( v71 == 2 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_53;
      if ( v17 )
      {
        v31 = *v17[2];
        v32 = ***((_DWORD ***)*v17 + 2);
LABEL_71:
        v66 = 12;
        goto LABEL_74;
      }
LABEL_70:
      LOBYTE(v31) = 0;
      LOBYTE(v32) = 0;
      goto LABEL_71;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
      goto LABEL_53;
    if ( v17 )
    {
      v13 = v17[2];
      v34 = **((_QWORD **)*v17 + 2);
    }
    else
    {
      v13 = 0LL;
      v34 = 0LL;
    }
    v67 = 12;
LABEL_88:
    v19 = *(_WORD *)(a3 + 56);
    goto LABEL_91;
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    if ( v8 == 2 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        if ( v4 )
        {
          v44 = *v4[2];
          v45 = ***((_DWORD ***)*v4 + 2);
        }
        else
        {
          LOBYTE(v44) = 0;
          LOBYTE(v45) = 0;
        }
        McTemplateK0pqqqqqbqbqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v11,
          a3,
          *(_WORD *)(a3 + 56),
          2,
          v45,
          v44,
          0,
          0LL,
          0,
          0LL,
          11,
          1,
          4);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      if ( v4 )
      {
        v46 = (__int64)v4[2];
        v47 = **((_QWORD **)*v4 + 2);
      }
      else
      {
        v46 = 0LL;
        v47 = 0LL;
      }
      McTemplateK0pqqqqqbqbqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SEND_SLOW_PATH,
        v46,
        a3,
        *(_WORD *)(a3 + 56),
        v8,
        0,
        0,
        v4 != 0LL ? 0x10 : 0,
        v47,
        v4 != 0LL ? 0x10 : 0,
        v46,
        11,
        1,
        6);
    }
  }
  v24 = *(_QWORD **)a3;
  v25 = *(_WORD *)(a3 + 48);
  *(_BYTE *)(a3 + 201) = 1;
  while ( v24 )
  {
    if ( v24[20] )
      *(_WORD *)(a3 + 48) = -1;
    else
      *(_WORD *)(a3 + 48) = v25;
    *(_QWORD *)a3 = v24;
    v24 = (_QWORD *)*v24;
    **(_QWORD **)a3 = 0LL;
    v26 = *a1 + ((unsigned __int64)*(unsigned __int16 *)(a1[5] + 4) << 6);
    *(_DWORD *)(*(_QWORD *)a3 + 136LL) &= ~0x2000000u;
    v27 = *(_BYTE *)(a1[5] + 8);
    if ( (v27 & 0x10) != 0 )
      IppSendDatagramsCommon(0LL, v27, *a1, *(_QWORD *)(v26 + 560), a3);
    else
      IppSendDatagramsCommon(0LL, v27, *a1, *(_QWORD *)(a3 + 8), a3);
  }
}
