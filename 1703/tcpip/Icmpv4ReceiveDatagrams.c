/*
 * XREFs of Icmpv4ReceiveDatagrams @ 0x1C00033F0
 * Callers:
 *     <none>
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     IppInspectLocalDatagramsIn @ 0x1C00048CC (IppInspectLocalDatagramsIn.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     Icmpv4pHandleError @ 0x1C00058A8 (Icmpv4pHandleError.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00BAC40 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BB1C0 (Ipv4pHandleEchoRequest.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00C10E0 (tcpxsum.c)
 *     LogEtwIcmpDrop @ 0x1C017A2D8 (LogEtwIcmpDrop.c)
 *     Template_qqqqqqbqb @ 0x1C017A454 (Template_qqqqqqbqb.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C018247C (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C0182774 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C0183090 (Ipv4pHandleRedirect.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C0184FC0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C0185578 (Ipv4pHandleTimestampRequest.c)
 */

__int64 __fastcall Icmpv4ReceiveDatagrams(__int64 a1)
{
  int v1; // ebx
  int *v2; // rax
  __int64 v3; // rdi
  struct _NET_BUFFER *v4; // r15
  unsigned int DataLength; // esi
  PMDL CurrentMdl; // rbx
  unsigned int v7; // ebp
  ULONG CurrentMdlOffset; // r13d
  char v9; // r12
  char *MappedSystemVa; // rax
  unsigned int v11; // r14d
  int v12; // eax
  unsigned int v13; // ecx
  unsigned __int8 *DataBuffer; // rsi
  __int64 v15; // rbp
  int v16; // edx
  __int64 result; // rax
  int v18; // ebx
  __int64 v19; // r15
  __int64 v20; // rax
  char v21; // r13
  __int64 v22; // r14
  unsigned int v23; // ecx
  __int64 v24; // rcx
  __int64 v25; // r8
  unsigned __int16 v26; // r10
  int v27; // r15d
  int v28; // r12d
  int v29; // r9d
  int v30; // [rsp+48h] [rbp-180h]
  int v31; // [rsp+70h] [rbp-158h]
  __int64 v32; // [rsp+78h] [rbp-150h]
  __int64 Storage; // [rsp+80h] [rbp-148h] BYREF
  _BYTE v34[128]; // [rsp+90h] [rbp-138h] BYREF
  _BYTE v35[128]; // [rsp+110h] [rbp-B8h] BYREF

  Storage = 0LL;
  v1 = 0;
  v2 = *(int **)(a1 + 192);
  v3 = a1;
  v31 = 0;
  if ( v2 )
  {
    v1 = *v2;
    v31 = *v2;
  }
  do
  {
    v4 = *(struct _NET_BUFFER **)(*(_QWORD *)(v3 + 8) + 8LL);
    ++dword_1C01D6728;
    DataLength = v4->DataLength;
    if ( DataLength < 8 )
    {
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)&Ipv4Global,
                 1,
                 256,
                 256,
                 1,
                 *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                 v1,
                 *(_QWORD *)(v3 + 24),
                 **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
LABEL_44:
      ++dword_1C01D672C;
      goto LABEL_28;
    }
    CurrentMdl = v4->CurrentMdl;
    v7 = 0;
    CurrentMdlOffset = v4->CurrentMdlOffset;
    v9 = 0;
    do
    {
      if ( (CurrentMdl->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      if ( !MappedSystemVa )
        goto LABEL_43;
      v11 = CurrentMdl->ByteCount - CurrentMdlOffset;
      if ( v11 > DataLength )
        v11 = DataLength;
      LOWORD(v12) = tcpxsum(0LL, &MappedSystemVa[CurrentMdlOffset], v11);
      if ( (v9 & 1) != 0 )
      {
        v23 = (unsigned __int16)v12;
        v12 = (unsigned __int8)v12 << 8;
        v7 += v23 >> 8;
      }
      else
      {
        v12 = (unsigned __int16)v12;
      }
      CurrentMdl = CurrentMdl->Next;
      v9 += v11;
      v7 += v12;
      DataLength -= v11;
      CurrentMdlOffset = 0;
    }
    while ( DataLength );
    v13 = ((unsigned int)((unsigned __int16)v7 + HIWORD(v7)) >> 16) + (unsigned __int16)v7 + HIWORD(v7);
    if ( v13 != 0xFFFF )
      LOWORD(v13) = ~(_WORD)v13;
    if ( (_WORD)v13 != 0xFFFF )
    {
LABEL_43:
      v1 = v31;
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)&Ipv4Global,
                 1,
                 256,
                 256,
                 2,
                 *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                 v31,
                 *(_QWORD *)(v3 + 24),
                 **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
      goto LABEL_44;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
    v15 = *DataBuffer;
    ++*(&Ipv4Global + v15 + 4556);
    if ( (*(_BYTE *)(v3 + 176) & 0x10) != 0 )
      v16 = 0;
    else
      v16 = *(_DWORD *)(*(_QWORD *)(v3 + 216) + 24LL);
    result = IppInspectLocalDatagramsIn(
               0,
               *(_QWORD *)(v3 + 208),
               *(_QWORD *)(v3 + 24),
               *(_QWORD *)(*(_QWORD *)(v3 + 216) + 8LL),
               v16,
               *(_BYTE *)(v3 + 16) & 1,
               1,
               (__int64)DataBuffer,
               *(_DWORD *)(v3 + 48),
               v30,
               qword_1C01DF388,
               v3,
               *(_QWORD *)(v3 + 8));
    v18 = result;
    if ( (int)result >= 1 )
    {
      v24 = (unsigned int)(result - 1);
      if ( (unsigned int)v24 <= 1
        && (LODWORD(v24) = HIDWORD(KeGetPcr()[1].LockArray),
            ++*(_DWORD *)(192 * v24 + qword_1C01D6720 + 176),
            *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1071513340,
            result = LogEtwIcmpDrop(
                       (unsigned int)&Ipv4Global,
                       1,
                       (unsigned __int8)v15,
                       DataBuffer[1],
                       3,
                       *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                       v31,
                       *(_QWORD *)(v3 + 24),
                       **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL)),
            v18 == 2)
        && (result = (unsigned int)(v15 - 3), (unsigned __int8)(v15 - 3) > 2u) )
      {
        v1 = v31;
        if ( (unsigned __int8)(v15 - 11) > 1u )
        {
          result = *(_QWORD *)(v3 + 8);
          *(_DWORD *)(result + 140) = -1073741790;
        }
      }
      else
      {
        v1 = v31;
      }
    }
    else
    {
      if ( (*(_BYTE *)(v3 + 176) & 0x10) == 0 || (((_BYTE)v15 - 5) & 0xFA) != 0 || (_BYTE)v15 == 6 )
      {
        v19 = *(_QWORD *)v3;
        v20 = *(_QWORD *)(v3 + 208);
        *(_QWORD *)v3 = 0LL;
        v21 = DataBuffer[1];
        v32 = v19;
        v22 = **(_QWORD **)(v20 + 16);
        if ( (dword_1C01E4FD4 & 0x40000) != 0 )
        {
          v27 = SOCKADDR_SIZE(word_1C01D201C);
          v28 = v27;
          if ( v25 )
          {
            ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
              v26,
              (unsigned int)v35,
              v25,
              scopeid_unspecified.0,
              0);
            v26 = word_1C01D201C;
          }
          else
          {
            v27 = 0;
          }
          if ( v22 )
          {
            ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
              v26,
              (unsigned int)v34,
              v22,
              scopeid_unspecified.0,
              0);
            v26 = word_1C01D201C;
          }
          else
          {
            v28 = 0;
          }
          v1 = v31;
          if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x40000) != 0 )
          {
            v29 = 58;
            if ( v26 == 2 )
              v29 = 1;
            Template_qqqqqqbqb(
              (unsigned __int8)v15,
              (unsigned int)v35,
              v25,
              v29,
              1,
              v15,
              v21,
              v31,
              v27,
              (__int64)v35,
              v28,
              (__int64)v34);
          }
          v19 = v32;
        }
        else
        {
          v1 = v31;
        }
        if ( (unsigned __int8)v15 > 9u )
        {
          if ( (unsigned __int8)v15 == 10 )
          {
            result = Icmpv4HandleRouterSolicitation(DataBuffer, v3);
            goto LABEL_27;
          }
          if ( (unsigned __int8)v15 > 0xAu )
          {
            if ( (unsigned __int8)v15 <= 0xCu )
            {
LABEL_26:
              result = Icmpv4pHandleError(DataBuffer, v3);
LABEL_27:
              *(_QWORD *)v3 = v19;
              goto LABEL_28;
            }
            if ( (unsigned __int8)v15 == 13 )
            {
              result = Ipv4pHandleTimestampRequest(DataBuffer, v3);
              goto LABEL_27;
            }
            if ( (unsigned __int8)v15 == 17 )
            {
              result = Ipv4pHandleAddressMaskRequest(DataBuffer, v3);
              goto LABEL_27;
            }
          }
        }
        else
        {
          if ( (unsigned __int8)v15 == 9 )
          {
            result = Icmpv4HandleRouterAdvertisement(DataBuffer, v3);
            goto LABEL_27;
          }
          if ( !(_BYTE)v15 )
          {
            result = Icmpv4pHandleEchoReplyAndError(*DataBuffer, DataBuffer[1], *((_DWORD *)DataBuffer + 1), v3, 0LL);
            goto LABEL_27;
          }
          switch ( (unsigned __int8)v15 )
          {
            case 3u:
              goto LABEL_26;
            case 5u:
              result = Ipv4pHandleRedirect(DataBuffer, v3);
              goto LABEL_27;
            case 8u:
              result = Ipv4pHandleEchoRequest(DataBuffer, v3);
              goto LABEL_27;
          }
        }
        *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741250;
        result = LogEtwIcmpDrop(
                   (unsigned int)&Ipv4Global,
                   1,
                   (unsigned __int8)v15,
                   DataBuffer[1],
                   5,
                   *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                   v1,
                   *(_QWORD *)(v3 + 24),
                   **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
        goto LABEL_27;
      }
      v1 = v31;
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)&Ipv4Global,
                 1,
                 (unsigned __int8)v15,
                 DataBuffer[1],
                 4,
                 *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL),
                 v31,
                 *(_QWORD *)(v3 + 24),
                 **(_QWORD **)(*(_QWORD *)(v3 + 208) + 16LL));
    }
LABEL_28:
    v3 = *(_QWORD *)v3;
  }
  while ( v3 );
  return result;
}
