/*
 * XREFs of Icmpv6ReceiveDatagrams @ 0x1C00271B0
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0024DD0 (Ipv6pHandleRouterAdvertisement.c)
 *     IppInspectLocalDatagramsIn @ 0x1C00277A4 (IppInspectLocalDatagramsIn.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0027C38 (IppHandleNeighborAdvertisement.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0061CCC (Ipv6pHandleNeighborSolicitation.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C008124C (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleError @ 0x1C00B5898 (Icmpv6pHandleError.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00BCE30 (tcpxsum.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     WPP_SF__IPV6__IPV6_ @ 0x1C016D420 (WPP_SF__IPV6__IPV6_.c)
 *     Ipv6pHandleRedirect @ 0x1C0173D18 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0173FF4 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pHandleMldQuery @ 0x1C017767C (Ipv6pHandleMldQuery.c)
 *     Ipv6pHandleMldReport @ 0x1C0177994 (Ipv6pHandleMldReport.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C0178194 (Icmpv6pHandleEchoRequest.c)
 */

__int64 __fastcall Icmpv6ReceiveDatagrams(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rsi
  struct _NET_BUFFER *v3; // r13
  unsigned int DataLength; // r14d
  __int64 v5; // rdx
  __int64 v6; // r15
  unsigned __int32 v7; // edi
  int v8; // ebx
  unsigned int v9; // edi
  PMDL CurrentMdl; // rbx
  char v11; // r12
  ULONG CurrentMdlOffset; // edx
  bool v13; // zf
  unsigned int v14; // ecx
  unsigned __int8 *DataBuffer; // rdi
  __int64 v16; // rbx
  int v17; // edx
  int v18; // r14d
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r13
  struct _NET_BUFFER *v22; // rbx
  _BYTE *v23; // r15
  __int64 v24; // rax
  char *v25; // rax
  PMDL v26; // rcx
  unsigned __int16 v27; // r12
  unsigned int v28; // edx
  unsigned __int16 v29; // di
  unsigned int v30; // eax
  __int64 v31; // r9
  char *MappedSystemVa; // rax
  unsigned int v33; // r15d
  char *v34; // rdx
  int v35; // eax
  _BYTE *v36; // rax
  unsigned __int16 v37; // r15
  unsigned int v38; // edx
  ULONG v39; // r14d
  unsigned int v40; // ecx
  ULONG v41; // edx
  __int64 v42; // rcx
  unsigned int v43; // ecx
  int v44; // [rsp+50h] [rbp-81h]
  __int16 v45[2]; // [rsp+78h] [rbp-59h] BYREF
  ULONG v46; // [rsp+7Ch] [rbp-55h]
  PVOID v47; // [rsp+80h] [rbp-51h]
  __int64 v48; // [rsp+88h] [rbp-49h]
  unsigned __int8 *v49; // [rsp+90h] [rbp-41h]
  __int64 v50; // [rsp+98h] [rbp-39h]
  char *v51; // [rsp+A0h] [rbp-31h]
  __int64 v52; // [rsp+A8h] [rbp-29h]
  _BYTE *v53; // [rsp+B0h] [rbp-21h]
  char Storage; // [rsp+B8h] [rbp-19h] BYREF
  int v55; // [rsp+B9h] [rbp-18h]
  __int16 v56; // [rsp+BDh] [rbp-14h]
  char i; // [rsp+BFh] [rbp-12h]
  char v58; // [rsp+C0h] [rbp-11h] BYREF
  __int64 v59; // [rsp+C1h] [rbp-10h]
  __int64 v60; // [rsp+C9h] [rbp-8h]
  int v61; // [rsp+D1h] [rbp+0h]
  __int16 v62; // [rsp+D5h] [rbp+4h]
  char v63; // [rsp+D7h] [rbp+6h]
  char v64[32]; // [rsp+D8h] [rbp+7h] BYREF

  result = 0LL;
  v48 = a1;
  v55 = 0;
  Storage = 0;
  v2 = a1;
  v56 = 0;
  for ( i = 0; v2; v48 = v2 )
  {
    v3 = *(struct _NET_BUFFER **)(*(_QWORD *)(v2 + 8) + 8LL);
    ++dword_1C01B58E8;
    DataLength = v3->DataLength;
    if ( DataLength < 8 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          17LL,
          &WPP_910905b348fa8677f409cd3ee3ddba19_Traceguids,
          DataLength,
          8);
      }
LABEL_76:
      result = *(_QWORD *)(v2 + 8);
      *(_DWORD *)(result + 140) = -1073741285;
      ++dword_1C01B58EC;
    }
    else
    {
      v5 = *(_QWORD *)(v2 + 24);
      v6 = **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL);
      if ( v5 )
      {
        v7 = _byteswap_ulong(DataLength);
        v8 = (unsigned __int16)tcpxsum(0LL, v5, 16LL);
        v9 = (unsigned __int16)v7 + (unsigned __int16)tcpxsum(0LL, v6, 16LL) + v8 + HIWORD(v7) + 14848;
      }
      else
      {
        v9 = 0;
      }
      CurrentMdl = v3->CurrentMdl;
      v11 = 0;
      CurrentMdlOffset = v3->CurrentMdlOffset;
      v13 = DataLength == 0;
      while ( 1 )
      {
        v46 = CurrentMdlOffset;
        if ( v13 )
          break;
        if ( (CurrentMdl->MdlFlags & 5) != 0 )
        {
          MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
          CurrentMdlOffset = v46;
        }
        if ( !MappedSystemVa )
          goto LABEL_80;
        v33 = CurrentMdl->ByteCount - CurrentMdlOffset;
        v34 = &MappedSystemVa[CurrentMdlOffset];
        if ( v33 > DataLength )
          v33 = DataLength;
        LOWORD(v35) = tcpxsum(0LL, v34, v33);
        if ( (v11 & 1) != 0 )
        {
          v43 = (unsigned __int16)v35;
          v35 = (unsigned __int8)v35 << 8;
          v9 += v43 >> 8;
        }
        else
        {
          v35 = (unsigned __int16)v35;
        }
        CurrentMdl = CurrentMdl->Next;
        v11 += v33;
        v9 += v35;
        DataLength -= v33;
        v13 = DataLength == 0;
        CurrentMdlOffset = 0;
      }
      v14 = ((unsigned int)((unsigned __int16)v9 + HIWORD(v9)) >> 16) + (unsigned __int16)v9 + HIWORD(v9);
      if ( v14 != 0xFFFF )
        LOWORD(v14) = ~(_WORD)v14;
      if ( (_WORD)v14 != 0xFFFF )
      {
LABEL_80:
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_910905b348fa8677f409cd3ee3ddba19_Traceguids);
        }
        goto LABEL_76;
      }
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v3, 8u, &Storage, 4u, 0);
      v49 = DataBuffer;
      v16 = *DataBuffer;
      ++dword_1C01B58F0[v16];
      if ( (*(_BYTE *)(v2 + 176) & 0x10) != 0 )
        v17 = 0;
      else
        v17 = *(_DWORD *)(*(_QWORD *)(v2 + 216) + 24LL);
      result = IppInspectLocalDatagramsIn(
                 41,
                 *(_QWORD *)(v2 + 208),
                 *(_QWORD *)(v2 + 24),
                 *(_QWORD *)(*(_QWORD *)(v2 + 216) + 8LL),
                 v17,
                 *(_BYTE *)(v2 + 16) & 1,
                 58,
                 (__int64)DataBuffer,
                 *(_DWORD *)(v2 + 48),
                 v44,
                 qword_1C01B92D8,
                 v2,
                 *(_QWORD *)(v2 + 8));
      v18 = result;
      if ( (int)result >= 1 )
      {
        v42 = (unsigned int)(result - 1);
        if ( (unsigned int)v42 <= 1 )
        {
          LODWORD(v42) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(192 * v42 + qword_1C01B60F8 + 176);
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
          {
            WPP_SF__IPV6__IPV6_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              19,
              (unsigned int)&WPP_910905b348fa8677f409cd3ee3ddba19_Traceguids,
              *(_QWORD *)(v2 + 24),
              **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL));
          }
          result = *(_QWORD *)(v2 + 8);
          *(_DWORD *)(result + 140) = -1071513340;
          if ( v18 == 2 && (v16 & 0x80u) != 0LL )
          {
            result = *(_QWORD *)(v2 + 8);
            *(_DWORD *)(result + 140) = -1073741790;
          }
        }
      }
      else if ( (*(_BYTE *)(v2 + 176) & 0x10) != 0 && (unsigned __int8)(v16 + 123) <= 4u )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 20LL, &WPP_910905b348fa8677f409cd3ee3ddba19_Traceguids);
        }
        result = *(_QWORD *)(v2 + 8);
        *(_DWORD *)(result + 140) = -1073741285;
      }
      else
      {
        v52 = *(_QWORD *)v2;
        *(_QWORD *)v2 = 0LL;
        if ( (v16 & 0x80u) == 0LL )
        {
          Icmpv6pHandleError(DataBuffer, v2);
        }
        else
        {
          switch ( (unsigned __int8)v16 )
          {
            case 0x80u:
              Icmpv6pHandleEchoRequest(DataBuffer, v2);
              break;
            case 0x81u:
              Icmpv6pHandleEchoReplyAndError(*DataBuffer, DataBuffer[1], *((_DWORD *)DataBuffer + 1), v2, 0LL);
              break;
            case 0x82u:
              Ipv6pHandleMldQuery(v2);
              break;
            case 0x83u:
              Ipv6pHandleMldReport(v2);
              break;
            case 0x85u:
              Ipv6pHandleRouterSolicitation(DataBuffer, v2);
              break;
            case 0x86u:
              Ipv6pHandleRouterAdvertisement((__int64)DataBuffer, (_QWORD *)v2);
              break;
            case 0x87u:
              Ipv6pHandleNeighborSolicitation(DataBuffer, v2);
              break;
            case 0x88u:
              v19 = *(_QWORD *)(v2 + 208);
              v20 = *(_QWORD *)(v2 + 8);
              v50 = *(_QWORD *)(v2 + 216);
              v21 = *(_QWORD *)(v50 + 8);
              v22 = *(struct _NET_BUFFER **)(v20 + 8);
              v23 = **(_BYTE ***)(v19 + 16);
              v59 = 0LL;
              v60 = 0LL;
              v61 = 0;
              v62 = 0;
              v63 = 0;
              v53 = v23;
              v58 = 0;
              v24 = *(_QWORD *)(v21 + 40);
              v47 = 0LL;
              LOWORD(v46) = *(unsigned __int8 *)(v24 + 10);
              if ( *(_BYTE *)(*(_QWORD *)(v2 + 272) + 7LL) != 0xFF || DataBuffer[1] || v22->DataLength < 0x18 )
              {
                *(_DWORD *)(v20 + 140) = -1073741285;
              }
              else
              {
                v25 = (char *)NdisGetDataBuffer(v22, 0x18u, &v58, 1u, 0);
                v26 = v22->CurrentMdl;
                v27 = 24;
                v28 = v22->CurrentMdlOffset + 24;
                v51 = v25;
                if ( v28 >= v26->ByteCount )
                {
                  NdisAdvanceNetBufferDataStart(v22, 0x18u, 0, 0LL);
                }
                else
                {
                  v22->DataOffset += 24;
                  v22->DataLength -= 24;
                  v22->CurrentMdlOffset = v28;
                }
                v29 = v46;
                while ( 1 )
                {
                  v45[0] = 0;
                  if ( v22->DataLength < 2 )
                    break;
                  v36 = NdisGetDataBuffer(v22, 2u, v45, 1u, 0);
                  v37 = 8 * (unsigned __int8)v36[1];
                  if ( !v37 )
                    break;
                  v38 = v22->DataLength;
                  v39 = v37;
                  if ( v37 > v38 )
                    break;
                  if ( *v36 == 2 && (*(_DWORD *)(*(_QWORD *)(v21 + 40) + 40LL) & 0x210) == 0x10 )
                  {
                    if ( v37 != v29 + 2LL )
                      break;
                    v40 = v22->CurrentMdlOffset + 2;
                    if ( v40 >= *(_DWORD *)(v22->Link.Region + 40) )
                    {
                      NdisAdvanceNetBufferDataStart(v22, 2u, 0, 0LL);
                    }
                    else
                    {
                      v22->DataOffset += 2;
                      v22->DataLength = v38 - 2;
                      v22->CurrentMdlOffset = v40;
                    }
                    v37 -= 2;
                    v27 += 2;
                    v39 = v37;
                    v47 = NdisGetDataBuffer(v22, v37, v64, 1u, 0);
                  }
                  if ( v39 )
                  {
                    v41 = v39 + v22->CurrentMdlOffset;
                    if ( v41 < *(_DWORD *)(v22->Link.Region + 40) )
                    {
                      v22->DataOffset += v39;
                      v22->DataLength -= v39;
                      v22->CurrentMdlOffset = v41;
                    }
                    else
                    {
                      NdisAdvanceNetBufferDataStart(v22, v39, 0, 0LL);
                    }
                  }
                  v27 += v37;
                }
                v30 = v22->CurrentMdlOffset;
                if ( v30 >= v27 )
                {
                  v22->DataOffset -= v27;
                  v22->DataLength += v27;
                  v22->CurrentMdlOffset = v30 - v27;
                }
                else
                {
                  NdisRetreatNetBufferDataStart(v22, v27, 0, NetioAllocateMdl);
                }
                v2 = v48;
                if ( v22->DataLength != v27 || (v31 = *((unsigned int *)v49 + 1), *v53 == 0xFF) && (v31 & 0x40) != 0 )
                {
                  *(_DWORD *)(*(_QWORD *)(v48 + 8) + 140LL) = -1073741285;
                }
                else
                {
                  IppHandleNeighborAdvertisement(v50, v47, v51 + 8, v31);
                  *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = 0;
                }
              }
              break;
            case 0x89u:
              Ipv6pHandleRedirect(DataBuffer, v2);
              break;
            default:
              if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  21LL,
                  &WPP_910905b348fa8677f409cd3ee3ddba19_Traceguids,
                  (unsigned __int8)v16);
              }
              *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741250;
              break;
          }
        }
        result = v52;
        *(_QWORD *)v2 = v52;
      }
    }
    v2 = *(_QWORD *)v2;
  }
  return result;
}
