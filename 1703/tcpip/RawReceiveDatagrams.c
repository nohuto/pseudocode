/*
 * XREFs of RawReceiveDatagrams @ 0x1C0004204
 * Callers:
 *     RawNlClientReceiveDatagrams @ 0x1C00041F0 (RawNlClientReceiveDatagrams.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     RawBeginDelivery @ 0x1C0001F64 (RawBeginDelivery.c)
 *     RawCleanupEndpoint @ 0x1C007E7C0 (RawCleanupEndpoint.c)
 *     RawDeliverDatagrams @ 0x1C00A66CC (RawDeliverDatagrams.c)
 *     Template_qqqbqbqq @ 0x1C0117350 (Template_qqqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_ppq @ 0x1C01378A8 (Template_ppq.c)
 *     WPP_SF_q_SOCKADDR_D @ 0x1C0137928 (WPP_SF_q_SOCKADDR_D.c)
 */

void __fastcall RawReceiveDatagrams(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  ULONG v4; // edx
  struct _NET_BUFFER *v5; // rcx
  ULONG CurrentMdlOffset; // eax
  __int64 v7; // rdi
  __int64 i; // r15
  _QWORD *v9; // rsi
  _QWORD **j; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  bool v13; // si
  int v14; // r15d
  __int64 v15; // r13
  int v16; // edi
  __int64 v17; // rax
  int v18; // ecx
  __int64 v19; // rcx
  __int64 v20; // rdi
  ULONG v21; // edx
  struct _NET_BUFFER *v22; // rcx
  ULONG v23; // r8d
  _QWORD **v24; // rdi
  __int16 v25; // ax
  _QWORD **v26; // rax
  _QWORD **v27; // rax
  int v28; // r8d
  int v29; // r8d
  __int128 v30; // [rsp+68h] [rbp-39h]
  __int128 v31; // [rsp+78h] [rbp-29h]
  __int128 v32; // [rsp+88h] [rbp-19h] BYREF
  __int128 v33; // [rsp+98h] [rbp-9h] BYREF
  int v34; // [rsp+A8h] [rbp+7h]
  _QWORD **v35; // [rsp+B0h] [rbp+Fh] BYREF
  _QWORD **v36; // [rsp+B8h] [rbp+17h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp+1Fh] BYREF
  __int64 v38; // [rsp+110h] [rbp+6Fh] BYREF

  v2 = a2;
  if ( !*(_QWORD *)(a2 + 72) )
  {
    *(_QWORD *)(a2 + 72) = 1LL;
    if ( *(_WORD *)(a1 + 24) == 2 )
    {
      v4 = *(_DWORD *)(a2 + 48);
      v5 = *(struct _NET_BUFFER **)(*(_QWORD *)(v2 + 8) + 8LL);
      CurrentMdlOffset = v5->CurrentMdlOffset;
      if ( CurrentMdlOffset < v4 )
      {
        NdisRetreatNetBufferDataStart(v5, v4, 0, NetioAllocateMdl);
      }
      else
      {
        v5->DataOffset -= v4;
        v5->DataLength += v4;
        v5->CurrentMdlOffset = CurrentMdlOffset - v4;
      }
    }
  }
  do
  {
    v7 = *(int *)(v2 + 44);
    v38 = 0LL;
    KeAcquireInStackQueuedSpinLock(&RawEndpointMrswLock, &LockHandle);
    while ( dword_1C01E2558 )
      ;
    for ( i = v7; ; i = 0LL )
    {
      v34 &= ~2u;
      v9 = (_QWORD *)((char *)&RawEndpointTable + 16 * i);
      for ( j = (_QWORD **)*v9; j != v9; j = (_QWORD **)*j )
      {
        v24 = j - 4;
        if ( (*(_BYTE *)(j - 1) & 6) == 6 )
        {
          v25 = *((_WORD *)v24 + 52);
          if ( !v25 || v25 == *(_WORD *)(a1 + 24) )
          {
            _InterlockedIncrement((volatile signed __int32 *)v24 + 4);
            v26 = (_QWORD **)*j;
            if ( (_QWORD **)(*j)[1] != j )
              __fastfail(3u);
            v35 = (_QWORD **)*j;
            v36 = j;
            v26[1] = &v35;
            *j = &v35;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            if ( *(_DWORD *)(v2 + 44) == 17
              && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              *(_QWORD *)&v30 = InetFormatLocalSockAddrAtDispatchLevel(
                                  v24[7],
                                  (*((unsigned __int8 *)v24 + 24) >> 4) & 1,
                                  v24[14],
                                  0LL);
              WORD4(v30) = SOCKADDR_SIZE(*(_WORD *)v30);
              v32 = v30;
              WPP_SF_q_SOCKADDR_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 11, v28, (_DWORD)v24, (__int64)&v32);
            }
            RawDeliverDatagrams(a1, v24, v2, &v38);
            if ( *(_DWORD *)(v2 + 44) == 17
              && *(_QWORD *)(v2 + 8)
              && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              *(_QWORD *)&v31 = InetFormatLocalSockAddrAtDispatchLevel(
                                  v24[7],
                                  (*((unsigned __int8 *)v24 + 24) >> 4) & 1,
                                  v24[14],
                                  0LL);
              WORD4(v31) = SOCKADDR_SIZE(*(_WORD *)v31);
              v33 = v31;
              WPP_SF_q_SOCKADDR_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 12, v29, (_DWORD)v24, (__int64)&v33);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v24 + 4, 0xFFFFFFFF) == 1 )
              RawCleanupEndpoint(v24);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &LockHandle);
            while ( dword_1C01E2558 )
              ;
            v27 = v35;
            j = v36;
            if ( v35[1] != &v35 || *v36 != &v35 )
              __fastfail(3u);
            *v36 = v35;
            v27[1] = j;
          }
        }
      }
      if ( !i )
        break;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v11 = v2;
    v12 = *(_QWORD *)(v2 + 32);
    v13 = 0;
    v14 = *(_DWORD *)(v2 + 44);
    v15 = 0LL;
    v16 = 0;
    if ( v2 != v38 )
    {
      while ( 1 )
      {
        v17 = *(_QWORD *)(v11 + 8);
        if ( v17 )
        {
          if ( *(_DWORD *)(v17 + 140) )
          {
            ++v16;
            if ( !v13 )
            {
              v15 = v11;
              v13 = *(_QWORD *)(v17 + 24) != 0LL;
            }
          }
        }
        if ( !v38 && (v14 != *(_DWORD *)(v11 + 44) || v12 != *(_QWORD *)(v11 + 32)) )
          break;
        v11 = *(_QWORD *)v11;
        if ( v11 == v38 )
          goto LABEL_20;
      }
      v38 = v11;
      RawBeginDelivery(a1, v11);
LABEL_20:
      if ( v16 )
      {
        v18 = dword_1C01DE0A4;
        if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x20000) != 0 )
        {
          Template_qqqbqbqq(1, v11, v12, v14, *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 4, v16);
          v18 = dword_1C01DE0A4;
        }
        if ( v13 && v18 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
          Template_ppq(
            1,
            (unsigned int)&TCPIP_CLONE_DROPPED,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            *(_QWORD *)(*(_QWORD *)(v15 + 8) + 24LL),
            *(_QWORD *)(v15 + 8),
            0);
      }
    }
    v19 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    *(_DWORD *)(v19 + *(_QWORD *)(a1 + 128) + 8) += v16;
    v20 = v2;
    v2 = v38;
    do
    {
      if ( *(_QWORD *)(v20 + 72) )
      {
        if ( *(_WORD *)(a1 + 24) == 2 )
        {
          v21 = *(_DWORD *)(v20 + 48);
          v22 = *(struct _NET_BUFFER **)(*(_QWORD *)(v20 + 8) + 8LL);
          if ( v21 )
          {
            v23 = v21 + v22->CurrentMdlOffset;
            if ( v23 >= *(_DWORD *)(v22->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v22, v21, 0, 0LL);
            }
            else
            {
              v22->DataOffset += v21;
              v22->DataLength -= v21;
              v22->CurrentMdlOffset = v23;
            }
          }
        }
      }
      v20 = *(_QWORD *)v20;
    }
    while ( v20 != v2 );
  }
  while ( v2 );
}
