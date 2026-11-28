/*
 * XREFs of NtfsCleanVolumeMetadata @ 0x1C01B2E30
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C0042554 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C00472AC (NtfsInitializeIrpContextExtension.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01C798C (NtfsCleanLogFileMetadata.c)
 *     NtfsCleanMftMetadata @ 0x1C01C7DDC (NtfsCleanMftMetadata.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C020B8E8 (NtfsCleanUsnJournalMetadata.c)
 */

__int64 __fastcall NtfsCleanVolumeMetadata(_DWORD *Context1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int32 v6; // ebx
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // r9
  int v10; // ebx
  signed __int32 v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // esi
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // [rsp+40h] [rbp-38h] BYREF
  __int64 v20; // [rsp+48h] [rbp-30h] BYREF
  __int64 v21; // [rsp+50h] [rbp-28h] BYREF
  int v22; // [rsp+90h] [rbp+18h]
  __int64 v23; // [rsp+98h] [rbp+20h] BYREF

  v22 = -1;
  v19 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  v23 = 0LL;
  if ( (dword_1C007F1D0 & 0x4000) != 0 || (dword_1C007F1D0 & 0x8000000) != 0 )
  {
    v8 = *(_QWORD *)(a2 + 184);
    Context1[2] |= 1u;
    NtfsDecodeFileObject((int)Context1, *(_QWORD *)(v8 + 48), (__int64)&v19, &v21, (__int64)&v20, (__int64)&v23, 1);
    if ( !v23 || (*(_WORD *)(v23 + 104) & 0x200) == 0 )
    {
      v6 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000022, 1226803LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741790, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1226804LL;
      goto LABEL_58;
    }
    if ( (*(_DWORD *)(v19 + 4) & 0x2000000) != 0 )
    {
      v6 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC00000A2, 1226809LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741662, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1226810LL;
      goto LABEL_58;
    }
    v10 = *(_DWORD *)(v8 + 16);
    if ( (unsigned int)(v10 - 1) <= 2 )
    {
      v6 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000023, 1226822LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741789, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1226823LL;
      goto LABEL_58;
    }
    v11 = NtfsCleanLogFileMetadata(Context1, 0);
    v15 = v11;
    if ( v11 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, v11, 1226834LL);
      LOBYTE(v14) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, v15, v14, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v15, 1226835LL);
      return (unsigned int)v15;
    }
    if ( !*((_QWORD *)Context1 + 55) )
    {
      if ( v10 )
      {
        v22 = **(_DWORD **)(a2 + 24);
        if ( (v22 & 0xFFFFFFE0) != 0 )
        {
          v6 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC000000D, 1226846LL);
          LOBYTE(v14) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741811, v14, 0);
          if ( !NtfsStatusDebugFlags )
            return v6;
          v7 = 1226847LL;
          goto LABEL_58;
        }
      }
      NtfsInitializeIrpContextExtension((__int64)Context1);
    }
    v17 = *((_QWORD *)Context1 + 55);
    if ( *(_BYTE *)(v17 + 112) )
    {
      v22 = *(_DWORD *)(v17 + 108);
    }
    else
    {
      *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) = v22;
      *(_BYTE *)(*((_QWORD *)Context1 + 55) + 112LL) = 1;
      *(_QWORD *)(*((_QWORD *)Context1 + 55) + 72LL) = MEMORY[0xFFFFF78000000320];
    }
    if ( (v22 & 1) != 0 )
    {
      v15 = NtfsCleanQuotaFileMetadata((__int64)Context1, v12, v13);
      if ( v15 < 0 )
        goto LABEL_50;
      *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) &= ~1u;
    }
    if ( (v22 & 2) != 0 )
    {
      v15 = NtfsCleanMftMetadata(Context1);
      if ( v15 < 0 )
        goto LABEL_50;
      *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) &= ~2u;
    }
    if ( (v22 & 8) == 0 )
    {
LABEL_45:
      if ( (v22 & 4) != 0 )
      {
        v15 = 0;
        *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) &= ~4u;
      }
      if ( v15 >= 0 )
      {
        v15 = NtfsCleanLogFileMetadata(Context1, (v22 & 0x10) != 0 ? 0xC : 0);
        if ( v15 >= 0 )
        {
          *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) &= ~0x10u;
          v18 = MEMORY[0xFFFFF78000000320] - *(_QWORD *)(*((_QWORD *)Context1 + 55) + 72LL);
          *(_QWORD *)(*((_QWORD *)Context1 + 55) + 72LL) = v18 * KeQueryTimeIncrement() / 10000000;
        }
      }
      goto LABEL_50;
    }
    v15 = NtfsCleanUsnJournalMetadata(Context1);
    if ( v15 >= 0 )
    {
      *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) &= ~8u;
      goto LABEL_45;
    }
LABEL_50:
    if ( NtfsStatusDebugFlags && v15 )
      NtfsStatusTraceAndDebugInternal((__int64)Context1, v15, 1227011LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, v15, v14, v15 >= 0);
    return (unsigned int)v15;
  }
  v6 = -1073741808;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000010, 1226776LL);
  LOBYTE(a4) = a2 != 0;
  NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741808, a4, 0);
  if ( !NtfsStatusDebugFlags )
    return v6;
  v7 = 1226777LL;
LABEL_58:
  NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
  return v6;
}
