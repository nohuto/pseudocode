/*
 * XREFs of RawReceiveDatagrams @ 0x1C0070AE0
 * Callers:
 *     RawNlClientReceiveDatagrams @ 0x1C0070AD0 (RawNlClientReceiveDatagrams.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0089858 (RtlAcquireWriteLockAtDpcLevel.c)
 *     RawCleanupEndpoint @ 0x1C00A0534 (RawCleanupEndpoint.c)
 *     RawDeliverDatagrams @ 0x1C00A0800 (RawDeliverDatagrams.c)
 *     Template_qqqbqbqq @ 0x1C0114458 (Template_qqqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_ppq @ 0x1C0130D84 (Template_ppq.c)
 *     WPP_SF_q_SOCKADDR_D @ 0x1C0130E00 (WPP_SF_q_SOCKADDR_D_ea_1C0130E00.c)
 */

void __fastcall RawReceiveDatagrams(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rdi
  ULONG v4; // edx
  struct _NET_BUFFER *v5; // rcx
  ULONG CurrentMdlOffset; // eax
  __int64 v7; // rbx
  __int64 i; // r14
  _QWORD **v9; // rsi
  _QWORD *j; // rax
  _QWORD *v11; // rbx
  __int16 v12; // cx
  _QWORD *v13; // rcx
  int v14; // r8d
  int v15; // r8d
  _QWORD *v16; // rcx
  ULONG v17; // edx
  __int64 v18; // r8
  bool v19; // si
  int v20; // r14d
  __int64 *v21; // r15
  __int64 *v22; // rax
  int v23; // ebx
  __int64 v24; // rcx
  struct _NET_BUFFER *v25; // rcx
  ULONG v26; // eax
  int v27; // ecx
  __int64 v28; // rcx
  __int64 *v29; // rbx
  ULONG v30; // edx
  struct _NET_BUFFER *v31; // rcx
  ULONG v32; // r8d
  __int128 v33; // [rsp+60h] [rbp-39h]
  __int128 v34; // [rsp+70h] [rbp-29h]
  __int128 v35; // [rsp+80h] [rbp-19h] BYREF
  __int128 v36; // [rsp+90h] [rbp-9h] BYREF
  int v37; // [rsp+A0h] [rbp+7h]
  _QWORD *v38; // [rsp+A8h] [rbp+Fh] BYREF
  _QWORD **v39; // [rsp+B0h] [rbp+17h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp+1Fh] BYREF
  __int64 *v41; // [rsp+108h] [rbp+6Fh] BYREF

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
    v41 = 0LL;
    KeAcquireInStackQueuedSpinLock(&RawEndpointMrswLock, &LockHandle);
    while ( dword_1C01BC278 )
      ;
    for ( i = v7; ; i = 0LL )
    {
      v37 &= ~2u;
      v9 = (_QWORD **)((char *)&RawEndpointTable + 16 * i);
      for ( j = *v9; j != v9; j = (_QWORD *)*j )
      {
        v11 = j - 4;
        if ( (*(_BYTE *)(j - 1) & 6) == 6 )
        {
          v12 = *((_WORD *)v11 + 52);
          if ( !v12 || v12 == *(_WORD *)(a1 + 24) )
          {
            _InterlockedIncrement((volatile signed __int32 *)v11 + 4);
            v13 = (_QWORD *)*j;
            v38 = v13;
            v39 = (_QWORD **)j;
            if ( (_QWORD *)v13[1] != j )
              __fastfail(3u);
            v13[1] = &v38;
            *j = &v38;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            if ( *((_DWORD *)v2 + 11) == 17
              && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              *(_QWORD *)&v33 = InetFormatLocalSockAddrAtDispatchLevel(
                                  v11[7],
                                  (*((unsigned __int8 *)v11 + 24) >> 4) & 1,
                                  v11[14],
                                  0LL);
              WORD4(v33) = SOCKADDR_SIZE(*(_WORD *)v33);
              v35 = v33;
              WPP_SF_q_SOCKADDR_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 11, v14, (_DWORD)v11, (__int64)&v35);
            }
            RawDeliverDatagrams(a1, v11, v2, &v41);
            if ( *((_DWORD *)v2 + 11) == 17
              && v2[1]
              && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              *(_QWORD *)&v34 = InetFormatLocalSockAddrAtDispatchLevel(
                                  v11[7],
                                  (*((unsigned __int8 *)v11 + 24) >> 4) & 1,
                                  v11[14],
                                  0LL);
              WORD4(v34) = SOCKADDR_SIZE(*(_WORD *)v34);
              v36 = v34;
              WPP_SF_q_SOCKADDR_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 12, v15, (_DWORD)v11, (__int64)&v36);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 4, 0xFFFFFFFF) == 1 )
              RawCleanupEndpoint(v11);
            RtlAcquireWriteLockAtDpcLevel(&RawEndpointMrswLock, &LockHandle);
            v16 = v38;
            j = v39;
            if ( (_QWORD **)v38[1] != &v38 || *v39 != &v38 )
              __fastfail(3u);
            *v39 = v38;
            v16[1] = j;
          }
        }
      }
      if ( !i )
        break;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v17 = (unsigned int)v41;
    v18 = v2[4];
    v19 = 0;
    v20 = *((_DWORD *)v2 + 11);
    v21 = 0LL;
    v22 = v2;
    v23 = 0;
    if ( v2 != v41 )
    {
      while ( 1 )
      {
        v24 = v22[1];
        if ( v24 )
        {
          if ( *(_DWORD *)(v24 + 140) )
          {
            ++v23;
            if ( !v19 )
            {
              v21 = v22;
              v19 = *(_QWORD *)(v24 + 24) != 0LL;
            }
          }
        }
        if ( !v41 && (v20 != *((_DWORD *)v22 + 11) || v18 != v22[4]) )
          break;
        v22 = (__int64 *)*v22;
        if ( v22 == v41 )
          goto LABEL_48;
      }
      v41 = v22;
      if ( !v22[9] )
      {
        v22[9] = 1LL;
        if ( *(_WORD *)(a1 + 24) == 2 )
        {
          v17 = *((_DWORD *)v22 + 12);
          v25 = *(struct _NET_BUFFER **)(v24 + 8);
          v26 = v25->CurrentMdlOffset;
          if ( v26 < v17 )
          {
            NdisRetreatNetBufferDataStart(v25, v17, 0, NetioAllocateMdl);
          }
          else
          {
            v25->DataOffset -= v17;
            v25->DataLength += v17;
            v25->CurrentMdlOffset = v26 - v17;
          }
        }
      }
LABEL_48:
      if ( v23 )
      {
        v27 = dword_1C01B8064;
        if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x20000) != 0 )
        {
          Template_qqqbqbqq(1, v17, v18, v20, *(_WORD *)(a1 + 24), 0, 0LL, 0, 0LL, 4, v23);
          v27 = dword_1C01B8064;
        }
        if ( v19 && v27 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
          Template_ppq(
            1,
            (unsigned int)&TCPIP_CLONE_DROPPED,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            *(_QWORD *)(v21[1] + 24),
            v21[1],
            0);
      }
    }
    v28 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    *(_DWORD *)(v28 + *(_QWORD *)(a1 + 128) + 8) += v23;
    v29 = v2;
    v2 = v41;
    do
    {
      if ( v29[9] )
      {
        if ( *(_WORD *)(a1 + 24) == 2 )
        {
          v30 = *((_DWORD *)v29 + 12);
          v31 = *(struct _NET_BUFFER **)(v29[1] + 8);
          if ( v30 )
          {
            v32 = v30 + v31->CurrentMdlOffset;
            if ( v32 >= *(_DWORD *)(v31->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v31, v30, 0, 0LL);
            }
            else
            {
              v31->DataOffset += v30;
              v31->DataLength -= v30;
              v31->CurrentMdlOffset = v32;
            }
          }
        }
      }
      v29 = (__int64 *)*v29;
    }
    while ( v29 != v2 );
  }
  while ( v2 );
}
