/*
 * XREFs of RawReceiveDatagrams @ 0x1C007C470
 * Callers:
 *     RawNlClientReceiveDatagrams @ 0x1C007C7C0 (RawNlClientReceiveDatagrams.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     RawDeliverDatagrams @ 0x1C001406C (RawDeliverDatagrams.c)
 *     RawBeginDelivery @ 0x1C006419C (RawBeginDelivery.c)
 *     RawCleanupEndpoint @ 0x1C0090080 (RawCleanupEndpoint.c)
 *     McTemplateK0qqqbqbqq @ 0x1C011D908 (McTemplateK0qqqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0ppq @ 0x1C013E79C (McTemplateK0ppq.c)
 *     WPP_SF_q_SOCKADDR_D @ 0x1C013E934 (WPP_SF_q_SOCKADDR_D.c)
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
  __int64 v18; // rcx
  __int64 v19; // rdi
  ULONG v20; // edx
  struct _NET_BUFFER *v21; // rcx
  ULONG v22; // r8d
  __int64 v23; // rdi
  __int16 v24; // ax
  _QWORD **v25; // rax
  _QWORD **v26; // rax
  __int64 v27; // rdx
  int v28; // r8d
  __int64 v29; // rdx
  int v30; // r8d
  __int128 v31; // [rsp+68h] [rbp-39h]
  __int128 v32; // [rsp+78h] [rbp-29h]
  __int128 v33; // [rsp+88h] [rbp-19h] BYREF
  __int128 v34; // [rsp+98h] [rbp-9h] BYREF
  int v35; // [rsp+A8h] [rbp+7h]
  _QWORD **v36; // [rsp+B0h] [rbp+Fh] BYREF
  _QWORD **v37; // [rsp+B8h] [rbp+17h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp+1Fh] BYREF
  __int64 v39; // [rsp+110h] [rbp+6Fh] BYREF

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
    v39 = 0LL;
    KeAcquireInStackQueuedSpinLock(&RawEndpointMrswLock, &LockHandle);
    while ( dword_1C01F44F8 )
      ;
    for ( i = v7; ; i = 0LL )
    {
      v35 &= ~2u;
      v9 = (_QWORD *)((char *)&RawEndpointTable + 16 * i);
      for ( j = (_QWORD **)*v9; j != v9; j = (_QWORD **)*j )
      {
        v23 = (__int64)(j - 4);
        if ( (*(_BYTE *)(j - 1) & 6) == 6 )
        {
          v24 = *(_WORD *)(v23 + 104);
          if ( !v24 || v24 == *(_WORD *)(a1 + 24) )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v23 + 16));
            v25 = (_QWORD **)*j;
            if ( (_QWORD **)(*j)[1] != j )
              __fastfail(3u);
            v36 = (_QWORD **)*j;
            v37 = j;
            v25[1] = &v36;
            *j = &v36;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            if ( *(_DWORD *)(v2 + 44) == 17
              && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              v27 = *(_DWORD *)(v23 + 24) >> 4;
              LOBYTE(v27) = (*(_DWORD *)(v23 + 24) & 0x10) != 0;
              *(_QWORD *)&v31 = InetFormatLocalSockAddrAtDispatchLevel(
                                  *(_QWORD *)(v23 + 56),
                                  v27,
                                  *(_QWORD *)(v23 + 112),
                                  0LL);
              WORD4(v31) = SOCKADDR_SIZE(*(_WORD *)v31);
              v33 = v31;
              WPP_SF_q_SOCKADDR_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 11, v28, v23, (__int64)&v33);
            }
            RawDeliverDatagrams(a1, v23, v2, &v39);
            if ( *(_DWORD *)(v2 + 44) == 17
              && *(_QWORD *)(v2 + 8)
              && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              v29 = *(_DWORD *)(v23 + 24) >> 4;
              LOBYTE(v29) = (*(_DWORD *)(v23 + 24) & 0x10) != 0;
              *(_QWORD *)&v32 = InetFormatLocalSockAddrAtDispatchLevel(
                                  *(_QWORD *)(v23 + 56),
                                  v29,
                                  *(_QWORD *)(v23 + 112),
                                  0LL);
              WORD4(v32) = SOCKADDR_SIZE(*(_WORD *)v32);
              v34 = v32;
              WPP_SF_q_SOCKADDR_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 12, v30, v23, (__int64)&v34);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 16), 0xFFFFFFFF) == 1 )
              RawCleanupEndpoint((PVOID)v23);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &LockHandle);
            while ( dword_1C01F44F8 )
              ;
            v26 = v36;
            j = v37;
            if ( v36[1] != &v36 || *v37 != &v36 )
              __fastfail(3u);
            *v37 = v36;
            v26[1] = j;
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
    if ( v2 != v39 )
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
        if ( !v39 && (v14 != *(_DWORD *)(v11 + 44) || v12 != *(_QWORD *)(v11 + 32)) )
          break;
        v11 = *(_QWORD *)v11;
        if ( v11 == v39 )
          goto LABEL_20;
      }
      v39 = v11;
      RawBeginDelivery(a1, v11);
LABEL_20:
      if ( v16 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x20000) != 0 )
          McTemplateK0qqqbqbqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v11,
            v12,
            v14,
            *(_WORD *)(a1 + 24),
            0,
            0LL,
            0,
            0LL,
            4,
            v16);
        if ( v13
          && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
        {
          McTemplateK0ppq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_CLONE_DROPPED,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            *(_QWORD *)(*(_QWORD *)(v15 + 8) + 24LL),
            *(_QWORD *)(v15 + 8),
            0);
        }
      }
    }
    v18 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    *(_DWORD *)(v18 + *(_QWORD *)(a1 + 128) + 8) += v16;
    v19 = v2;
    v2 = v39;
    do
    {
      if ( *(_QWORD *)(v19 + 72) )
      {
        if ( *(_WORD *)(a1 + 24) == 2 )
        {
          v20 = *(_DWORD *)(v19 + 48);
          v21 = *(struct _NET_BUFFER **)(*(_QWORD *)(v19 + 8) + 8LL);
          if ( v20 )
          {
            v22 = v20 + v21->CurrentMdlOffset;
            if ( v22 >= *(_DWORD *)(v21->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v21, v20, 0, 0LL);
            }
            else
            {
              v21->DataOffset += v20;
              v21->DataLength -= v20;
              v21->CurrentMdlOffset = v22;
            }
          }
        }
      }
      v19 = *(_QWORD *)v19;
    }
    while ( v19 != v2 );
  }
  while ( v2 );
}
