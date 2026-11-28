/*
 * XREFs of FsLibTelemetryAddIoFailureTableEntry @ 0x1C0215AA0
 * Callers:
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C011C180 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C01AC644 (NtfsWriteBadClusterHotFixEvent.c)
 * Callees:
 *     FsLibTelemetryIoFailureIncrementGlobalCounters @ 0x1C0053170 (FsLibTelemetryIoFailureIncrementGlobalCounters.c)
 */

__int64 __fastcall FsLibTelemetryAddIoFailureTableEntry(
        __int64 *a1,
        int a2,
        __int64 *a3,
        int a4,
        PCANSI_STRING SourceString,
        PCUNICODE_STRING StringIn)
{
  __int64 *v7; // rsi
  __int64 v10; // rdx
  unsigned int v11; // ebp
  unsigned int v12; // r8d
  __int64 v13; // rcx
  _QWORD *v14; // r11
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r8
  unsigned int v23; // r14d
  __int64 v24; // rax

  v7 = a3;
  if ( !a1 || !a3 || !SourceString || !StringIn )
    return 0xFFFFFFFFLL;
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 6));
  v10 = *((unsigned int *)a1 + 10);
  v11 = -1;
  v12 = 0;
  if ( (_DWORD)v10 )
  {
    v13 = *a1;
    v14 = v7 + 1;
    do
    {
      v15 = v13 + 88LL * v12;
      if ( v15 != -8 )
      {
        if ( *v7 < *(_QWORD *)(v15 + 8) + *(_QWORD *)(v15 + 16) && *(_QWORD *)(v15 + 8) < *v7 + *v14 )
        {
          v17 = *(_QWORD *)(v15 + 16);
          v18 = *(_QWORD *)(v15 + 8);
          *(_DWORD *)v15 = 1;
          v19 = *v7;
          if ( v18 < *v7 )
            v7 = (__int64 *)(v15 + 8);
          v20 = v17 - 1 + v18;
          v21 = v19 + *v14 - 1LL;
          v22 = *v7;
          *(_QWORD *)(v15 + 8) = *v7;
          if ( v20 > v21 )
            v21 = v20;
          *(_QWORD *)(v15 + 16) = v21 - v22 + 1;
LABEL_33:
          if ( a2 )
          {
            switch ( a2 )
            {
              case 1:
                ++*(_DWORD *)(v15 + 60);
                ++*(_DWORD *)(v15 + 76);
                break;
              case 2:
                ++*(_DWORD *)(v15 + 64);
                ++*(_DWORD *)(v15 + 80);
                break;
              case 3:
                ++*(_DWORD *)(v15 + 68);
                ++*(_DWORD *)(v15 + 84);
                break;
            }
          }
          else
          {
            ++*(_DWORD *)(v15 + 56);
            ++*(_DWORD *)(v15 + 72);
          }
LABEL_41:
          FsLibTelemetryIoFailureIncrementGlobalCounters((volatile signed __int32 *)a1, a2);
          goto LABEL_42;
        }
        v13 = *a1;
      }
      ++v12;
    }
    while ( v12 < (unsigned int)v10 );
  }
  if ( (unsigned int)v10 >= 0x40 )
  {
    if ( (_DWORD)v10 != 64 )
      goto LABEL_41;
    v23 = 0;
    while ( 1 )
    {
      v15 = *a1 + 88LL * v23;
      if ( *(_DWORD *)v15 == 2 )
        break;
      if ( ++v23 >= 0x40 )
        goto LABEL_41;
    }
    *(_DWORD *)(v15 + 4) = a4;
    *(_DWORD *)v15 = 1;
    *(_QWORD *)(v15 + 8) = *v7;
    v24 = v7[1];
    *(_QWORD *)(v15 + 64) = 0LL;
    *(_QWORD *)(v15 + 56) = 0LL;
    *(_QWORD *)(v15 + 80) = 0LL;
    *(_QWORD *)(v15 + 72) = 0LL;
    *(_QWORD *)(v15 + 16) = v24;
    RtlFreeUnicodeString((PUNICODE_STRING)(v15 + 40));
    if ( !SourceString->Length || RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v15 + 40), SourceString, 1u) >= 0 )
    {
      RtlFreeUnicodeString((PUNICODE_STRING)(v15 + 24));
      if ( !StringIn->Length || RtlDuplicateUnicodeString(0, StringIn, (PUNICODE_STRING)(v15 + 24)) >= 0 )
      {
        v11 = v23;
        goto LABEL_33;
      }
    }
  }
  else
  {
    v15 = *a1 + 88 * v10;
    *(_DWORD *)v15 = 1;
    *(_DWORD *)(v15 + 4) = a4;
    *(_QWORD *)(v15 + 8) = *v7;
    v16 = v7[1];
    *(_QWORD *)(v15 + 64) = 0LL;
    *(_QWORD *)(v15 + 56) = 0LL;
    *(_QWORD *)(v15 + 80) = 0LL;
    *(_QWORD *)(v15 + 72) = 0LL;
    *(_QWORD *)(v15 + 16) = v16;
    if ( (!SourceString->Length || RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v15 + 40), SourceString, 1u) >= 0)
      && (!StringIn->Length || RtlDuplicateUnicodeString(0, StringIn, (PUNICODE_STRING)(v15 + 24)) >= 0) )
    {
      v11 = *((_DWORD *)a1 + 10);
      *((_DWORD *)a1 + 10) = v11 + 1;
      goto LABEL_33;
    }
  }
LABEL_42:
  ExReleaseFastMutex((PFAST_MUTEX)(a1 + 6));
  return v11;
}
