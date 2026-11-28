/*
 * XREFs of TcpConnectionRundown @ 0x1C008FB7C
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C008F9D0 (McGenControlCallbackV2.c)
 * Callees:
 *     TcpDereferenceTimeWaitTcb @ 0x1C0001B38 (TcpDereferenceTimeWaitTcb.c)
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     TcpipEvaluateTlFilter @ 0x1C00160D0 (TcpipEvaluateTlFilter.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     TcpDereferenceSynTcb @ 0x1C01192EC (TcpDereferenceSynTcb.c)
 *     Template_pqbqbqqx @ 0x1C011AC50 (Template_pqbqbqqx.c)
 */

void TcpConnectionRundown()
{
  KIRQL v0; // al
  unsigned __int16 v1; // r15
  PRTL_DYNAMIC_HASH_TABLE *v2; // rsi
  __int64 p_Blink; // r14
  __int64 v4; // r8
  int v5; // eax
  unsigned __int8 ProcessId; // al
  __int64 v7; // rcx
  char v8; // bl
  int v9; // edi
  char ProcessStartKey; // al
  int v11; // edx
  int v12; // ecx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rax
  _LIST_ENTRY **v14; // rbx
  int v15; // eax
  _LIST_ENTRY *Flink; // rcx
  UCHAR v17; // al
  int v18; // ecx
  char v19; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rax
  int v21; // eax
  UCHAR v22; // al
  int v23; // ecx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v24; // rax
  __int64 v25; // rbx
  KIRQL v26; // [rsp+68h] [rbp-A0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-98h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v29[28]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v30[28]; // [rsp+CCh] [rbp-3Ch] BYREF
  _QWORD v31[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v32[2]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v33[2]; // [rsp+108h] [rbp+0h] BYREF

  if ( TcpngStartedModules )
  {
    v0 = KfRaiseIrql(2u);
    v1 = 0;
    v26 = v0;
    if ( PartitionCount )
    {
      do
      {
        v2 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 128 * (unsigned __int64)v1);
        RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v2, &LockHandle);
        RtlInitWeakEnumerationHashTable(v2[1], &Enumerator);
        while ( 1 )
        {
          v13 = RtlWeaklyEnumerateEntryHashTable(v2[1], &Enumerator);
          if ( !v13 )
            break;
          p_Blink = (__int64)&v13[-2].Linkage.Blink;
          _InterlockedAdd((volatile signed __int32 *)&v13[2].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
          if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0 )
          {
            v4 = *(_QWORD *)(**(_QWORD **)(p_Blink + 24) + 16LL);
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
              (__int64)v29,
              *(int **)v4,
              *(_DWORD *)(v4 + 8),
              *(_WORD *)(p_Blink + 112));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
              (__int64)v30,
              *(int **)(*(_QWORD *)(p_Blink + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(p_Blink + 24) + 8LL),
              *(_WORD *)(p_Blink + 114));
            v5 = dword_1C01C9064;
            if ( dword_1C01C9064 )
            {
              *(_WORD *)(p_Blink + 586) = *(_WORD *)(p_Blink + 586) & 0xEFFF | ((TcpipEvaluateTlFilter(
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
                                                                                   *(PEPROCESS *)(p_Blink + 608)) & 1) << 12);
              v5 = dword_1C01C9064;
            }
            if ( v5 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(p_Blink + 586) & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
            {
              ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(p_Blink + 608));
              v7 = *(_QWORD *)(p_Blink + 16);
              v8 = ProcessId;
              v31[0] = p_Blink;
              v31[1] = 0LL;
              v9 = SOCKADDR_SIZE(*(_WORD *)(v7 + 24));
              ProcessStartKey = PsGetProcessStartKey(*(_QWORD *)(p_Blink + 608));
              Template_pqbqbqqx(
                v12,
                v11,
                (unsigned int)v31,
                p_Blink,
                v9,
                (__int64)v29,
                v9,
                (__int64)v30,
                *(_DWORD *)(p_Blink + 108),
                v8,
                ProcessStartKey);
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
          v20 = RtlWeaklyEnumerateEntryHashTable(v2[1] + 3, &Enumerator);
          if ( !v20 )
            break;
          v14 = &v20[-1].Linkage.Blink;
          _InterlockedAdd((volatile signed __int32 *)&v20[-1].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v14);
          if ( (*((_BYTE *)v14 + 130) & 1) != 0 )
          {
            INETADDR_SETSOCKADDR(
              (__int16)v14[9][1].Blink,
              (__int64)v29,
              (int *)v14[10][1].Flink->Flink,
              (unsigned int)v14[10][1].Flink->Blink,
              *((_WORD *)v14 + 62));
            INETADDR_SETSOCKADDR(
              (__int16)v14[9][1].Blink,
              (__int64)v30,
              (int *)v14 + 26,
              *((_DWORD *)v14 + 30),
              *((_WORD *)v14 + 63));
            v15 = dword_1C01C9064;
            if ( dword_1C01C9064 )
            {
              *((_BYTE *)v14 + 131) ^= (*((_BYTE *)v14 + 131) ^ (4
                                                               * TcpipEvaluateTlFilter(
                                                                   (__int16)v14[9][1].Blink,
                                                                   (int)v14[10]->Blink->Flink->Flink,
                                                                   (__int64)v14[10][1].Flink->Flink,
                                                                   (__int64)(v14 + 13),
                                                                   (__int64)v14 + 124,
                                                                   (__int64)v14 + 126,
                                                                   (PEPROCESS)v14[11][3].Flink))) & 4;
              v15 = dword_1C01C9064;
            }
            if ( v15 == 1
              && (!TcpipTraceFiltersExist || (*((_BYTE *)v14 + 131) & 4) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
            {
              Flink = v14[11][3].Flink;
              if ( Flink )
                PsGetProcessStartKey(Flink);
              v32[0] = v14;
              v32[1] = 0LL;
              v17 = SOCKADDR_SIZE((ADDRESS_FAMILY)v14[9][1].Blink);
              Template_pqbqbqqx(
                v18,
                v17,
                (unsigned int)v32,
                (_DWORD)v14,
                v17,
                (__int64)v29,
                v17,
                (__int64)v30,
                3,
                0,
                v19);
            }
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v14);
          TcpDereferenceSynTcb(v14);
          RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v2, &LockHandle);
        }
        RtlEndWeakEnumerationHashTable(v2[1] + 3, &Enumerator);
        RtlInitWeakEnumerationHashTable(v2[1] + 1, &Enumerator);
        while ( 1 )
        {
          v24 = RtlWeaklyEnumerateEntryHashTable(v2[1] + 1, &Enumerator);
          v25 = (__int64)v24;
          if ( !v24 )
            break;
          _InterlockedAdd((volatile signed __int32 *)&v24[2].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v25 + 56));
          if ( *(_BYTE *)(v25 + 69) )
          {
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v25 + 48) + 24LL),
              (__int64)v29,
              **(int ***)(*(_QWORD *)(v25 + 80) + 16LL),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 80) + 16LL) + 8LL),
              *(_WORD *)(v25 + 74));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v25 + 48) + 24LL),
              (__int64)v30,
              (int *)(v25 + 88),
              *(_DWORD *)(v25 + 104),
              *(_WORD *)(v25 + 76));
            v21 = dword_1C01C9064;
            if ( dword_1C01C9064 )
            {
              *(_BYTE *)(v25 + 68) = TcpipEvaluateTlFilter(
                                       *(_WORD *)(*(_QWORD *)(v25 + 48) + 24LL),
                                       ***(_DWORD ***)(*(_QWORD *)(v25 + 80) + 8LL),
                                       **(_QWORD **)(*(_QWORD *)(v25 + 80) + 16LL),
                                       v25 + 88,
                                       v25 + 74,
                                       v25 + 76,
                                       0LL);
              v21 = dword_1C01C9064;
            }
            if ( v21 == 1
              && (!TcpipTraceFiltersExist || *(_BYTE *)(v25 + 68))
              && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
            {
              v33[0] = v25;
              v33[1] = 0LL;
              v22 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v25 + 48) + 24LL));
              Template_pqbqbqqx(v23, v22, (unsigned int)v33, v25, v22, (__int64)v29, v22, (__int64)v30, 10, 0, 0);
            }
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v25 + 56));
          TcpDereferenceTimeWaitTcb(v25);
          RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v2, &LockHandle);
        }
        RtlEndWeakEnumerationHashTable(v2[1] + 1, &Enumerator);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        ++v1;
      }
      while ( v1 < (unsigned __int16)PartitionCount );
      v0 = v26;
    }
    KeLowerIrql(v0);
  }
}
