/*
 * XREFs of IpNlpFastSendDatagram @ 0x1C002C2F0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C001AA94 (WfpAleQueryEndpointHandle.c)
 *     IpNlpSendDatagrams @ 0x1C001AC10 (IpNlpSendDatagrams.c)
 *     IppSendDatagramsCommon @ 0x1C001B430 (IppSendDatagramsCommon.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C002D250 (IpNlpFastContinueSendDatagram.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     Template_pqqqqqbqbqqq @ 0x1C00BE4D4 (Template_pqqqqqbqbqqq.c)
 */

void __fastcall IpNlpFastSendDatagram(__int64 *a1, char a2, __int64 a3)
{
  _DWORD **v3; // rsi
  __int64 v6; // r15
  __int16 v7; // bp
  unsigned int v8; // r8d
  __int64 v9; // r13
  __int64 v10; // r12
  int v11; // eax
  int *v12; // r11
  __int64 v13; // rcx
  int v14; // edx
  int v15; // ecx
  unsigned __int16 v16; // r10
  int v17; // edx
  int v18; // ecx
  int v19; // edi
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // ecx
  int v23; // edx
  int v24; // ecx
  int v25; // edi
  _DWORD *v26; // rdx
  int v27; // r9d
  int *v28; // r8
  int v29; // ecx
  int *v30; // rax
  char v31; // al
  _BYTE *v32; // rsi
  int v33; // edx
  int v34; // ecx
  char v35; // cl
  int *v36; // rdx
  __int64 v37; // rdx
  int v38; // r8d
  unsigned int v39; // r8d
  __int64 v40; // r15
  __int64 v41; // r8
  __int64 v42; // rax
  __int64 v43; // r8
  __int64 v44; // rax
  int v45; // r8d
  char v46; // cl
  _BYTE *v47; // rdx
  int v48; // r8d
  unsigned __int16 v49; // r9
  int v50; // edx
  int v51; // ecx
  int v52; // edx
  int v53; // ecx
  int v54; // edi
  __int64 v55; // rdx
  int v56; // r9d
  __int64 v57; // r8
  unsigned __int64 v58; // r9
  char v59; // al
  __int64 v60; // r9
  char v61; // [rsp+28h] [rbp-B0h]
  int v62; // [rsp+30h] [rbp-A8h]
  int v63; // [rsp+38h] [rbp-A0h]
  int v64; // [rsp+40h] [rbp-98h]
  __int64 v65; // [rsp+48h] [rbp-90h]
  int v66; // [rsp+50h] [rbp-88h]
  __int64 v67; // [rsp+58h] [rbp-80h]
  char v68; // [rsp+60h] [rbp-78h]
  char v69; // [rsp+60h] [rbp-78h]
  char v70; // [rsp+70h] [rbp-68h]
  __int64 v71; // [rsp+80h] [rbp-58h]
  __int64 v72; // [rsp+88h] [rbp-50h]
  unsigned __int8 v73; // [rsp+E0h] [rbp+8h]
  int v75; // [rsp+F0h] [rbp+18h]
  __int64 v76; // [rsp+F8h] [rbp+20h]

  v3 = *(_DWORD ***)(a3 + 32);
  v71 = 0LL;
  v73 = 0;
  v6 = 0LL;
  v76 = *a1;
  v7 = *(_WORD *)(*a1 + 28);
  *(_BYTE *)(a3 + 203) = a2;
  if ( !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * (v7 & 1) + 5))
    || !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * (v7 & 1) + 6))
    || !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * (v7 & 1) + 7))
    || **(_DWORD **)(a3 + 40) == 1634496585
    && !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 8 * (v7 & 1) + 4)) )
  {
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      if ( v7 == 2 )
      {
        if ( dword_1C01DE0A4 == 1 )
        {
          if ( v3 )
          {
            v52 = *v3[2];
            v53 = ***((_DWORD ***)*v3 + 2);
          }
          else
          {
            LOBYTE(v52) = 0;
            v53 = 0;
          }
          Template_pqqqqqbqbqqq(
            v53,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v8,
            a3,
            *(_WORD *)(a3 + 56),
            2,
            v53,
            v52,
            0,
            0LL,
            0,
            0LL,
            11,
            1,
            4);
        }
      }
      else if ( dword_1C01DE0A4 == 1 )
      {
        if ( v3 )
        {
          v54 = 16;
          v55 = (__int64)v3[2];
          v56 = 16;
          v57 = **((_QWORD **)*v3 + 2);
        }
        else
        {
          v55 = 0LL;
          v54 = 0;
          v57 = 0LL;
          v56 = 0;
        }
        Template_pqqqqqbqbqqq(
          *(unsigned __int16 *)(a3 + 56),
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          v57,
          a3,
          *(_WORD *)(a3 + 56),
          v7,
          0,
          0,
          v56,
          v57,
          v54,
          v55,
          11,
          1,
          6);
      }
    }
    *(_BYTE *)(a3 + 201) = 1;
    goto LABEL_182;
  }
  v9 = *(_QWORD *)(a3 + 40);
  v10 = *(_QWORD *)(v9 + 8);
  if ( *(_DWORD *)v9 == 1701736521 )
  {
    v11 = *(_DWORD *)(v9 + 36);
    if ( v11 != 1 )
    {
      if ( v11 != 3 )
        goto LABEL_14;
      if ( *(_DWORD *)(v9 + 64) != 6 )
        goto LABEL_14;
      v12 = (int *)v76;
      if ( *(int *)(v76 + 17600) < 1 )
        goto LABEL_14;
      v13 = *((_QWORD *)*v3 + 1);
      if ( v10 != v13 || (*(_BYTE *)(v13 + 402) & 8) != 0 || *(_DWORD *)(v10 + 32) > 1u )
        goto LABEL_14;
      goto LABEL_24;
    }
    v8 = *(_DWORD *)(v9 + 64);
    if ( v8 == 5 )
    {
      if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v9 + 32) > *(_DWORD *)(v10 + 444) )
        goto LABEL_21;
    }
    else if ( *(_DWORD *)(v9 + 64) != 6 )
    {
LABEL_21:
      if ( v8 <= 1 )
      {
LABEL_14:
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          if ( v7 == 2 )
          {
            if ( dword_1C01DE0A4 == 1 )
            {
              if ( v3 )
              {
                v14 = *v3[2];
                v15 = ***((_DWORD ***)*v3 + 2);
              }
              else
              {
                LOBYTE(v14) = 0;
                v15 = 0;
              }
              Template_pqqqqqbqbqqq(
                v15,
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                v8,
                a3,
                *(_WORD *)(a3 + 56),
                2,
                v15,
                v14,
                0,
                0LL,
                0,
                0LL,
                12,
                1,
                4);
            }
            goto LABEL_123;
          }
          if ( dword_1C01DE0A4 == 1 )
          {
            if ( v3 )
            {
              v25 = 16;
              v26 = v3[2];
              v27 = 16;
              v28 = (int *)**((_QWORD **)*v3 + 2);
            }
            else
            {
              v26 = 0LL;
              v25 = 0;
              v28 = 0LL;
              v27 = 0;
            }
            v70 = 6;
            v68 = 12;
LABEL_61:
            v29 = *(unsigned __int16 *)(a3 + 56);
LABEL_62:
            v67 = (__int64)v26;
            v66 = v25;
            v65 = (__int64)v28;
            v64 = v27;
            LOBYTE(v63) = 0;
            LOBYTE(v62) = 0;
            v61 = v7;
LABEL_63:
            Template_pqqqqqbqbqqq(
              v29,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              (_DWORD)v28,
              a3,
              v29,
              v61,
              v62,
              v63,
              v64,
              v65,
              v66,
              v67,
              v68,
              1,
              v70);
            goto LABEL_123;
          }
        }
        goto LABEL_123;
      }
      IppResolveNeighbor(*(_QWORD *)(a3 + 40), 0LL, 0LL, 0LL);
      goto LABEL_23;
    }
    *(_DWORD *)(v9 + 28) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
