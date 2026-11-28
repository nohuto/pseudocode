/*
 * XREFs of TcpConnectionRundown @ 0x1C00B5770
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00B55A0 (McGenControlCallbackV2.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpipEvaluateTlFilter @ 0x1C008AEF4 (TcpipEvaluateTlFilter.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C009DA84 (TcpDereferenceTimeWaitTcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqbqbqq @ 0x1C011DDF0 (McTemplateK0pqbqbqq.c)
 *     TcpDereferenceSynTcb @ 0x1C011E1E4 (TcpDereferenceSynTcb.c)
 */

void TcpConnectionRundown()
{
  KIRQL v0; // al
  unsigned __int16 v1; // r14
  PRTL_DYNAMIC_HASH_TABLE *v2; // rbx
  __int64 p_Blink; // rdi
  __int64 v4; // r8
  __int64 v5; // rcx
  UCHAR v6; // al
  char v7; // dl
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rax
  _LIST_ENTRY **v9; // rdi
  UCHAR v10; // al
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rax
  UCHAR v12; // al
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rax
  __int64 v14; // rdi
  KIRQL v15; // [rsp+58h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-A8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v18[28]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v19[28]; // [rsp+BCh] [rbp-4Ch] BYREF
  _QWORD v20[2]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v21[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v22[2]; // [rsp+F8h] [rbp-10h] BYREF

  if ( TcpngStartedModules )
  {
    v0 = KfRaiseIrql(2u);
    v1 = 0;
    v15 = v0;
    if ( PartitionCount )
    {
      do
      {
        v2 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * v1);
        RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v2, &LockHandle);
        RtlInitWeakEnumerationHashTable(v2[1], &Enumerator);
        while ( 1 )
        {
          v8 = RtlWeaklyEnumerateEntryHashTable(v2[1], &Enumerator);
          if ( !v8 )
            break;
          p_Blink = (__int64)&v8[-2].Linkage.Blink;
          _InterlockedAdd((volatile signed __int32 *)&v8[2].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
          if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0 )
          {
            v4 = *(_QWORD *)(**(_QWORD **)(p_Blink + 24) + 16LL);
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
              (__int64)v18,
              *(__int128 **)v4,
              *(_DWORD *)(v4 + 8),
              *(_WORD *)(p_Blink + 112));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
              (__int64)v19,
              *(__int128 **)(*(_QWORD *)(p_Blink + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(p_Blink + 24) + 8LL),
              *(_WORD *)(p_Blink + 114));
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
              *(_WORD *)(p_Blink + 610) = *(_WORD *)(p_Blink + 610) & 0xFDFF | ((TcpipEvaluateTlFilter(
                                                                                   *(_WORD *)(*(_QWORD *)(p_Blink + 16)
                                                                                            + 24LL),
                                                                                   ***(_DWORD ***)(**(_QWORD **)(p_Blink + 24)
                                                                                                 + 8LL),
                                                                                   **(_QWORD **)(**(_QWORD **)(p_Blink + 24)
                                                                                               + 16LL),
                                                                                   *(_QWORD *)(*(_QWORD *)(p_Blink + 24)
                                                                                             + 16LL),
                                                                                   p_Blink + 112,
                                                                                   p_Blink + 114,
                                                                                   *(PEPROCESS *)(p_Blink + 632)) & 1) << 9);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(p_Blink + 610) & 0x200) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
            {
              PsGetProcessId(*(PEPROCESS *)(p_Blink + 632));
              v5 = *(_QWORD *)(p_Blink + 16);
              v20[0] = p_Blink;
              v20[1] = 0LL;
              v6 = SOCKADDR_SIZE(*(_WORD *)(v5 + 24));
              McTemplateK0pqbqbqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_CONNECTION_RUNDOWN,
                (unsigned int)v20,
                p_Blink,
                v6,
                (__int64)v18,
                v6,
                (__int64)v19,
                *(_DWORD *)(p_Blink + 108),
                v7);
            }
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
          TcpDereferenceTcb(p_Blink);
          RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v2, &LockHandle);
        }
        RtlEndWeakEnumerationHashTable(v2[1], &Enumerator);
        RtlInitWeakEnumerationHashTable(v2[1] + 3, &Enumerator);
        while ( 1 )
        {
          v11 = RtlWeaklyEnumerateEntryHashTable(v2[1] + 3, &Enumerator);
          if ( !v11 )
            break;
          v9 = &v11[-1].Linkage.Blink;
          _InterlockedAdd((volatile signed __int32 *)&v11[-1].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
          if ( (*((_BYTE *)v9 + 130) & 1) != 0 )
          {
            INETADDR_SETSOCKADDR(
              (__int16)v9[9][1].Blink,
              (__int64)v18,
              (__int128 *)v9[10][1].Flink->Flink,
              (int)v9[10][1].Flink->Blink,
              *((_WORD *)v9 + 62));
            INETADDR_SETSOCKADDR(
              (__int16)v9[9][1].Blink,
              (__int64)v19,
              (__int128 *)(v9 + 13),
              *((_DWORD *)v9 + 30),
              *((_WORD *)v9 + 63));
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
              *((_BYTE *)v9 + 131) ^= (*((_BYTE *)v9 + 131) ^ (4
                                                             * TcpipEvaluateTlFilter(
                                                                 (__int16)v9[9][1].Blink,
                                                                 (int)v9[10]->Blink->Flink->Flink,
                                                                 (__int64)v9[10][1].Flink->Flink,
                                                                 (__int64)(v9 + 13),
                                                                 (__int64)v9 + 124,
                                                                 (__int64)v9 + 126,
                                                                 (PEPROCESS)v9[11][3].Flink))) & 4;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_BYTE *)v9 + 131) & 4) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
            {
              v21[0] = v9;
              v21[1] = 0LL;
              v10 = SOCKADDR_SIZE((ADDRESS_FAMILY)v9[9][1].Blink);
              McTemplateK0pqbqbqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_CONNECTION_RUNDOWN,
                (unsigned int)v21,
                (_DWORD)v9,
                v10,
                (__int64)v18,
                v10,
                (__int64)v19,
                3,
                0);
            }
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v9);
          TcpDereferenceSynTcb(v9);
          RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v2, &LockHandle);
        }
        RtlEndWeakEnumerationHashTable(v2[1] + 3, &Enumerator);
        RtlInitWeakEnumerationHashTable(v2[1] + 1, &Enumerator);
        while ( 1 )
        {
          v13 = RtlWeaklyEnumerateEntryHashTable(v2[1] + 1, &Enumerator);
          v14 = (__int64)v13;
          if ( !v13 )
            break;
          _InterlockedAdd((volatile signed __int32 *)&v13[2].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 56));
          if ( *(_BYTE *)(v14 + 69) )
          {
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v14 + 48) + 24LL),
              (__int64)v18,
              **(__int128 ***)(*(_QWORD *)(v14 + 80) + 16LL),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 80) + 16LL) + 8LL),
              *(_WORD *)(v14 + 74));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v14 + 48) + 24LL),
              (__int64)v19,
              (__int128 *)(v14 + 88),
              *(_DWORD *)(v14 + 108),
              *(_WORD *)(v14 + 76));
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
              *(_BYTE *)(v14 + 68) = TcpipEvaluateTlFilter(
                                       *(_WORD *)(*(_QWORD *)(v14 + 48) + 24LL),
                                       ***(_DWORD ***)(*(_QWORD *)(v14 + 80) + 8LL),
                                       **(_QWORD **)(*(_QWORD *)(v14 + 80) + 16LL),
                                       v14 + 88,
                                       v14 + 74,
                                       v14 + 76,
                                       0LL);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || *(_BYTE *)(v14 + 68))
              && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
            {
              v22[0] = v14;
              v22[1] = 0LL;
              v12 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v14 + 48) + 24LL));
              McTemplateK0pqbqbqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_CONNECTION_RUNDOWN,
                (unsigned int)v22,
                v14,
                v12,
                (__int64)v18,
                v12,
                (__int64)v19,
                10,
                0);
            }
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v14 + 56));
          TcpDereferenceTimeWaitTcb(v14);
          RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v2, &LockHandle);
        }
        RtlEndWeakEnumerationHashTable(v2[1] + 1, &Enumerator);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        ++v1;
      }
      while ( v1 < (unsigned __int16)PartitionCount );
      v0 = v15;
    }
    KeLowerIrql(v0);
  }
}
