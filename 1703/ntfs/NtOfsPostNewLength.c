/*
 * XREFs of NtOfsPostNewLength @ 0x1C00B2DC4
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C014ED60 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsProcessNewLengthQueue @ 0x1C01E1C48 (NtfsProcessNewLengthQueue.c)
 * Callees:
 *     NtfsClearCancelRoutine @ 0x1C0007CC8 (NtfsClearCancelRoutine.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqqD @ 0x1C005006C (WPP_SF_qqqD.c)
 *     NtfsReadUsnJournal @ 0x1C00B4C60 (NtfsReadUsnJournal.c)
 */

__int64 __fastcall NtOfsPostNewLength(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct _KEVENT *v7; // r14
  struct _KEVENT *v8; // rdi
  _LIST_ENTRY *v9; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v11; // r9
  __int64 v12; // r9
  _IRP *v14; // rdx
  __int64 v15; // [rsp+20h] [rbp-78h]
  struct _KTHREAD *CurrentThread; // [rsp+28h] [rbp-70h]
  int v17; // [rsp+30h] [rbp-68h]

  v5 = a2 + 144;
  v6 = a2 + 104;
LABEL_2:
  FsRtlAcquireHeaderMutex(v6, v5, a3);
  v7 = *(struct _KEVENT **)(a2 + 552);
  while ( v7 != (struct _KEVENT *)(a2 + 552) )
  {
    if ( *(_QWORD *)(a2 + 32) <= (__int64)v7->Header.WaitListHead.Blink )
    {
      v7 = *(struct _KEVENT **)&v7->Header.Lock;
    }
    else
    {
      v8 = v7;
      v7 = *(struct _KEVENT **)&v7->Header.Lock;
      if ( NtfsClearCancelRoutine(*(_QWORD *)&v8[2].Header.Lock) )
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
                v17 = *(_DWORD *)(a1 + 16);
                CurrentThread = KeGetCurrentThread();
                v15 = *(_QWORD *)(a1 + 72);
                WPP_SF_qqqD(*((_QWORD *)WPP_GLOBAL_Control + 3));
              }
            }
            v12 = HIDWORD(v8[2].Header.WaitListHead.Blink) >> 1;
            LOBYTE(v12) = (HIDWORD(v8[2].Header.WaitListHead.Blink) & 2) != 0;
            NtfsReadUsnJournal(a1, *(_QWORD *)&v8[2].Header.Lock, 0LL, v12, v15, CurrentThread, v17);
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 2885172LL);
            v14 = *(_IRP **)&v8[2].Header.Lock;
            LOBYTE(v11) = v14 != 0LL;
            NtfsExtendedCompleteRequestInternal(0LL, v14, -1073741536, v11, 0);
            *(_QWORD *)&v8[2].Header.Lock = 0LL;
          }
          ExFreePoolWithTag(v8, 0);
          v5 = a2 + 144;
          v6 = a2 + 104;
          goto LABEL_2;
        }
        KeSetEvent(v8 + 1, 0, 0);
      }
    }
  }
  return FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
}
