/*
 * XREFs of Icmpv4ReceiveDatagrams @ 0x1C002A120
 * Callers:
 *     <none>
 * Callees:
 *     Icmpv4pHandleError @ 0x1C002A400 (Icmpv4pHandleError.c)
 *     IppInspectLocalDatagramsIn @ 0x1C002A894 (IppInspectLocalDatagramsIn.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00C5BC0 (tcpxsum.c)
 *     LogEtwIcmpDrop @ 0x1C0174B4C (LogEtwIcmpDrop.c)
 *     Template_qqqqqqbqb @ 0x1C0174CC0 (Template_qqqqqqbqb.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C017C400 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C017C6F0 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C017CFE4 (Ipv4pHandleRedirect.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C017F5D8 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C017F9FC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C017FD14 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01800DC (Ipv4pHandleTimestampRequest.c)
 */

__int64 __fastcall Icmpv4ReceiveDatagrams(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rdi
  int *v3; // rax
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
  char Storage; // [rsp+80h] [rbp-148h] BYREF
  int v34; // [rsp+81h] [rbp-147h]
  __int16 v35; // [rsp+85h] [rbp-143h]
  char v36; // [rsp+87h] [rbp-141h]
  _BYTE v37[128]; // [rsp+90h] [rbp-138h] BYREF
  _BYTE v38[128]; // [rsp+110h] [rbp-B8h] BYREF

  Storage = 0;
  v1 = 0;
  v34 = 0;
  v2 = a1;
  v35 = 0;
  v36 = 0;
  v3 = *(int **)(a1 + 192);
  v31 = 0;
  if ( v3 )
  {
    v1 = *v3;
    v31 = *v3;
  }
  do
  {
    v4 = *(struct _NET_BUFFER **)(*(_QWORD *)(v2 + 8) + 8LL);
    ++dword_1C01C1710;
    DataLength = v4->DataLength;
    if ( DataLength < 8 )
    {
      *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)&Ipv4Global,
                 1,
                 256,
                 256,
                 1,
                 *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
                 v1,
                 *(_QWORD *)(v2 + 24),
                 **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL));
