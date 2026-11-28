/*
 * XREFs of Icmpv6ReceiveDatagrams @ 0x1C006D820
 * Callers:
 *     <none>
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0069760 (Ipv6pHandleNeighborSolicitation.c)
 *     IppInspectLocalDatagramsIn @ 0x1C006DEA8 (IppInspectLocalDatagramsIn.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006E1F8 (IppHandleNeighborAdvertisement.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006F650 (Ipv6pHandleRouterAdvertisement.c)
 *     LogEtwIcmpDrop @ 0x1C00A2890 (LogEtwIcmpDrop.c)
 *     Icmpv6pHandleError @ 0x1C00AA860 (Icmpv6pHandleError.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00BBDA0 (tcpxsum.c)
 *     McTemplateK0qqqqqqbqb @ 0x1C0185E7C (McTemplateK0qqqqqqbqb.c)
 *     Ipv6pHandleRedirect @ 0x1C0197D80 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0198084 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pHandleMldQuery @ 0x1C019DDA4 (Ipv6pHandleMldQuery.c)
 *     Ipv6pHandleMldReport @ 0x1C019E0C0 (Ipv6pHandleMldReport.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C019E940 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019EC80 (Icmpv6pHandleEchoRequest.c)
 */

__int64 __fastcall Icmpv6ReceiveDatagrams(__int64 a1)
{
  int *v1; // rax
  int v2; // edx
  __int64 v3; // rsi
  struct _NET_BUFFER *v4; // r13
  unsigned int DataLength; // r14d
  __int64 v6; // rdx
  __int64 v7; // r15
  unsigned __int32 v8; // edi
  int v9; // ebx
  unsigned int v10; // edi
  PMDL CurrentMdl; // rbx
  char v12; // r12
  ULONG CurrentMdlOffset; // edx
  bool v14; // zf
  unsigned int v15; // ecx
  unsigned __int8 *DataBuffer; // rax
  unsigned __int8 *v17; // rdi
  __int64 v18; // r14
  int v19; // edx
  __int64 result; // rax
  int v21; // ebx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int128 **v24; // rcx
  __int128 *v25; // r15
  int v26; // r15d
  int v27; // ebx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r13
  _QWORD *v31; // rcx
  struct _NET_BUFFER *v32; // rbx
  _BYTE *v33; // r15
  __int64 v34; // rax
  char *v35; // rax
  PMDL v36; // rcx
  unsigned __int16 v37; // r12
  unsigned int v38; // edx
  unsigned __int8 v39; // di
  unsigned int v40; // eax
  __int64 v41; // r9
  char *MappedSystemVa; // rax
  unsigned int v43; // r15d
  char *v44; // rdx
  int v45; // eax
  _BYTE *v46; // rax
  unsigned __int16 v47; // r15
  unsigned int v48; // edx
  ULONG v49; // r14d
  unsigned int v50; // ecx
  ULONG v51; // edx
  __int64 v52; // rcx
  int v53; // r15d
  int v54; // r15d
  unsigned int v55; // ecx
  int v56; // r15d
  __int128 *v57; // r8
  __int16 v58; // r10
  int v59; // r12d
  int v60; // r13d
  int v61; // r9d
  int v62; // [rsp+50h] [rbp-B8h]
  __int16 v63; // [rsp+78h] [rbp-90h] BYREF
  int v64; // [rsp+7Ch] [rbp-8Ch]
  PVOID v65; // [rsp+80h] [rbp-88h] BYREF
  __int64 v66; // [rsp+88h] [rbp-80h]
  unsigned __int8 *v67; // [rsp+90h] [rbp-78h]
  _BYTE *v68; // [rsp+98h] [rbp-70h]
  char *v69; // [rsp+A0h] [rbp-68h]
  __int64 v70; // [rsp+A8h] [rbp-60h]
  __int64 v71; // [rsp+B0h] [rbp-58h]
  __int64 Storage; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v73[3]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v74[128]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v75[128]; // [rsp+158h] [rbp+50h] BYREF
  char v76[32]; // [rsp+1D8h] [rbp+D0h] BYREF

  v66 = a1;
  Storage = 0LL;
  v1 = *(int **)(a1 + 192);
  v2 = 0;
  v64 = 0;
  v3 = a1;
  if ( v1 )
  {
    v2 = *v1;
    v64 = *v1;
  }
  do
  {
    v4 = *(struct _NET_BUFFER **)(*(_QWORD *)(v3 + 8) + 8LL);
    ++dword_1C01ED958;
    DataLength = v4->DataLength;
    if ( DataLength < 8 )
    {
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)&Ipv6Global,
                 1,
                 256,
                 256,
                 1,
                 *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                 v2,
                 *(_QWORD *)(v3 + 24),
                 **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
LABEL_77:
      ++dword_1C01ED95C;
      goto LABEL_40;
    }
    v6 = *(_QWORD *)(v3 + 24);
    v7 = **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL);
    if ( v6 )
    {
      v8 = _byteswap_ulong(DataLength);
      v9 = (unsigned __int16)tcpxsum(0LL, v6, 16LL);
      v10 = (unsigned __int16)v8 + (unsigned __int16)tcpxsum(0LL, v7, 16LL) + v9 + HIWORD(v8) + 14848;
    }
    else
    {
      v10 = 0;
    }
    CurrentMdl = v4->CurrentMdl;
    v12 = 0;
    CurrentMdlOffset = v4->CurrentMdlOffset;
    v14 = DataLength == 0;
    while ( 1 )
    {
      LODWORD(v65) = CurrentMdlOffset;
      if ( v14 )
        break;
      if ( (CurrentMdl->MdlFlags & 5) != 0 )
      {
        MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
      }
      else
      {
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
        CurrentMdlOffset = (unsigned int)v65;
      }
      if ( !MappedSystemVa )
        goto LABEL_76;
      v43 = CurrentMdl->ByteCount - CurrentMdlOffset;
      v44 = &MappedSystemVa[CurrentMdlOffset];
      if ( v43 > DataLength )
        v43 = DataLength;
      LOWORD(v45) = tcpxsum(0LL, v44, v43);
      if ( (v12 & 1) != 0 )
      {
        v55 = (unsigned __int16)v45;
        v45 = (unsigned __int8)v45 << 8;
        v10 += v55 >> 8;
      }
      else
      {
        v45 = (unsigned __int16)v45;
      }
      CurrentMdl = CurrentMdl->Next;
      v10 += v45;
      v12 += v43;
      DataLength -= v43;
      v14 = DataLength == 0;
      CurrentMdlOffset = 0;
    }
    v15 = ((unsigned int)((unsigned __int16)v10 + HIWORD(v10)) >> 16) + (unsigned __int16)v10 + HIWORD(v10);
    if ( v15 != 0xFFFF )
      LOWORD(v15) = ~(_WORD)v15;
    if ( (_WORD)v15 != 0xFFFF )
    {
LABEL_76:
      v54 = v64;
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)&Ipv6Global,
                 1,
                 256,
                 256,
                 2,
                 *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                 v54,
                 *(_QWORD *)(v3 + 24),
                 **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
      goto LABEL_77;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
    v17 = DataBuffer;
    v67 = DataBuffer;
    v18 = *DataBuffer;
    ++*(&Ipv6Global + v18 + 4552);
    if ( (*(_BYTE *)(v3 + 176) & 0x10) != 0 )
      v19 = 0;
    else
      v19 = *(_DWORD *)(*(_QWORD *)(v3 + 216) + 24LL);
    result = IppInspectLocalDatagramsIn(
               41,
               *(_QWORD *)(v3 + 208),
               *(_QWORD *)(v3 + 24),
               *(_QWORD *)(*(_QWORD *)(v3 + 216) + 8LL),
               v19,
               *(_BYTE *)(v3 + 16) & 1,
               58,
               (__int64)DataBuffer,
               *(_DWORD *)(v3 + 48),
               v62,
               qword_1C01F1328,
               v3,
               *(_QWORD *)(v3 + 8));
    v21 = result;
    if ( (int)result >= 1 )
    {
      v52 = (unsigned int)(result - 1);
      if ( (unsigned int)v52 <= 1 )
      {
        LODWORD(v52) = HIDWORD(KeGetPcr()[1].LockArray);
        v53 = v64;
        ++*(_DWORD *)(192 * v52 + qword_1C01ED950 + 176);
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1071513340;
        LogEtwIcmpDrop(
          (unsigned int)&Ipv6Global,
          1,
          (unsigned __int8)v18,
          v17[1],
          3,
          *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
          v53,
          *(_QWORD *)(v3 + 24),
          **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
        result = 2LL;
        if ( v21 == 2 && (v18 & 0x80u) != 0LL )
        {
          result = *(_QWORD *)(v3 + 8);
          *(_DWORD *)(result + 140) = -1073741790;
        }
      }
    }
    else
    {
      if ( (*(_BYTE *)(v3 + 176) & 0x10) == 0 || (unsigned __int8)(v18 + 123) > 4u )
      {
        v22 = *(_QWORD *)v3;
        v23 = 0LL;
        *(_QWORD *)v3 = 0LL;
        v71 = v22;
        v24 = *(__int128 ***)(*(_QWORD *)(v3 + 208) + 16LL);
        LOBYTE(v63) = v17[1];
        v25 = *v24;
        if ( (dword_1C01F6F34 & 0x40000) != 0 )
        {
          v59 = SOCKADDR_SIZE(word_1C01E925C);
          v60 = v59;
          if ( v57 )
          {
            INETADDR_SETSOCKADDR(v58, (__int64)v75, v57, scopeid_unspecified.Value, v23);
            v23 = 0LL;
          }
          else
          {
            v59 = v23;
          }
          if ( v25 )
            INETADDR_SETSOCKADDR(word_1C01E925C, (__int64)v74, v25, scopeid_unspecified.Value, v23);
          else
            v60 = v23;
          v26 = v64;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x40000) != 0 )
          {
            v61 = 58;
            if ( word_1C01E925C == 2 )
              v61 = 1;
            McTemplateK0qqqqqqbqb(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)v75,
              (_DWORD)v57,
              v61,
              1,
              v18,
              v63,
              v64,
              v59,
              (__int64)v75,
              v60,
              (__int64)v74);
          }
        }
        else
        {
          v26 = v64;
        }
        if ( (v18 & 0x80u) == 0LL )
        {
          Icmpv6pHandleError(v17, v3, 0LL);
          goto LABEL_39;
        }
        v27 = 28;
        LODWORD(v65) = 28;
        if ( (unsigned __int8)v18 == 128 )
        {
          Icmpv6pHandleEchoRequest(v17, v3, 0LL);
        }
        else
        {
          switch ( (unsigned __int8)v18 )
          {
            case 0x81u:
              Icmpv6pHandleEchoReplyAndError(*v17, v17[1], *((_DWORD *)v17 + 1), v3, 0LL);
              goto LABEL_39;
            case 0x82u:
              Ipv6pHandleMldQuery(v3, v23, 0LL);
              goto LABEL_39;
            case 0x83u:
              Ipv6pHandleMldReport(v3, v23, 0LL);
              goto LABEL_39;
            case 0x85u:
              Ipv6pHandleRouterSolicitation(v17, v3, &v65);
              break;
            case 0x86u:
              Ipv6pHandleRouterAdvertisement(v17, v3, &v65);
              break;
            default:
              switch ( (unsigned __int8)v18 )
              {
                case 0x87u:
                  Ipv6pHandleNeighborSolicitation((__int64)v17, (_QWORD *)v3);
                  break;
                case 0x88u:
                  v28 = *(_QWORD *)(v3 + 208);
                  v29 = *(_QWORD *)(v3 + 8);
                  v70 = *(_QWORD *)(v3 + 216);
                  v30 = *(_QWORD *)(v70 + 8);
                  v31 = *(_QWORD **)(v28 + 16);
                  v32 = *(struct _NET_BUFFER **)(v29 + 8);
                  v65 = 0LL;
                  v33 = (_BYTE *)*v31;
                  memset(v73, 0, sizeof(v73));
                  v34 = *(_QWORD *)(v30 + 40);
                  v68 = v33;
                  LOBYTE(v63) = *(_BYTE *)(v34 + 10);
                  if ( *(_BYTE *)(*(_QWORD *)(v3 + 272) + 7LL) != 0xFF || v17[1] || v32->DataLength < 0x18 )
                  {
                    *(_DWORD *)(v29 + 140) = -1073741285;
                  }
                  else
                  {
                    v35 = (char *)NdisGetDataBuffer(v32, 0x18u, v73, 1u, 0);
                    v36 = v32->CurrentMdl;
                    v37 = 24;
                    v38 = v32->CurrentMdlOffset + 24;
                    v69 = v35;
                    if ( v38 >= v36->ByteCount )
                    {
                      NdisAdvanceNetBufferDataStart(v32, 0x18u, 0, 0LL);
                    }
                    else
                    {
                      v32->DataOffset += 24;
                      v32->DataLength -= 24;
                      v32->CurrentMdlOffset = v38;
                    }
                    v39 = v63;
                    while ( 1 )
                    {
                      v63 = 0;
                      if ( v32->DataLength < 2 )
                        break;
                      v46 = NdisGetDataBuffer(v32, 2u, &v63, 1u, 0);
                      v47 = 8 * (unsigned __int8)v46[1];
                      if ( !v47 )
                        break;
                      v48 = v32->DataLength;
                      v49 = v47;
                      if ( v47 > v48 )
                        break;
                      if ( *v46 == 2 && (*(_DWORD *)(*(_QWORD *)(v30 + 40) + 36LL) & 0x210) == 0x10 )
                      {
                        if ( v47 != v39 + 2LL )
                          break;
                        v50 = v32->CurrentMdlOffset + 2;
                        if ( v50 >= *(_DWORD *)(v32->Link.Region + 40) )
                        {
                          NdisAdvanceNetBufferDataStart(v32, 2u, 0, 0LL);
                        }
                        else
                        {
                          v32->DataOffset += 2;
                          v32->DataLength = v48 - 2;
                          v32->CurrentMdlOffset = v50;
                        }
                        v47 -= 2;
                        v49 = v47;
                        v37 += 2;
                        v65 = NdisGetDataBuffer(v32, v47, v76, 1u, 0);
                      }
                      if ( v49 )
                      {
                        v51 = v49 + v32->CurrentMdlOffset;
                        if ( v51 < *(_DWORD *)(v32->Link.Region + 40) )
                        {
                          v32->DataOffset += v49;
                          v32->DataLength -= v49;
                          v32->CurrentMdlOffset = v51;
                        }
                        else
                        {
                          NdisAdvanceNetBufferDataStart(v32, v49, 0, 0LL);
                        }
                      }
                      v37 += v47;
                    }
                    v40 = v32->CurrentMdlOffset;
                    if ( v40 >= v37 )
                    {
                      v32->DataOffset -= v37;
                      v32->DataLength += v37;
                      v32->CurrentMdlOffset = v40 - v37;
                    }
                    else
                    {
                      NdisRetreatNetBufferDataStart(v32, v37, 0, NetioAllocateMdl);
                    }
                    v3 = v66;
                    if ( v32->DataLength != v37 || (v41 = *((unsigned int *)v67 + 1), *v68 == 0xFF) && (v41 & 0x40) != 0 )
                    {
                      *(_DWORD *)(*(_QWORD *)(v66 + 8) + 140LL) = -1073741285;
                    }
                    else
                    {
                      IppHandleNeighborAdvertisement(v70, v65, v69 + 8, v41);
                      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = 0;
                    }
                  }
                  break;
                case 0x89u:
                  Ipv6pHandleRedirect(v17, v3, 0LL);
                  break;
                default:
                  v27 = 5;
                  *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741250;
LABEL_97:
                  LogEtwIcmpDrop(
                    (unsigned int)&Ipv6Global,
                    1,
                    (unsigned __int8)v18,
                    v17[1],
                    v27,
                    *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                    v26,
                    *(_QWORD *)(v3 + 24),
                    **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
                  break;
              }
LABEL_39:
              result = v71;
              *(_QWORD *)v3 = v71;
              goto LABEL_40;
          }
          v27 = (int)v65;
        }
        if ( v27 != 28 )
          goto LABEL_97;
        goto LABEL_39;
      }
      v56 = v64;
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)&Ipv6Global,
                 1,
                 (unsigned __int8)v18,
                 v17[1],
                 4,
                 *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                 v56,
                 *(_QWORD *)(v3 + 24),
                 **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
    }
LABEL_40:
    v3 = *(_QWORD *)v3;
    v2 = v64;
    v66 = v3;
  }
  while ( v3 );
  return result;
}