LABEL_23:
    v12 = (int *)v76;
LABEL_24:
    v6 = *(_QWORD *)(v9 + 16);
    if ( *(_DWORD *)(*(_QWORD *)(v10 + 40) + 20LL) != 6 )
      goto LABEL_123;
    v16 = *(_WORD *)(a3 + 56);
    if ( v16 == 6 )
    {
      if ( (*(_BYTE *)(v10 + 120) & 0x20) == 0 )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          if ( v7 == 2 )
          {
            if ( dword_1C01DE0A4 == 1 )
            {
              if ( v3 )
              {
                v17 = *v3[2];
                v18 = ***((_DWORD ***)*v3 + 2);
              }
              else
              {
                LOBYTE(v17) = 0;
                v18 = 0;
              }
              Template_pqqqqqbqbqqq(
                v18,
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                v8,
                a3,
                6,
                2,
                v18,
                v17,
                0,
                0LL,
                0,
                0LL,
                1,
                1,
                4);
            }
          }
          else if ( dword_1C01DE0A4 == 1 )
          {
            if ( v3 )
            {
              v19 = 16;
              v20 = (__int64)v3[2];
              v21 = **((_QWORD **)*v3 + 2);
              v22 = 16;
            }
            else
            {
              v20 = 0LL;
              v19 = 0;
              v21 = 0LL;
              v22 = 0;
            }
            Template_pqqqqqbqbqqq(
              v22,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v21,
              a3,
              6,
              v7,
              0,
              0,
              v22,
              v21,
              v19,
              v20,
              1,
              1,
              6);
          }
        }
        goto LABEL_123;
      }
    }
    else if ( (*(_BYTE *)(v10 + 403) & 4) == 0 )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        if ( v7 == 2 )
        {
          if ( dword_1C01DE0A4 == 1 )
          {
            if ( v3 )
            {
              v23 = *v3[2];
              v24 = ***((_DWORD ***)*v3 + 2);
            }
            else
            {
              LOBYTE(v23) = 0;
              v24 = 0;
            }
            Template_pqqqqqbqbqqq(
              v24,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v8,
              a3,
              v16,
              2,
              v24,
              v23,
              0,
              0LL,
              0,
              0LL,
              2,
              1,
              4);
          }
          goto LABEL_123;
        }
        if ( dword_1C01DE0A4 == 1 )
        {
          if ( v3 )
          {
            v25 = 16;
            v26 = v3[2];
            v27 = 16;
            v28 = (int *)**((_QWORD **)*v3 + 2);
          }
          else
          {
            v26 = 0LL;
            v25 = 0;
            v28 = 0LL;
            v27 = 0;
          }
          v70 = 6;
          v68 = 2;
          v29 = v16;
          goto LABEL_62;
        }
      }
      goto LABEL_123;
    }
    v31 = 0;
    goto LABEL_70;
  }
  v30 = (int *)*((_QWORD *)SendPerProcessorState + HIDWORD(KeGetPcr()[1].LockArray));
  v71 = (__int64)v30;
  if ( *(_DWORD *)(v9 + 24) != 1 || !a2 || *v30 >= 3 )
  {
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      if ( v7 == 2 )
      {
        if ( dword_1C01DE0A4 == 1 )
        {
          if ( v3 )
          {
            v50 = *v3[2];
            v51 = ***((_DWORD ***)*v3 + 2);
          }
          else
          {
            LOBYTE(v50) = 0;
            v51 = 0;
          }
          Template_pqqqqqbqbqqq(
            v51,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v8,
            a3,
            *(_WORD *)(a3 + 56),
            2,
            v51,
            v50,
            0,
            0LL,
            0,
            0LL,
            19,
            1,
            4);
        }
        goto LABEL_123;
      }
      if ( dword_1C01DE0A4 == 1 )
      {
        if ( v3 )
        {
          v25 = 16;
          v26 = v3[2];
          v27 = 16;
          v28 = (int *)**((_QWORD **)*v3 + 2);
        }
        else
        {
          v26 = 0LL;
          v25 = 0;
          v28 = 0LL;
          v27 = 0;
        }
        v70 = 6;
        v68 = 19;
        goto LABEL_61;
      }
    }
    goto LABEL_123;
  }
  v12 = (int *)v76;
  v31 = 1;
  v73 = 1;
