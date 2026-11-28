/*
 * XREFs of FsLibTelemetryAddIoFailureTableEntry @ 0x1C020A064
 * Callers:
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0119E50 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1C018D650 (NtfsWriteBadClusterHotFixEvent.c)
 * Callees:
 *     FsLibTelemetryIoFailureIncrementGlobalCounters @ 0x1C0051FF0 (FsLibTelemetryIoFailureIncrementGlobalCounters.c)
 */

__int64 __fastcall FsLibTelemetryAddIoFailureTableEntry(
        __int64 a1,
        int a2,
        __int64 *a3,
        int a4,
        PCANSI_STRING SourceString,
        PCUNICODE_STRING StringIn)
{
  __int64 v10; // rdx
  unsigned int v11; // esi
  unsigned int v12; // r8d
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned int v22; // ebp
  __int64 v23; // rax

  if ( a1 && a3 && SourceString && StringIn )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(a1 + 48));
    v10 = *(unsigned int *)(a1 + 40);
    v11 = -1;
    v12 = 0;
    if ( (_DWORD)v10 )
    {
      while ( 1 )
      {
        v13 = *(_QWORD *)a1 + 88LL * v12;
        if ( v13 != -8 && *a3 < *(_QWORD *)(v13 + 8) + *(_QWORD *)(v13 + 16) && *(_QWORD *)(v13 + 8) < *a3 + a3[1] )
          break;
        if ( ++v12 >= (unsigned int)v10 )
          goto LABEL_10;
      }
      v15 = *(_QWORD *)(v13 + 8);
      v16 = *(_QWORD *)(v13 + 16);
      *(_DWORD *)v13 = 1;
      v17 = *a3;
      v18 = *a3;
      if ( v15 < *a3 )
        v18 = v15;
      v19 = v16 - 1 + v15;
      v20 = a3[1] - 1;
      *(_QWORD *)(v13 + 8) = v18;
      v21 = v17 + v20;
      if ( v19 > v21 )
        v21 = v19;
      *(_QWORD *)(v13 + 16) = v21 - v18 + 1;
    }
    else
    {
LABEL_10:
      if ( (unsigned int)v10 >= 0x40 )
      {
        if ( (_DWORD)v10 != 64 )
        {
LABEL_39:
          FsLibTelemetryIoFailureIncrementGlobalCounters((volatile signed __int32 *)a1, a2);
LABEL_40:
          ExReleaseFastMutex((PFAST_MUTEX)(a1 + 48));
          return v11;
        }
        v22 = 0;
        while ( 1 )
        {
          v13 = *(_QWORD *)a1 + 88LL * v22;
          if ( *(_DWORD *)v13 == 2 )
            break;
          if ( ++v22 >= 0x40 )
            goto LABEL_39;
        }
        *(_DWORD *)(v13 + 4) = a4;
        *(_DWORD *)v13 = 1;
        *(_QWORD *)(v13 + 8) = *a3;
        v23 = a3[1];
        *(_QWORD *)(v13 + 64) = 0LL;
        *(_QWORD *)(v13 + 56) = 0LL;
        *(_QWORD *)(v13 + 80) = 0LL;
        *(_QWORD *)(v13 + 72) = 0LL;
        *(_QWORD *)(v13 + 16) = v23;
        RtlFreeUnicodeString((PUNICODE_STRING)(v13 + 40));
        if ( SourceString->Length && RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v13 + 40), SourceString, 1u) < 0 )
          goto LABEL_40;
        RtlFreeUnicodeString((PUNICODE_STRING)(v13 + 24));
        if ( StringIn->Length )
        {
          if ( RtlDuplicateUnicodeString(0, StringIn, (PUNICODE_STRING)(v13 + 24)) < 0 )
            goto LABEL_40;
        }
        v11 = v22;
      }
      else
      {
        v13 = *(_QWORD *)a1 + 88 * v10;
        *(_DWORD *)v13 = 1;
        *(_DWORD *)(v13 + 4) = a4;
        *(_QWORD *)(v13 + 8) = *a3;
        v14 = a3[1];
        *(_QWORD *)(v13 + 64) = 0LL;
        *(_QWORD *)(v13 + 56) = 0LL;
        *(_QWORD *)(v13 + 80) = 0LL;
        *(_QWORD *)(v13 + 72) = 0LL;
        *(_QWORD *)(v13 + 16) = v14;
        if ( SourceString->Length && RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v13 + 40), SourceString, 1u) < 0
          || StringIn->Length && RtlDuplicateUnicodeString(0, StringIn, (PUNICODE_STRING)(v13 + 24)) < 0 )
        {
          goto LABEL_40;
        }
        v11 = *(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 40) = v11 + 1;
      }
    }
    if ( a2 )
    {
      switch ( a2 )
      {
        case 1:
          ++*(_DWORD *)(v13 + 60);
          ++*(_DWORD *)(v13 + 76);
          break;
        case 2:
          ++*(_DWORD *)(v13 + 64);
          ++*(_DWORD *)(v13 + 80);
          break;
        case 3:
          ++*(_DWORD *)(v13 + 68);
          ++*(_DWORD *)(v13 + 84);
          break;
      }
    }
    else
    {
      ++*(_DWORD *)(v13 + 56);
      ++*(_DWORD *)(v13 + 72);
    }
    goto LABEL_39;
  }
  return 0xFFFFFFFFLL;
}