LABEL_40:
      ++dword_1C01C1714;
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
        goto LABEL_39;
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
LABEL_39:
      v1 = v31;
      *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)&Ipv4Global,
                 1,
                 256,
                 256,
                 2,
                 *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
                 v31,
                 *(_QWORD *)(v2 + 24),
                 **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL));
      goto LABEL_40;
    }
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
    v15 = *DataBuffer;
    ++*(&Ipv4Global + v15 + 4550);
    if ( (*(_BYTE *)(v2 + 176) & 0x10) != 0 )
      v16 = 0;
    else
      v16 = *(_DWORD *)(*(_QWORD *)(v2 + 216) + 24LL);
    result = IppInspectLocalDatagramsIn(
               0,
               *(_QWORD *)(v2 + 208),
               *(_QWORD *)(v2 + 24),
               *(_QWORD *)(*(_QWORD *)(v2 + 216) + 8LL),
               v16,
               *(_BYTE *)(v2 + 16) & 1,
               1,
               (__int64)DataBuffer,
               *(_DWORD *)(v2 + 48),
               v30,
               qword_1C01CA2D8,
               v2,
               *(_QWORD *)(v2 + 8));
    v18 = result;
    if ( (int)result >= 1 )
    {
      v24 = (unsigned int)(result - 1);
      if ( (unsigned int)v24 <= 1
        && (LODWORD(v24) = HIDWORD(KeGetPcr()[1].LockArray),
            ++*(_DWORD *)(192 * v24 + qword_1C01C1708 + 176),
            *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1071513340,
            result = LogEtwIcmpDrop(
                       (unsigned int)&Ipv4Global,
                       1,
                       (unsigned __int8)v15,
                       DataBuffer[1],
                       3,
                       *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
                       v31,
                       *(_QWORD *)(v2 + 24),
                       **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL)),
            v18 == 2)
        && (result = (unsigned int)(v15 - 3), (unsigned __int8)(v15 - 3) > 2u) )
      {
        v1 = v31;
        if ( (unsigned __int8)(v15 - 11) > 1u )
        {
          result = *(_QWORD *)(v2 + 8);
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
      if ( (*(_BYTE *)(v2 + 176) & 0x10) == 0 || (((_BYTE)v15 - 5) & 0xFA) != 0 || (_BYTE)v15 == 6 )
      {
        v19 = *(_QWORD *)v2;
        v20 = *(_QWORD *)(v2 + 208);
        *(_QWORD *)v2 = 0LL;
        v21 = DataBuffer[1];
        v32 = v19;
        v22 = **(_QWORD **)(v20 + 16);
        if ( (dword_1C01CFF34 & 0x40000) != 0 )
        {
          v27 = SOCKADDR_SIZE(word_1C01BD01C);
          v28 = v27;
          if ( v25 )
          {
            ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
              v26,
              (unsigned int)v38,
              v25,
              scopeid_unspecified.0,
              0);
            v26 = word_1C01BD01C;
          }
          else
          {
            v27 = 0;
          }
          if ( v22 )
          {
            ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
              v26,
              (unsigned int)v37,
              v22,
              scopeid_unspecified.0,
              0);
            v26 = word_1C01BD01C;
          }
          else
          {
            v28 = 0;
          }
          v1 = v31;
          if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x40000) != 0 )
          {
            v29 = 58;
            if ( v26 == 2 )
              v29 = 1;
            Template_qqqqqqbqb(
              (unsigned __int8)v15,
              (unsigned int)v38,
              v25,
              v29,
              1,
              v15,
              v21,
              v31,
              v27,
              (__int64)v38,
              v28,
              (__int64)v37);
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
            result = Icmpv4HandleRouterSolicitation(DataBuffer, v2);
            goto LABEL_27;
          }
          if ( (unsigned __int8)v15 > 0xAu )
          {
            if ( (unsigned __int8)v15 <= 0xCu )
              goto LABEL_26;
            if ( (unsigned __int8)v15 == 13 )
            {
              result = Ipv4pHandleTimestampRequest(DataBuffer, v2);
              goto LABEL_27;
            }
            if ( (unsigned __int8)v15 == 17 )
            {
              result = Ipv4pHandleAddressMaskRequest(DataBuffer, v2);
              goto LABEL_27;
            }
          }
LABEL_70:
          *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741250;
          result = LogEtwIcmpDrop(
                     (unsigned int)&Ipv4Global,
                     1,
                     (unsigned __int8)v15,
                     DataBuffer[1],
                     5,
                     *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
                     v1,
                     *(_QWORD *)(v2 + 24),
                     **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL));
          goto LABEL_27;
        }
        if ( (unsigned __int8)v15 == 9 )
        {
          result = Icmpv4HandleRouterAdvertisement(DataBuffer, v2);
        }
        else if ( (_BYTE)v15 )
        {
          switch ( (unsigned __int8)v15 )
          {
            case 3u:
LABEL_26:
              result = Icmpv4pHandleError(DataBuffer, v2);
              break;
            case 5u:
              result = Ipv4pHandleRedirect(DataBuffer, v2);
              break;
            case 8u:
              result = Ipv4pHandleEchoRequest(DataBuffer, v2);
              break;
            default:
              goto LABEL_70;
          }
        }
        else
        {
          result = Icmpv4pHandleEchoReplyAndError(*DataBuffer, DataBuffer[1], *((_DWORD *)DataBuffer + 1), v2, 0LL);
        }
LABEL_27:
        *(_QWORD *)v2 = v19;
        goto LABEL_28;
      }
      v1 = v31;
      *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)&Ipv4Global,
                 1,
                 (unsigned __int8)v15,
                 DataBuffer[1],
                 4,
                 *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL),
                 v31,
                 *(_QWORD *)(v2 + 24),
                 **(_QWORD **)(*(_QWORD *)(v2 + 208) + 16LL));
    }
LABEL_28:
    v2 = *(_QWORD *)v2;
  }
  while ( v2 );
  return result;
}
