/*
 * XREFs of NtOfsPostNewLength @ 0x1C00D7398
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00C9F10 (NtfsCommitCurrentTransaction.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01363E0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsProcessNewLengthQueue @ 0x1C01C5ECC (NtfsProcessNewLengthQueue.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsClearCancelRoutine @ 0x1C0015654 (NtfsClearCancelRoutine.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqqD @ 0x1C004C4A8 (WPP_SF_qqqD.c)
 *     NtfsReadUsnJournal @ 0x1C00D8410 (NtfsReadUsnJournal.c)
 */

__int64 __fastcall NtOfsPostNewLength(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  struct _KEVENT *v5; // r14
  struct _KEVENT *v6; // rsi
  _LIST_ENTRY *v7; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v9; // r9
  __int64 v11; // rdx

  v4 = a2 + 104;
LABEL_2:
  FsRtlAcquireHeaderMutex(v4);
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
  v5 = *(struct _KEVENT **)(a2 + 552);
  while ( v5 != (struct _KEVENT *)(a2 + 552) )
  {
    if ( *(_QWORD *)(a2 + 32) <= (__int64)v5->Header.WaitListHead.Blink )
    {
      v5 = *(struct _KEVENT **)&v5->Header.Lock;
    }
    else
    {
      v6 = v5;
      v5 = *(struct _KEVENT **)&v5->Header.Lock;
      if ( NtfsClearCancelRoutine(*(_QWORD *)&v6[2].Header.Lock) )
      {
        if ( (HIDWORD(v6[2].Header.WaitListHead.Blink) & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(a2 + 196));
          v7 = *(_LIST_ENTRY **)&v6->Header.Lock;
          Flink = v6->Header.WaitListHead.Flink;
          if ( *(struct _KEVENT **)(*(_QWORD *)&v6->Header.Lock + 8LL) != v6 || (struct _KEVENT *)Flink->Flink != v6 )
            __fastfail(3u);
          Flink->Flink = v7;
          v7->Blink = Flink;
          _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
          FsRtlReleaseHeaderMutex(a2 + 104);
          if ( a1 )
          {
            if ( *(int *)(a1 + 16) < 0 )
            {
              _InterlockedIncrement(&NtfsTrackNtOfsPostNewLengthPreError);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
              {
                WPP_SF_qqqD(*((_QWORD *)WPP_GLOBAL_Control + 3));
              }
            }
            NtfsReadUsnJournal(a1, *(_QWORD *)&v6[2].Header.Lock, 0LL);
          }
          else
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741536, 2885161);
            v11 = *(_QWORD *)&v6[2].Header.Lock;
            LOBYTE(v9) = v11 != 0;
            NtfsExtendedCompleteRequestInternal(0LL, v11, -1073741536, v9, 0);
            *(_QWORD *)&v6[2].Header.Lock = 0LL;
          }
          ExFreePoolWithTag(v6, 0);
          v4 = a2 + 104;
          goto LABEL_2;
        }
        KeSetEvent(v6 + 1, 0, 0);
      }
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
  return FsRtlReleaseHeaderMutex(a2 + 104);
}
