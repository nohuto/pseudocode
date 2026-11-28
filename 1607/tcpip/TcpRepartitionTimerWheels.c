/*
 * XREFs of TcpRepartitionTimerWheels @ 0x1C012852C
 * Callers:
 *     TcpRepartitionState @ 0x1C0090428 (TcpRepartitionState.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C001CB00 (TcpPartitionUpdateNextExpirationTick.c)
 */

__int64 __fastcall TcpRepartitionTimerWheels(unsigned __int16 a1)
{
  char v2; // r14
  unsigned int LockArray_high; // ecx
  unsigned __int64 MicrosecondCount; // r12
  unsigned __int16 v5; // r13
  __int64 result; // rax
  unsigned __int64 v7; // r12
  __int64 v8; // rcx
  __int64 v9; // rdi
  unsigned __int16 v10; // si
  unsigned int v11; // r15d
  int NextExpirationTimerWheelTick; // edx
  unsigned __int64 v13; // rsi
  __int64 TimerWheelEntry; // rax
  __int64 v15; // rbx
  __int64 v16; // rbx
  char v17; // r15
  __int64 v18; // rsi
  __int64 v19; // rdi
  unsigned __int16 v20; // r14
  int v21; // edx
  unsigned __int64 v22; // r14
  __int64 v23; // rbx
  char v24; // r15
  __int64 v25; // rsi
  __int64 v26; // rdi
  unsigned __int16 v27; // r14
  int v28; // edx
  unsigned __int64 v29; // r14
  __int64 v30; // rbx
  unsigned __int16 v31; // si
  unsigned int v32; // r15d
  int v33; // edx
  unsigned __int64 v34; // rsi
  __int64 v35; // rax
  __int64 v36; // rdi
  __int64 v37; // [rsp+20h] [rbp-18h]
  char v39; // [rsp+88h] [rbp+50h] BYREF
  unsigned int v40; // [rsp+90h] [rbp+58h]
  __int64 v41; // [rsp+98h] [rbp+60h]

  v2 = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v39 = 0;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v5 = 0;
  result = 0x624DD2F1A9FBE77LL * MicrosecondCount;
  v7 = MicrosecondCount / 0x3E8;
  if ( a1 )
  {
    v8 = 0LL;
    v41 = 0LL;
    do
    {
      v9 = *(_QWORD *)((char *)PartitionTable + v8 + 24);
      v37 = v9;
      if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v9) )
      {
        RtlInitializeTimerWheelEnumeration(v9);
        while ( 1 )
        {
          TimerWheelEntry = RtlEnumerateNextTimerWheelEntry(v9);
          v15 = TimerWheelEntry;
          if ( !TimerWheelEntry )
            break;
          v10 = PartitionMask & *(_WORD *)(TimerWheelEntry - 672);
          if ( v10 != v5 )
          {
            v11 = *(_DWORD *)(TimerWheelEntry + 16);
            RtlCleanupTimerWheelEntry(v9, TimerWheelEntry, &v39);
            if ( v39 )
            {
              NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v9);
              if ( !NextExpirationTimerWheelTick )
                v2 = 1;
              TcpPartitionUpdateNextExpirationTick((__int64)PartitionTable + v41, NextExpirationTimerWheelTick);
            }
            v13 = (unsigned __int64)v10 << 7;
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)((char *)PartitionTable + v13 + 24)) )
              RtlResumeTimerWheel(*(_QWORD *)((char *)PartitionTable + v13 + 24), (unsigned int)v7);
            v39 = RtlInitializeTimerWheelEntry(*(_QWORD *)((char *)PartitionTable + v13 + 24), v15, v11, 1LL);
            if ( v39 )
              TcpPartitionUpdateNextExpirationTick((__int64)PartitionTable + v13, *(_DWORD *)(v15 + 16));
          }
        }
        RtlEndTimerWheelEnumeration(v9);
        if ( v2 )
        {
          v2 = 0;
          if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v9) )
            RtlSuspendTimerWheel(v9);
        }
        else
        {
          v2 = 0;
        }
      }
      v16 = v9 + 1592;
      if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v9 + 1592) )
      {
        v17 = 0;
        RtlInitializeTimerWheelEnumeration(v9 + 1592);
        v18 = RtlEnumerateNextTimerWheelEntry(v9 + 1592);
        if ( v18 )
        {
          v19 = v41;
          do
          {
            v20 = PartitionMask & *(_WORD *)(v18 - 112);
            if ( v20 != v5 )
            {
              v40 = *(_DWORD *)(v18 + 16);
              RtlCleanupTimerWheelEntry(v16, v18, &v39);
              if ( v39 )
              {
                v21 = RtlGetNextExpirationTimerWheelTick(v16);
                if ( !v21 )
                  v17 = 1;
                TcpPartitionUpdateNextExpirationTick((__int64)PartitionTable + v19, v21);
              }
              v22 = (unsigned __int64)v20 << 7;
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)((char *)PartitionTable + v22 + 24) + 1592LL) )
                RtlResumeTimerWheel(*(_QWORD *)((char *)PartitionTable + v22 + 24) + 1592LL, (unsigned int)v7);
              v39 = RtlInitializeTimerWheelEntry(*(_QWORD *)((char *)PartitionTable + v22 + 24) + 1592LL, v18, v40, 1LL);
              if ( v39 )
                TcpPartitionUpdateNextExpirationTick((__int64)PartitionTable + v22, *(_DWORD *)(v18 + 16));
            }
            v2 = 0;
            v18 = RtlEnumerateNextTimerWheelEntry(v16);
          }
          while ( v18 );
          v9 = v37;
        }
        RtlEndTimerWheelEnumeration(v16);
        if ( v17 && !(unsigned __int8)RtlIsTimerWheelSuspended(v16) )
          RtlSuspendTimerWheel(v16);
      }
      v23 = v9 + 4720;
      if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v9 + 4720) )
      {
        v24 = 0;
        RtlInitializeTimerWheelEnumeration(v9 + 4720);
        v25 = RtlEnumerateNextTimerWheelEntry(v9 + 4720);
        if ( v25 )
        {
          v26 = v41;
          do
          {
            v27 = PartitionMask & *(_WORD *)(v25 - 136);
            if ( v27 != v5 )
            {
              v40 = *(_DWORD *)(v25 + 16);
              RtlCleanupTimerWheelEntry(v23, v25, &v39);
              if ( v39 )
              {
                v28 = RtlGetNextExpirationTimerWheelTick(v23);
                if ( !v28 )
                  v24 = 1;
                TcpPartitionUpdateNextExpirationTick((__int64)PartitionTable + v26, v28);
              }
              v29 = (unsigned __int64)v27 << 7;
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)((char *)PartitionTable + v29 + 24) + 4720LL) )
                RtlResumeTimerWheel(*(_QWORD *)((char *)PartitionTable + v29 + 24) + 4720LL, (unsigned int)v7);
              v39 = RtlInitializeTimerWheelEntry(*(_QWORD *)((char *)PartitionTable + v29 + 24) + 4720LL, v25, v40, 1LL);
              if ( v39 )
                TcpPartitionUpdateNextExpirationTick((__int64)PartitionTable + v29, *(_DWORD *)(v25 + 16));
            }
            v2 = 0;
            v25 = RtlEnumerateNextTimerWheelEntry(v23);
          }
          while ( v25 );
          v9 = v37;
        }
        RtlEndTimerWheelEnumeration(v23);
        if ( v24 && !(unsigned __int8)RtlIsTimerWheelSuspended(v23) )
          RtlSuspendTimerWheel(v23);
      }
      v30 = v9 + 6312;
      result = RtlIsTimerWheelSuspended(v9 + 6312);
      if ( !(_BYTE)result )
      {
        RtlInitializeTimerWheelEnumeration(v9 + 6312);
        while ( 1 )
        {
          v35 = RtlEnumerateNextTimerWheelEntry(v30);
          v36 = v35;
          if ( !v35 )
            break;
          v31 = PartitionMask & *(_WORD *)(*(_QWORD *)(v35 - 88) + 56LL);
          if ( v31 != v5 )
          {
            v32 = *(_DWORD *)(v35 + 16);
            RtlCleanupTimerWheelEntry(v30, v35, &v39);
            if ( v39 )
            {
              v33 = RtlGetNextExpirationTimerWheelTick(v30);
              if ( !v33 )
                v2 = 1;
              TcpPartitionUpdateNextExpirationTick((__int64)PartitionTable + v41, v33);
            }
            v34 = (unsigned __int64)v31 << 7;
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)((char *)PartitionTable + v34 + 24) + 6312LL) )
              RtlResumeTimerWheel(*(_QWORD *)((char *)PartitionTable + v34 + 24) + 6312LL, (unsigned int)v7);
            v39 = RtlInitializeTimerWheelEntry(*(_QWORD *)((char *)PartitionTable + v34 + 24) + 6312LL, v36, v32, 1LL);
            if ( v39 )
              TcpPartitionUpdateNextExpirationTick((__int64)PartitionTable + v34, *(_DWORD *)(v36 + 16));
          }
        }
        result = RtlEndTimerWheelEnumeration(v30);
        if ( v2 )
        {
          result = RtlIsTimerWheelSuspended(v30);
          v2 = 0;
          if ( !(_BYTE)result )
            result = RtlSuspendTimerWheel(v30);
        }
        else
        {
          v2 = 0;
        }
      }
      ++v5;
      v8 = v41 + 128;
      v41 += 128LL;
    }
    while ( v5 < a1 );
  }
  return result;
}
