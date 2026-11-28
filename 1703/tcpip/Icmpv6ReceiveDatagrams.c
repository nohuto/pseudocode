/*
 * XREFs of Icmpv6ReceiveDatagrams @ 0x1C0004540
 * Callers:
 *     <none>
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0002D68 (Ipv6pHandleNeighborSolicitation.c)
 *     IppInspectLocalDatagramsIn @ 0x1C00048CC (IppInspectLocalDatagramsIn.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1C0004C60 (Ipv6pHandleNeighborAdvertisement.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004F7BC (Ipv6pHandleRouterAdvertisement.c)
 *     Icmpv6pHandleError @ 0x1C00BBFD4 (Icmpv6pHandleError.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00C10E0 (tcpxsum.c)
 *     LogEtwIcmpDrop @ 0x1C017A2D8 (LogEtwIcmpDrop.c)
 *     Template_qqqqqqbqb @ 0x1C017A454 (Template_qqqqqqbqb.c)
 *     Ipv6pHandleRedirect @ 0x1C0186AE8 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0186DEC (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pHandleMldQuery @ 0x1C018C900 (Ipv6pHandleMldQuery.c)
 *     Ipv6pHandleMldReport @ 0x1C018CC0C (Ipv6pHandleMldReport.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C018D480 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C018D7C0 (Icmpv6pHandleEchoRequest.c)
 */

