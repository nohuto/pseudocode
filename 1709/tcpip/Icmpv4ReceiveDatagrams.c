/*
 * XREFs of Icmpv4ReceiveDatagrams @ 0x1C006A760
 * Callers:
 *     <none>
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     Icmpv4pHandleError @ 0x1C006A9F4 (Icmpv4pHandleError.c)
 *     IppInspectLocalDatagramsIn @ 0x1C006DEA8 (IppInspectLocalDatagramsIn.c)
 *     LogEtwIcmpDrop @ 0x1C00A2890 (LogEtwIcmpDrop.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00BBDA0 (tcpxsum.c)
 *     McTemplateK0qqqqqqbqb @ 0x1C0185E7C (McTemplateK0qqqqqqbqb.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C0190E20 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C0191118 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C0191A30 (Ipv4pHandleRedirect.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C0195A10 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C0195E38 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01963F4 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01968D4 (Ipv4pHandleTimestampRequest.c)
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
  __int128 *v22; // r14
  unsigned int v23; // ecx
  __int64 v24; // rcx
  __int128 *v25; // r8
  __int16 v26; // r10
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
    ++dword_1C01E8718;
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
LABEL_32:
      ++dword_1C01E871C;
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
        goto LABEL_31;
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
LABEL_31:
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
      goto LABEL_32;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
    v15 = *DataBuffer;
    ++*(&Ipv4Global + v15 + 4552);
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
               qword_1C01F12E8,
               v3,
               *(_QWORD *)(v3 + 8));
    v18 = result;
    if ( (int)result >= 1 )
    {
      v24 = (unsigned int)(result - 1);
      if ( (unsigned int)v24 <= 1
        && (LODWORD(v24) = HIDWORD(KeGetPcr()[1].LockArray),
            ++*(_DWORD *)(192 * v24 + qword_1C01E8710 + 176),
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
        v22 = **(__int128 ***)(v20 + 16);
        if ( (dword_1C01F6F34 & 0x40000) != 0 )
        {
          v27 = SOCKADDR_SIZE(word_1C01E401C);
          v28 = v27;
          if ( v25 )
            INETADDR_SETSOCKADDR(v26, (__int64)v35, v25, scopeid_unspecified.Value, 0);
          else
            v27 = 0;
          if ( v22 )
            INETADDR_SETSOCKADDR(word_1C01E401C, (__int64)v34, v22, scopeid_unspecified.Value, 0);
          else
            v28 = 0;
          v1 = v31;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x40000) != 0 )
          {
            v29 = 58;
            if ( word_1C01E401C == 2 )
              v29 = 1;
            McTemplateK0qqqqqqbqb(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)v35,
              (_DWORD)v25,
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
