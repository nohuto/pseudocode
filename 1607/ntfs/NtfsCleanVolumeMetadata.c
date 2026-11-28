/*
 * XREFs of NtfsCleanVolumeMetadata @ 0x1C01941EC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C003F55C (NtfsCleanQuotaFileMetadata.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C00448E0 (NtfsInitializeIrpContextExtension.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01A9104 (NtfsCleanLogFileMetadata.c)
 *     NtfsCleanMftMetadata @ 0x1C01A9690 (NtfsCleanMftMetadata.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C01FEC54 (NtfsCleanUsnJournalMetadata.c)
 */

__int64 __fastcall NtfsCleanVolumeMetadata(_DWORD *Context1, __int64 a2)
{
  int v2; // edi
  unsigned __int32 v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rbx
  int v8; // ebp
  signed __int32 v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  int v13; // ebp
  __int64 v14; // rbx
  bool v15; // sf
  __int64 v17; // [rsp+40h] [rbp-38h] BYREF
  __int64 v18; // [rsp+48h] [rbp-30h] BYREF
  __int64 v19; // [rsp+50h] [rbp-28h] BYREF
  int v20; // [rsp+90h] [rbp+18h]
  __int64 v21; // [rsp+98h] [rbp+20h] BYREF

  v2 = 0;
  v20 = -1;
  v17 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v21 = 0LL;
  if ( (dword_1C0078E70 & 0x4000) != 0 || (dword_1C0078E70 & 0x8000000) != 0 )
  {
    v7 = *(_QWORD *)(a2 + 184);
    Context1[2] |= 1u;
    NtfsDecodeFileObject((__int64)Context1, *(_QWORD *)(v7 + 48), (__int64)&v17, &v19, (__int64)&v18, (__int64)&v21, 1);
    if ( !v21 || (*(_WORD *)(v21 + 104) & 0x200) == 0 )
    {
      v5 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000022, 1226532LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741790, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v5;
      v6 = 1226533LL;
      goto LABEL_57;
    }
    if ( (*(_DWORD *)(v17 + 4) & 0x2000000) != 0 )
    {
      v5 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC00000A2, 1226538LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741662, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v5;
      v6 = 1226539LL;
      goto LABEL_57;
    }
    v8 = *(_DWORD *)(v7 + 16);
    if ( (unsigned int)(v8 - 1) <= 2 )
    {
      v5 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000023, 1226551LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741789, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v5;
      v6 = 1226552LL;
      goto LABEL_57;
    }
    v9 = NtfsCleanLogFileMetadata(Context1, 0);
    v5 = v9;
    if ( v9 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, v9, 1226563LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, v5, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v5;
      v6 = 1226564LL;
      goto LABEL_57;
    }
    if ( !*((_QWORD *)Context1 + 55) )
    {
      if ( v8 )
      {
        v20 = **(_DWORD **)(a2 + 24);
        if ( (v20 & 0xFFFFFFE0) != 0 )
        {
          v5 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC000000D, 1226575LL);
          NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741811, 1u, 0);
          if ( !NtfsStatusDebugFlags )
            return v5;
          v6 = 1226576LL;
          goto LABEL_57;
        }
      }
      NtfsInitializeIrpContextExtension((__int64)Context1);
    }
    v12 = *((_QWORD *)Context1 + 55);
    if ( *(_BYTE *)(v12 + 112) )
    {
      v20 = *(_DWORD *)(v12 + 108);
    }
    else
    {
      *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) = v20;
      *(_BYTE *)(*((_QWORD *)Context1 + 55) + 112LL) = 1;
      *(_QWORD *)(*((_QWORD *)Context1 + 55) + 72LL) = MEMORY[0xFFFFF78000000320];
    }
    if ( (v20 & 1) != 0 )
    {
      v13 = NtfsCleanQuotaFileMetadata((__int64)Context1, v10, v11);
      if ( v13 < 0 )
        goto LABEL_48;
      *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) &= ~1u;
    }
    if ( (v20 & 2) != 0 )
    {
      v13 = NtfsCleanMftMetadata(Context1);
      if ( v13 < 0 )
        goto LABEL_48;
      *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) &= ~2u;
    }
    if ( (v20 & 8) != 0 )
    {
      v13 = NtfsCleanUsnJournalMetadata((int)Context1);
      if ( v13 < 0 )
        goto LABEL_48;
      *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) &= ~8u;
    }
    if ( (v20 & 4) != 0 )
      *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) &= ~4u;
    v13 = NtfsCleanLogFileMetadata(Context1, (v20 & 0x10) != 0 ? 0xC : 0);
    if ( v13 >= 0 )
    {
      *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) &= ~0x10u;
      v14 = MEMORY[0xFFFFF78000000320] - *(_QWORD *)(*((_QWORD *)Context1 + 55) + 72LL);
      *(_QWORD *)(*((_QWORD *)Context1 + 55) + 72LL) = v14 * KeQueryTimeIncrement() / 10000000;
    }
LABEL_48:
    if ( NtfsStatusDebugFlags )
    {
      v15 = v13 < 0;
      if ( !v13 )
      {
LABEL_52:
        LOBYTE(v2) = !v15;
        NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, v13, 1u, v2);
        return (unsigned int)v13;
      }
      NtfsStatusTraceAndDebugInternal((__int64)Context1, v13, 1226740LL);
    }
    v15 = v13 < 0;
    goto LABEL_52;
  }
  v5 = -1073741808;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000010, 1226505LL);
  NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741808, a2 != 0, 0);
  if ( !NtfsStatusDebugFlags )
    return v5;
  v6 = 1226506LL;
LABEL_57:
  NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
  return v5;
}