LABEL_70:
  v32 = *(_BYTE **)(a3 + 32);
  if ( *(_DWORD *)(v10 + 424) )
  {
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      if ( v7 == 2 )
      {
        if ( dword_1C01DE0A4 == 1 )
        {
          if ( v32 )
          {
            v33 = **((_DWORD **)v32 + 2);
            v34 = ***(_DWORD ***)(*(_QWORD *)v32 + 16LL);
          }
          else
          {
            LOBYTE(v33) = 0;
            v34 = 0;
          }
          Template_pqqqqqbqbqqq(
            v34,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v8,
            a3,
            *(_WORD *)(a3 + 56),
            2,
            v34,
            v33,
            0,
            0LL,
            0,
            0LL,
            14,
            1,
            4);
        }
        goto LABEL_123;
      }
      if ( dword_1C01DE0A4 == 1 )
      {
        if ( v32 )
        {
          v25 = 16;
          v26 = (_DWORD *)*((_QWORD *)v32 + 2);
          v27 = 16;
          v28 = **(int ***)(*(_QWORD *)v32 + 16LL);
        }
        else
        {
          v26 = 0LL;
          v25 = 0;
          v28 = 0LL;
          v27 = 0;
        }
        v70 = 6;
        v68 = 14;
        goto LABEL_61;
      }
    }
