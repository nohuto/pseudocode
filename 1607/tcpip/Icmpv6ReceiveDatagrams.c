/*
 * XREFs of Icmpv6ReceiveDatagrams @ 0x1C00285D0
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C002242C (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0026950 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1C0028304 (Ipv6pHandleNeighborAdvertisement.c)
 *     IppInspectLocalDatagramsIn @ 0x1C002A894 (IppInspectLocalDatagramsIn.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     Icmpv6pHandleError @ 0x1C00B7230 (Icmpv6pHandleError.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00C5BC0 (tcpxsum.c)
 *     LogEtwIcmpDrop @ 0x1C0174B4C (LogEtwIcmpDrop.c)
 *     Template_qqqqqqbqb @ 0x1C0174CC0 (Template_qqqqqqbqb.c)
 *     Ipv6pHandleRedirect @ 0x1C0180F48 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C018123C (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pHandleMldQuery @ 0x1C01851DC (Ipv6pHandleMldQuery.c)
 *     Ipv6pHandleMldReport @ 0x1C01854F4 (Ipv6pHandleMldReport.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C0185D38 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C0186078 (Icmpv6pHandleEchoRequest.c)
 */

__int64 __fastcall Icmpv6ReceiveDatagrams(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rsi
  int *v3; // rax
  struct _NET_BUFFER *v4; // r15
  unsigned int DataLength; // ebp
  __int64 v6; // rdx
  __int64 v7; // r14
  unsigned __int32 v8; // edi
  int v9; // ebx
  unsigned int v10; // edi
  PMDL CurrentMdl; // rbx
  char v12; // r12
  ULONG CurrentMdlOffset; // r13d
  char *MappedSystemVa; // rax
  unsigned int v15; // r14d
  int v16; // eax
  unsigned int v17; // ecx
  unsigned __int8 *DataBuffer; // rdi
  __int64 v19; // rbp
  int v20; // edx
  __int64 result; // rax
  int v22; // ebx
  __int64 v23; // r15
  __int64 v24; // rax
  __int64 v25; // r8
  char v26; // r13
  __int64 v27; // r14
  unsigned int v28; // ecx
  __int64 v29; // rcx
  int v30; // edx
  unsigned __int16 v31; // r10
  int v32; // r15d
  int v33; // r12d
  int v34; // r9d
  int v35; // [rsp+48h] [rbp-180h]
  int v36; // [rsp+70h] [rbp-158h]
  __int64 v37; // [rsp+78h] [rbp-150h]
  char Storage; // [rsp+80h] [rbp-148h] BYREF
  int v39; // [rsp+81h] [rbp-147h]
  __int16 v40; // [rsp+85h] [rbp-143h]
  char v41; // [rsp+87h] [rbp-141h]
  _BYTE v42[128]; // [rsp+90h] [rbp-138h] BYREF
  _BYTE v43[128]; // [rsp+110h] [rbp-B8h] BYREF

  Storage = 0;
  v1 = 0;
  v39 = 0;
  v2 = a1;
  v40 = 0;
  v41 = 0;
  v3 = *(int **)(a1 + 192);
  v36 = 0;
  if ( v3 )
  {
    v1 = *v3;
    v36 = *v3;
  }
  do
  {
    v4 = *(struct _NET_BUFFER **)(*(_QWORD *)(v2 + 8) + 8LL);
    ++dword_1C01C6950;
    DataLength = v4->DataLength;
    if ( DataLength < 8 )
    {
      *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)&Ipv6Global,
                 1,
                 256,
                 256,
                 1,
                 *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
                 v1,
                 *(_QWORD *)(v2 + 24),
                 **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL));
