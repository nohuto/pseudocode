/*
 * XREFs of RawReceiveDatagrams @ 0x1C0014960
 * Callers:
 *     RawNlClientReceiveDatagrams @ 0x1C0014950 (RawNlClientReceiveDatagrams.c)
 * Callees:
 *     RawBeginDelivery @ 0x1C0014CB4 (RawBeginDelivery.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     RawDeliverDatagrams @ 0x1C0081398 (RawDeliverDatagrams.c)
 *     RawCleanupEndpoint @ 0x1C008256C (RawCleanupEndpoint.c)
 *     Template_qqqbqbqq @ 0x1C0118E84 (Template_qqqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_ppq @ 0x1C0138E00 (Template_ppq.c)
 *     WPP_SF_q_SOCKADDR_D @ 0x1C0138E7C (WPP_SF_q_SOCKADDR_D.c)
 */

void __fastcall RawReceiveDatagrams(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rdi
  ULONG v4; // edx
  struct _NET_BUFFER *v5; // rcx
  ULONG CurrentMdlOffset; // eax
  __int64 v7; // rbx
  __int64 i; // rsi
  _QWORD *v9; // rbx
  _QWORD **j; // rcx
  __int64 *v11; // rdx
  __int64 v12; // r8
  __int64 *v13; // r15
  int v14; // r12d
  int v15; // ebx
  __int64 v16; // rax
  int v17; // ecx
  __int64 v18; // rcx
  __int64 *v19; // rbx
  ULONG v20; // edx
  struct _NET_BUFFER *v21; // rcx
  ULONG v22; // r8d
  _QWORD **v23; // r15
  __int16 v24; // ax
  _QWORD **v25; // rax
  _QWORD **v26; // rax
  int v27; // r8d
  int v28; // r8d
  __int128 v29; // [rsp+60h] [rbp-39h]
  __int128 v30; // [rsp+70h] [rbp-29h]
  __int128 v31; // [rsp+80h] [rbp-19h] BYREF
  __int128 v32; // [rsp+90h] [rbp-9h] BYREF
  int v33; // [rsp+A0h] [rbp+7h]
  _QWORD **v34; // [rsp+A8h] [rbp+Fh] BYREF
  _QWORD **v35; // [rsp+B0h] [rbp+17h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp+1Fh] BYREF
  __int64 *v37; // [rsp+108h] [rbp+6Fh] BYREF

  v2 = a2;
  if ( !a2[9] )
  {
    a2[9] = 1LL;
    if ( *(_WORD *)(a1 + 24) == 2 )
    {
      v4 = *((_DWORD *)a2 + 12);
      v5 = *(struct _NET_BUFFER **)(v2[1] + 8);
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
    v7 = *((int *)v2 + 11);
    v37 = 0LL;
    KeAcquireInStackQueuedSpinLock(&RawEndpointMrswLock, &LockHandle);
    while ( dword_1C01CD4D8 )
      ;
    for ( i = v7; ; i = 0LL )
    {
      v33 &= ~2u;
      v9 = (_QWORD *)((char *)&RawEndpointTable + 16 * i);
      for ( j = (_QWORD **)*v9; j != v9; j = (_QWORD **)*j )
      {
        v23 = j - 4;
        if ( (*(_BYTE *)(j - 1) & 6) == 6 )
        {
          v24 = *((_WORD *)v23 + 52);
          if ( !v24 || v24 == *(_WORD *)(a1 + 24) )
          {
            _InterlockedIncrement((volatile signed __int32 *)v23 + 4);
            v25 = (_QWORD **)*j;
            if ( (_QWORD **)(*j)[1] != j )
              __fastfail(3u);
            v34 = (_QWORD **)*j;
            v35 = j;
            v25[1] = &v34;
            *j = &v34;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            if ( *((_DWORD *)v2 + 11) == 17
              && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              *(_QWORD *)&v29 = InetFormatLocalSockAddrAtDispatchLevel(
                                  v23[7],
                                  (*((unsigned __int8 *)v23 + 24) >> 4) & 1,
                                  v23[14],
                                  0LL);
              WORD4(v29) = SOCKADDR_SIZE(*(_WORD *)v29);
              v31 = v29;
              WPP_SF_q_SOCKADDR_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 11, v27, (_DWORD)v23, (__int64)&v31);
            }
            RawDeliverDatagrams(a1, v23, v2, &v37);
            if ( *((_DWORD *)v2 + 11) == 17
              && v2[1]
              && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              *(_QWORD *)&v30 = InetFormatLocalSockAddrAtDispatchLevel(
                                  v23[7],
                                  (*((unsigned __int8 *)v23 + 24) >> 4) & 1,
                                  v23[14],
                                  0LL);
              WORD4(v30) = SOCKADDR_SIZE(*(_WORD *)v30);
              v32 = v30;
              WPP_SF_q_SOCKADDR_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 12, v28, (_DWORD)v23, (__int64)&v32);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v23 + 4, 0xFFFFFFFF) == 1 )
              RawCleanupEndpoint(v23);
            RtlAcquireWriteLockAtDpcLevel(&RawEndpointMrswLock, &LockHandle);
            v26 = v34;
            j = v35;
            if ( v34[1] != &v34 || *v35 != &v34 )
              __fastfail(3u);
            *v35 = v34;
            v26[1] = j;
          }
        }
      }
      if ( !i )
        break;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v11 = v2;
    v12 = v2[4];
    v13 = 0LL;
    v14 = *((_DWORD *)v2 + 11);
    v15 = 0;
    if ( v2 != v37 )
    {
      while ( 1 )
      {
        v16 = v11[1];
        if ( v16 )
        {
          if ( *(_DWORD *)(v16 + 140) )
          {
            ++v15;
            if ( !(_BYTE)i )
            {
              LOBYTE(i) = *(_QWORD *)(v16 + 24) != 0LL;
              v13 = v11;
            }
          }
        }
        if ( !v37 && (v14 != *((_DWORD *)v11 + 11) || v12 != v11[4]) )
          break;
        v11 = (__int64 *)*v11;
        if ( v11 == v37 )
          goto LABEL_19;
      }
      v37 = v11;
      RawBeginDelivery(a1, v11, v12);
LABEL_19:
      if ( v15 )
      {
        v17 = dword_1C01C9064;
        if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x20000) != 0 )
        {
          Template_qqqbqbqq(1, (_DWORD)v11, v12, v14, *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 4, v15);
          v17 = dword_1C01C9064;
        }
        if ( (_BYTE)i && v17 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
          Template_ppq(
            1,
            (unsigned int)&TCPIP_CLONE_DROPPED,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            *(_QWORD *)(v13[1] + 24),
            v13[1],
            0);
      }
    }
    v18 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    *(_DWORD *)(v18 + *(_QWORD *)(a1 + 128) + 8) += v15;
    v19 = v2;
    v2 = v37;
    do
    {
      if ( v19[9] )
      {
        if ( *(_WORD *)(a1 + 24) == 2 )
        {
          v20 = *((_DWORD *)v19 + 12);
          v21 = *(struct _NET_BUFFER **)(v19[1] + 8);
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
      v19 = (__int64 *)*v19;
    }
    while ( v19 != v2 );
  }
  while ( v2 );
}