LABEL_123:
    IpNlpSendDatagrams(a1, (_QWORD *)a3);
    return;
  }
  v35 = v32[40];
  if ( (v35 & 8) != 0 )
  {
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
      goto LABEL_123;
    if ( v7 != 2 )
    {
      if ( dword_1C01DE0A4 == 1 )
        Template_pqqqqqbqbqqq(
          *(_QWORD *)(*(_QWORD *)v32 + 16LL),
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          *(unsigned __int16 *)(a3 + 56),
          a3,
          *(_WORD *)(a3 + 56),
          v7,
          0,
          0,
          16,
          **(_QWORD **)(*(_QWORD *)v32 + 16LL),
          16,
          *((_QWORD *)v32 + 2),
          13,
          1,
          6);
      goto LABEL_123;
    }
    if ( dword_1C01DE0A4 != 1 )
      goto LABEL_123;
    v70 = 4;
    v68 = 13;
    v67 = 0LL;
    v66 = 0;
    v65 = 0LL;
    v64 = 0;
    goto LABEL_88;
  }
  v37 = *(_QWORD *)a3;
  v38 = *((unsigned __int8 *)&AddressFamilyInformation + 16 * (v7 & 1) + 2);
  v72 = *(_QWORD *)a3;
  v75 = v38;
  if ( v31 )
  {
    v40 = *(_QWORD *)(a3 + 8);
    if ( v40 && (*(_DWORD *)(v40 + 32) & 0x200000) == 0 )
    {
      if ( (*(_DWORD *)(v40 + 36) & 0x2000) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v40 + 432) + 344LL));
        v41 = 18LL;
        if ( v7 == 2 )
          v41 = 16LL;
        v42 = FwppNetBufferListAssociateContext(1LL, v37, v41);
        if ( v42 )
        {
          if ( (_DWORD)v42 )
            goto LABEL_123;
        }
      }
      if ( (*(_DWORD *)(v40 + 32) & 0x2000000) != 0
        && ((*(_DWORD *)(v40 + 36) & 0x2000) == 0 || *(_DWORD *)(v40 + 24) == 17) )
      {
        if ( !*(_QWORD *)(v40 + 544) )
          WfpAleQueryEndpointHandle(v40);
        v43 = 18LL;
        if ( v7 == 2 )
          v43 = 16LL;
        v44 = FwppNetBufferListAssociateContext(1LL, v72, v43);
        if ( v44 )
        {
          if ( (_DWORD)v44 )
            goto LABEL_123;
        }
      }
    }
    goto LABEL_124;
  }
  if ( *((_DWORD *)v32 + 37) < *(_DWORD *)(v6 + 84) )
  {
    if ( v12 != &Ipv4Global || (v39 = 240, (v35 & 0x10) != 0) )
      v39 = *(_DWORD *)(v10 + 452);
    if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *((_DWORD *)v32 + 38) >= v39 )
      goto LABEL_101;
    v38 = *((unsigned __int8 *)&AddressFamilyInformation + 16 * (v7 & 1) + 2);
  }
  if ( *(_WORD *)(a3 + 56) != 17
    || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a3 + 8LL) + 24LL) <= (unsigned int)(*((_DWORD *)v32 + 37) - v38) )
  {
LABEL_124:
    v45 = *(_DWORD *)(v9 + 36);
    if ( v45 == 3 )
    {
      v46 = 1;
    }
    else
    {
      v46 = *(_BYTE *)(v10 + 456);
      if ( !v46 )
        v46 = *(_BYTE *)(*(_QWORD *)v10 + 65LL);
    }
    v47 = *(_BYTE **)(a3 + 24);
    if ( v47 )
    {
      if ( (v47[45] & 0x10) == 0 )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
          goto LABEL_123;
        if ( v7 == 2 )
        {
          if ( dword_1C01DE0A4 != 1 )
            goto LABEL_123;
          v70 = 4;
          v68 = 16;
          v67 = 0LL;
          v66 = 0;
          v65 = 0LL;
          v64 = 0;
          goto LABEL_88;
        }
        if ( dword_1C01DE0A4 != 1 )
          goto LABEL_123;
        v48 = *(unsigned __int16 *)(a3 + 56);
        goto LABEL_136;
      }
      if ( v45 == 3 )
      {
        if ( *((_WORD *)v47 + 20) != 0xFFFF )
        {
          v46 = v47[40];
          if ( !v46 )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
              goto LABEL_123;
            if ( v7 == 2 )
            {
              if ( dword_1C01DE0A4 != 1 )
                goto LABEL_123;
              v70 = 4;
              v68 = 12;
              v67 = 0LL;
              v66 = 0;
              v65 = 0LL;
              v64 = 0;
LABEL_88:
              v36 = **(int ***)(*(_QWORD *)v32 + 16LL);
              v29 = *(unsigned __int16 *)(a3 + 56);
LABEL_89:
              v28 = (int *)*((_QWORD *)v32 + 2);
              v63 = *v28;
              v62 = *v36;
              v61 = 2;
              goto LABEL_63;
            }
            if ( dword_1C01DE0A4 != 1 )
              goto LABEL_123;
            v48 = *(unsigned __int16 *)(a3 + 56);
            v69 = 12;
LABEL_137:
            Template_pqqqqqbqbqqq(
              *(_QWORD *)(*(_QWORD *)v32 + 16LL),
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v48,
              a3,
              v48,
              v7,
              0,
              0,
              16,
              **(_QWORD **)(*(_QWORD *)v32 + 16LL),
              16,
              *((_QWORD *)v32 + 2),
              v69,
              1,
              6);
            goto LABEL_123;
          }
        }
      }
      else
      {
        v49 = *(_WORD *)(a3 + 56);
        if ( v49 != 6 )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
            goto LABEL_123;
          if ( v7 == 2 )
          {
            if ( dword_1C01DE0A4 != 1 )
              goto LABEL_123;
            v70 = 4;
            v68 = 16;
            v67 = 0LL;
            v66 = 0;
            v65 = 0LL;
            v36 = **(int ***)(*(_QWORD *)v32 + 16LL);
            v29 = v49;
            v64 = 0;
            goto LABEL_89;
          }
          if ( dword_1C01DE0A4 != 1 )
            goto LABEL_123;
          v48 = v49;
LABEL_136:
          v69 = 16;
          goto LABEL_137;
        }
        if ( *((_WORD *)v47 + 21) != 0xFFFF )
          v46 = v47[42];
      }
    }
    IpNlpFastContinueSendDatagram(v73, v75, v10, a3, v76, v9, *(_BYTE *)(a1[5] + 8), v46, v71, a2, 0LL);
    return;
  }
