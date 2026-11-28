/*
 * XREFs of NtOfsPostNewLength @ 0x1C00B65F4
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016690C (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsProcessNewLengthQueue @ 0x1C01F39E0 (NtfsProcessNewLengthQueue.c)
 * Callees:
 *     NtfsClearCancelRoutine @ 0x1C0009808 (NtfsClearCancelRoutine.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqqD @ 0x1C003CC58 (WPP_SF_qqqD.c)
 *     NtfsReadUsnJournal @ 0x1C00B8600 (NtfsReadUsnJournal.c)
 */

__int64 __fastcall NtOfsPostNewLength(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // r13
  struct _KEVENT *v6; // r15
  struct _KEVENT *v7; // rsi
  struct _KEVENT *v8; // rbx
  _LIST_ENTRY *v9; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v11; // r9
  __int64 v12; // r9
  _IRP *v14; // rdx
  __int64 v15; // [rsp+30h] [rbp-78h]
  struct _KEVENT *v16; // [rsp+C8h] [rbp+20h]

  v4 = a2 + 144;
  v5 = a2 + 104;
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  v6 = (struct _KEVENT *)(a2 + 560);
  v7 = *(struct _KEVENT **)(a2 + 560);
  while ( v7 != v6 )
  {
    if ( *(_QWORD *)(a2 + 32) <= (__int64)v7->Header.WaitListHead.Blink )
    {
      v7 = *(struct _KEVENT **)&v7->Header.Lock;
    }
    else
    {
      v8 = v7;
      v16 = v7;
      v7 = *(struct _KEVENT **)&v7->Header.Lock;
      if ( NtfsClearCancelRoutine(*(_QWORD *)&v16[2].Header.Lock) )
      {
        if ( (HIDWORD(v8[2].Header.WaitListHead.Blink) & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(a2 + 196));
          v9 = *(_LIST_ENTRY **)&v8->Header.Lock;
          Flink = v8->Header.WaitListHead.Flink;
          if ( *(struct _KEVENT **)(*(_QWORD *)&v8->Header.Lock + 8LL) != v8 || (struct _KEVENT *)Flink->Flink != v8 )
            __fastfail(3u);
          Flink->Flink = v9;
          v9->Blink = Flink;
          FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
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
                LODWORD(v15) = *(_DWORD *)(a1 + 16);
                WPP_SF_qqqD(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xEu,
                  (__int64)&WPP_f32b216d1a87362b080b0558f9a04c2c_Traceguids,
                  a1,
                  *(_QWORD *)(a1 + 72),
                  KeGetCurrentThread(),
                  v15);
              }
            }
            v12 = HIDWORD(v8[2].Header.WaitListHead.Blink) >> 1;
            LOBYTE(v12) = (HIDWORD(v8[2].Header.WaitListHead.Blink) & 2) != 0;
            NtfsReadUsnJournal(a1, *(_QWORD *)&v8[2].Header.Lock, 0LL, v12);
          }
          else
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 2885174LL);
            v14 = *(_IRP **)&v8[2].Header.Lock;
            LOBYTE(v11) = v14 != 0LL;
            NtfsExtendedCompleteRequestInternal(0LL, v14, -1073741536, v11, 0);
            *(_QWORD *)&v8[2].Header.Lock = 0LL;
          }
          ExFreePoolWithTag(v8, 0);
          FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
          v6 = (struct _KEVENT *)(a2 + 560);
          v7 = *(struct _KEVENT **)(a2 + 560);
        }
        else
        {
          KeSetEvent(v8 + 1, 0, 0);
        }
      }
    }
  }
  return FsRtlReleaseHeaderMutex(v5, v4);
}