__int64 __fastcall Icmpv6ReceiveDatagrams(__int64 a1)
{
  __int64 v1; // rsi
  int *v2; // rax
  int v3; // r15d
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
  char *MappedSystemVa; // rax
  unsigned int v16; // r15d
  char *v17; // rdx
  int v18; // eax
  unsigned int v19; // ecx
  unsigned __int8 *DataBuffer; // rax
  unsigned __int8 *v21; // rdi
  __int64 v22; // r14
  int v23; // edx
  __int64 result; // rax
  __int64 v25; // rdx
  int v26; // ebx
  __int64 v27; // rax
  __int64 v28; // r12
  __int64 *v29; // rcx
  __int64 v30; // r15
  int v31; // ebx
  unsigned int v32; // ecx
  __int64 v33; // rcx
  __int64 v34; // r8
  unsigned __int16 v35; // r10
  int v36; // r12d
  int v37; // r13d
  int v38; // r9d
  int v39; // [rsp+50h] [rbp-B8h]
  int v40; // [rsp+78h] [rbp-90h]
  char v41; // [rsp+7Ch] [rbp-8Ch]
  __int64 v42; // [rsp+80h] [rbp-88h] BYREF
  __int64 Storage; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v44[128]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v45[128]; // [rsp+118h] [rbp+10h] BYREF

  Storage = 0LL;
  v1 = a1;
  v2 = *(int **)(a1 + 192);
  v3 = 0;
  v40 = 0;
  if ( v2 )
  {
    v3 = *v2;
    v40 = *v2;
  }
  do
  {
    v4 = *(struct _NET_BUFFER **)(*(_QWORD *)(v1 + 8) + 8LL);
    ++dword_1C01DB978;
    DataLength = v4->DataLength;
    if ( DataLength < 8 )
    {
      *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
      result = LogEtwIcmpDrop(
                 (unsigned int)&Ipv6Global,
                 1,
                 256,
                 256,
                 1,
                 *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL),
                 v3,
                 *(_QWORD *)(v1 + 24),
                 **(_QWORD **)(*(_QWORD *)(v1 + 208) + 16LL));
      ++dword_1C01DB97C;
    }
    else
    {
      v6 = *(_QWORD *)(v1 + 24);
      v7 = **(_QWORD **)(*(_QWORD *)(v1 + 208) + 16LL);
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
        LODWORD(v42) = CurrentMdlOffset;
        if ( v14 )
          break;
        if ( (CurrentMdl->MdlFlags & 5) != 0 )
        {
          MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
          CurrentMdlOffset = v42;
        }
        if ( !MappedSystemVa )
          goto LABEL_51;
        v16 = CurrentMdl->ByteCount - CurrentMdlOffset;
        v17 = &MappedSystemVa[CurrentMdlOffset];
        if ( v16 > DataLength )
          v16 = DataLength;
        LOWORD(v18) = tcpxsum(0LL, v17, v16);
        if ( (v12 & 1) != 0 )
        {
          v32 = (unsigned __int16)v18;
          v18 = (unsigned __int8)v18 << 8;
          v10 += v32 >> 8;
        }
        else
        {
          v18 = (unsigned __int16)v18;
        }
        CurrentMdl = CurrentMdl->Next;
        v12 += v16;
        v10 += v18;
        DataLength -= v16;
        v14 = DataLength == 0;
        CurrentMdlOffset = 0;
      }
      v19 = ((unsigned int)((unsigned __int16)v10 + HIWORD(v10)) >> 16) + (unsigned __int16)v10 + HIWORD(v10);
      if ( v19 != 0xFFFF )
        LOWORD(v19) = ~(_WORD)v19;
      if ( (_WORD)v19 == 0xFFFF )
      {
        DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
        v21 = DataBuffer;
        v22 = *DataBuffer;
        ++*(&Ipv6Global + v22 + 4556);
        if ( (*(_BYTE *)(v1 + 176) & 0x10) != 0 )
          v23 = 0;
        else
          v23 = *(_DWORD *)(*(_QWORD *)(v1 + 216) + 24LL);
        result = IppInspectLocalDatagramsIn(
                   41,
                   *(_QWORD *)(v1 + 208),
                   *(_QWORD *)(v1 + 24),
                   *(_QWORD *)(*(_QWORD *)(v1 + 216) + 8LL),
                   v23,
                   *(_BYTE *)(v1 + 16) & 1,
                   58,
                   (__int64)DataBuffer,
                   *(_DWORD *)(v1 + 48),
                   v39,
                   qword_1C01DF3C8,
                   v1,
                   *(_QWORD *)(v1 + 8));
        v26 = result;
        if ( (int)result >= 1 )
        {
          v3 = v40;
          v33 = (unsigned int)(result - 1);
          if ( (unsigned int)v33 <= 1 )
          {
            LODWORD(v33) = HIDWORD(KeGetPcr()[1].LockArray);
            ++*(_DWORD *)(192 * v33 + qword_1C01DB970 + 176);
            *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1071513340;
            LogEtwIcmpDrop(
              (unsigned int)&Ipv6Global,
              1,
              (unsigned __int8)v22,
              v21[1],
              3,
              *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL),
              v40,
              *(_QWORD *)(v1 + 24),
              **(_QWORD **)(*(_QWORD *)(v1 + 208) + 16LL));
            result = 2LL;
            if ( v26 == 2 && (v22 & 0x80u) != 0LL )
            {
              result = *(_QWORD *)(v1 + 8);
              *(_DWORD *)(result + 140) = -1073741790;
            }
          }
        }
        else
        {
          if ( (*(_BYTE *)(v1 + 176) & 0x10) == 0 || (unsigned __int8)(v22 + 123) > 4u )
          {
            v27 = *(_QWORD *)(v1 + 208);
            v28 = *(_QWORD *)v1;
            *(_QWORD *)v1 = 0LL;
            v29 = *(__int64 **)(v27 + 16);
            LOBYTE(v27) = v21[1];
            v42 = v28;
            v41 = v27;
            v30 = *v29;
            if ( (dword_1C01E4FD4 & 0x40000) != 0 )
            {
              v36 = SOCKADDR_SIZE(word_1C01D726C);
              v37 = v36;
              if ( v34 )
              {
                ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
                  v35,
                  (unsigned int)v45,
                  v34,
                  scopeid_unspecified.0,
                  0);
                v35 = word_1C01D726C;
              }
              else
              {
                v36 = 0;
              }
              if ( v30 )
              {
                ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
                  v35,
                  (unsigned int)v44,
                  v30,
                  scopeid_unspecified.0,
                  0);
                v35 = word_1C01D726C;
              }
              else
              {
                v37 = 0;
              }
              v3 = v40;
              if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x40000) != 0 )
              {
                v38 = 58;
                if ( v35 == 2 )
                  v38 = 1;
                Template_qqqqqqbqb(
                  (unsigned __int8)v22,
                  (unsigned int)v45,
                  1,
                  v38,
                  1,
                  v22,
                  v41,
                  v40,
                  v36,
                  (__int64)v45,
                  v37,
                  (__int64)v44);
              }
              v28 = v42;
            }
            else
            {
              v3 = v40;
            }
            if ( (v22 & 0x80u) == 0LL )
            {
              result = Icmpv6pHandleError(v21, v1, 0LL);
              goto LABEL_35;
            }
            v31 = 28;
            LODWORD(v42) = 28;
            if ( (unsigned __int8)v22 == 128 )
            {
              result = Icmpv6pHandleEchoRequest(v21, v1, 0LL);
            }
            else
            {
              switch ( (unsigned __int8)v22 )
              {
                case 0x81u:
                  result = Icmpv6pHandleEchoReplyAndError(*v21, v21[1], *((_DWORD *)v21 + 1), v1, 0LL);
                  goto LABEL_35;
                case 0x82u:
                  result = Ipv6pHandleMldQuery(v1, v25, 0LL);
                  goto LABEL_35;
                case 0x83u:
                  result = Ipv6pHandleMldReport(v1, v25, 0LL);
                  goto LABEL_35;
                case 0x85u:
                  result = Ipv6pHandleRouterSolicitation(v21, v1, &v42);
                  break;
                case 0x86u:
                  result = Ipv6pHandleRouterAdvertisement(v21, v1, &v42);
                  break;
                case 0x87u:
                  result = Ipv6pHandleNeighborSolicitation((__int64)v21, (_QWORD *)v1);
                  goto LABEL_35;
                case 0x88u:
                  result = Ipv6pHandleNeighborAdvertisement(v21, v1, 0LL);
LABEL_35:
                  *(_QWORD *)v1 = v28;
                  goto LABEL_36;
                case 0x89u:
                  result = Ipv6pHandleRedirect(v21, v1, 0LL);
                  goto LABEL_35;
                default:
                  v31 = 5;
                  *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741250;
LABEL_70:
                  result = LogEtwIcmpDrop(
                             (unsigned int)&Ipv6Global,
                             1,
                             (unsigned __int8)v22,
                             v21[1],
                             v31,
                             *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL),
                             v3,
                             *(_QWORD *)(v1 + 24),
                             **(_QWORD **)(*(_QWORD *)(v1 + 208) + 16LL));
                  goto LABEL_35;
              }
              v31 = v42;
            }
            if ( v31 == 28 )
              goto LABEL_35;
            goto LABEL_70;
          }
          v3 = v40;
          *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
          result = LogEtwIcmpDrop(
                     (unsigned int)&Ipv6Global,
                     1,
                     (unsigned __int8)v22,
                     v21[1],
                     4,
                     *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL),
                     v40,
                     *(_QWORD *)(v1 + 24),
                     **(_QWORD **)(*(_QWORD *)(v1 + 208) + 16LL));
        }
      }
      else
      {
LABEL_51:
        v3 = v40;
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
        result = LogEtwIcmpDrop(
                   (unsigned int)&Ipv6Global,
                   1,
                   256,
                   256,
                   2,
                   *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL),
                   v40,
                   *(_QWORD *)(v1 + 24),
                   **(_QWORD **)(*(_QWORD *)(v1 + 208) + 16LL));
        ++dword_1C01DB97C;
      }
    }
LABEL_36:
    v1 = *(_QWORD *)v1;
  }
  while ( v1 );
  return result;
}