LABEL_101:
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    if ( v7 == 2 )
    {
      if ( dword_1C01DE0A4 == 1 )
        Template_pqqqqqbqbqqq(
          *(unsigned __int16 *)(a3 + 56),
          (unsigned int)&TCPIP_SEND_SLOW_PATH,
          *((_QWORD *)v32 + 2),
          a3,
          *(_WORD *)(a3 + 56),
          2,
          ***(_DWORD ***)(*(_QWORD *)v32 + 16LL),
          **((_DWORD **)v32 + 2),
          0,
          0LL,
          0,
          0LL,
          4,
          1,
          4);
    }
    else if ( dword_1C01DE0A4 == 1 )
    {
      Template_pqqqqqbqbqqq(
        *(_QWORD *)(*(_QWORD *)v32 + 16LL),
        (unsigned int)&TCPIP_SEND_SLOW_PATH,
        *(unsigned __int16 *)(a3 + 56),
        a3,
        *(_WORD *)(a3 + 56),
        v7,
        0,
        0,
        16,
        **(_QWORD **)(*(_QWORD *)v32 + 16LL),
        16,
        *((_QWORD *)v32 + 2),
        4,
        1,
        6);
    }
  }
LABEL_182:
  v58 = *a1 + ((unsigned __int64)*(unsigned __int16 *)(a1[5] + 4) << 6);
  *(_DWORD *)(*(_QWORD *)a3 + 136LL) &= ~0x2000000u;
  v59 = *(_BYTE *)(a1[5] + 8);
  if ( (v59 & 0x10) != 0 )
    v60 = *(_QWORD *)(v58 + 560);
  else
    v60 = *(_QWORD *)(a3 + 8);
  IppSendDatagramsCommon(0LL, v59, *a1, v60, a3);
}