LABEL_45:
      ++dword_1C01C6954;
    }
    else
    {
      v6 = *(_QWORD *)(v2 + 24);
      v7 = **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL);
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
      do
      {
        if ( (CurrentMdl->MdlFlags & 5) != 0 )
          MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
        else
          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
        if ( !MappedSystemVa )
          goto LABEL_44;
        v15 = CurrentMdl->ByteCount - CurrentMdlOffset;
        if ( v15 > DataLength )
          v15 = DataLength;
        LOWORD(v16) = tcpxsum(0LL, &MappedSystemVa[CurrentMdlOffset], v15);
        if ( (v12 & 1) != 0 )
        {
          v28 = (unsigned __int16)v16;
          v16 = (unsigned __int8)v16 << 8;
          v10 += v28 >> 8;
        }
        else
        {
          v16 = (unsigned __int16)v16;
        }
        CurrentMdl = CurrentMdl->Next;
        v10 += v16;
        v12 += v15;
        CurrentMdlOffset = 0;
        DataLength -= v15;
      }
      while ( DataLength );
      v17 = ((unsigned int)((unsigned __int16)v10 + HIWORD(v10)) >> 16) + (unsigned __int16)v10 + HIWORD(v10);
      if ( v17 != 0xFFFF )
        LOWORD(v17) = ~(_WORD)v17;
      if ( (_WORD)v17 != 0xFFFF )
      {
LABEL_44:
        v1 = v36;
        *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741285;
        result = LogEtwIcmpDrop(
                   (unsigned int)&Ipv6Global,
                   1,
                   256,
                   256,
                   2,
                   *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
                   v36,
                   *(_QWORD *)(v2 + 24),
                   **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL));
        goto LABEL_45;
      }
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
      v19 = *DataBuffer;
      ++*(&Ipv6Global + v19 + 4550);
      if ( (*(_BYTE *)(v2 + 176) & 0x10) != 0 )
        v20 = 0;
      else
        v20 = *(_DWORD *)(*(_QWORD *)(v2 + 216) + 24LL);
      result = IppInspectLocalDatagramsIn(
                 41,
                 *(_QWORD *)(v2 + 208),
                 *(_QWORD *)(v2 + 24),
                 *(_QWORD *)(*(_QWORD *)(v2 + 216) + 8LL),
                 v20,
                 *(_BYTE *)(v2 + 16) & 1,
                 58,
                 (__int64)DataBuffer,
                 *(_DWORD *)(v2 + 48),
                 v35,
                 qword_1C01CA318,
                 v2,
                 *(_QWORD *)(v2 + 8));
      v22 = result;
      if ( (int)result >= 1 )
      {
        v29 = (unsigned int)(result - 1);
        if ( (unsigned int)v29 <= 1
          && (LODWORD(v29) = HIDWORD(KeGetPcr()[1].LockArray),
              ++*(_DWORD *)(192 * v29 + qword_1C01C6948 + 176),
              *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1071513340,
              LogEtwIcmpDrop(
                (unsigned int)&Ipv6Global,
                1,
                (unsigned __int8)v19,
                DataBuffer[1],
                3,
                *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
                v36,
                *(_QWORD *)(v2 + 24),
                **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL)),
              result = 2LL,
              v22 == 2) )
        {
          v1 = v36;
          if ( (v19 & 0x80u) != 0LL )
          {
            result = *(_QWORD *)(v2 + 8);
            *(_DWORD *)(result + 140) = -1073741790;
          }
        }
        else
        {
          v1 = v36;
        }
      }
      else if ( (*(_BYTE *)(v2 + 176) & 0x10) != 0 && (unsigned __int8)(v19 + 123) <= 4u )
      {
        v1 = v36;
        *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741285;
        result = LogEtwIcmpDrop(
                   (unsigned int)&Ipv6Global,
                   1,
                   (unsigned __int8)v19,
                   DataBuffer[1],
                   4,
                   *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
                   v36,
                   *(_QWORD *)(v2 + 24),
                   **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL));
      }
      else
      {
        v23 = *(_QWORD *)v2;
        v24 = *(_QWORD *)(v2 + 208);
        v25 = *(_QWORD *)(v2 + 24);
        *(_QWORD *)v2 = 0LL;
        v26 = DataBuffer[1];
        v37 = v23;
        v27 = **(_QWORD **)(v24 + 16);
        if ( (dword_1C01CFF34 & 0x40000) != 0 )
        {
          v32 = SOCKADDR_SIZE(word_1C01C225C);
          v33 = v32;
          if ( v25 )
          {
            ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
              v31,
              (unsigned int)v43,
              v25,
              scopeid_unspecified.0,
              v30);
            v31 = word_1C01C225C;
            v30 = 0;
          }
          else
          {
            v32 = v30;
          }
          if ( v27 )
          {
            ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
              v31,
              (unsigned int)v42,
              v27,
              scopeid_unspecified.0,
              v30);
            v31 = word_1C01C225C;
          }
          else
          {
            v33 = v30;
          }
          v1 = v36;
          if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x40000) != 0 )
          {
            v34 = 58;
            if ( v31 == 2 )
              v34 = 1;
            Template_qqqqqqbqb(
              (unsigned __int8)v19,
              (unsigned int)v43,
              v25,
              v34,
              1,
              v19,
              v26,
              v36,
              v32,
              (__int64)v43,
              v33,
              (__int64)v42);
          }
          v23 = v37;
        }
        else
        {
          v1 = v36;
        }
        if ( (v19 & 0x80u) == 0LL )
        {
          result = Icmpv6pHandleError(DataBuffer, v2, v25);
        }
        else
        {
          switch ( (unsigned __int8)v19 )
          {
            case 0x80u:
              result = Icmpv6pHandleEchoRequest(DataBuffer, v2);
              break;
            case 0x81u:
              result = Icmpv6pHandleEchoReplyAndError(*DataBuffer, DataBuffer[1], *((_DWORD *)DataBuffer + 1), v2, 0LL);
              break;
            case 0x82u:
              result = Ipv6pHandleMldQuery(v2);
              break;
            case 0x83u:
              result = Ipv6pHandleMldReport(v2);
              break;
            case 0x85u:
              result = Ipv6pHandleRouterSolicitation(DataBuffer, v2);
              break;
            case 0x86u:
              result = Ipv6pHandleRouterAdvertisement((__int64)DataBuffer, (_QWORD *)v2);
              break;
            case 0x87u:
              result = Ipv6pHandleNeighborSolicitation((__int64)DataBuffer, (_QWORD *)v2);
              break;
            case 0x88u:
              result = Ipv6pHandleNeighborAdvertisement((__int64)DataBuffer, (_QWORD *)v2);
              break;
            case 0x89u:
              result = Ipv6pHandleRedirect(DataBuffer, v2);
              break;
            default:
              *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741250;
              result = LogEtwIcmpDrop(
                         (unsigned int)&Ipv6Global,
                         1,
                         (unsigned __int8)v19,
                         DataBuffer[1],
                         5,
                         *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
                         v1,
                         *(_QWORD *)(v2 + 24),
                         **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL));
              break;
          }
        }
        *(_QWORD *)v2 = v23;
      }
    }
    v2 = *(_QWORD *)v2;
  }
  while ( v2 );
  return result;
}
