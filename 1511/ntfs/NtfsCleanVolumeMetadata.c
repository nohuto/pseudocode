/*
 * XREFs of NtfsCleanVolumeMetadata @ 0x1C019A0A4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C003FDE4 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C00447BC (NtfsInitializeIrpContextExtension.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01AD1B0 (NtfsCleanLogFileMetadata.c)
 *     NtfsCleanMftMetadata @ 0x1C01AD5F4 (NtfsCleanMftMetadata.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C01E9EE4 (NtfsCleanUsnJournalMetadata.c)
 */

__int64 __fastcall NtfsCleanVolumeMetadata(_DWORD *Context1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  unsigned int v7; // ebx
  int v8; // r8d
  __int64 v9; // rbx
  __int64 v10; // r9
  int v11; // ebp
  NTSTATUS v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax
  int v17; // ebp
  __int64 v18; // r9
  __int64 v19; // rbx
  bool v20; // sf
  __int64 v22; // [rsp+40h] [rbp-38h] BYREF
  __int64 v23; // [rsp+48h] [rbp-30h] BYREF
  __int64 v24; // [rsp+50h] [rbp-28h] BYREF
  int v25; // [rsp+90h] [rbp+18h]
  __int64 v26; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  v25 = -1;
  v22 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  v26 = 0LL;
  if ( (dword_1C0073F50 & 0x4000) != 0 )
  {
    v9 = *(_QWORD *)(a2 + 184);
    Context1[2] |= 1u;
    NtfsDecodeFileObject((int)Context1, *(_QWORD *)(v9 + 48), (__int64)&v22, &v24, (__int64)&v23, (__int64)&v26, 1);
    if ( !v26 || (*(_WORD *)(v26 + 104) & 0x200) == 0 )
    {
      v7 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, -1073741790, 1225683);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, -1073741790, v10, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v7;
      v8 = 1225684;
      goto LABEL_56;
    }
    if ( (*(_DWORD *)(v22 + 4) & 0x2000000) != 0 )
    {
      v7 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, -1073741662, 1225689);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, -1073741662, v10, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v7;
      v8 = 1225690;
      goto LABEL_56;
    }
    v11 = *(_DWORD *)(v9 + 16);
    if ( (unsigned int)(v11 - 1) <= 2 )
    {
      v7 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, -1073741789, 1225702);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, -1073741789, v10, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v7;
      v8 = 1225703;
      goto LABEL_56;
    }
    v12 = NtfsCleanLogFileMetadata(Context1, 0);
    v7 = v12;
    if ( v12 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, v12, 1225714);
      LOBYTE(v15) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, v7, v15, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v7;
      v8 = 1225715;
      goto LABEL_56;
    }
    if ( !*((_QWORD *)Context1 + 55) )
    {
      if ( v11 )
      {
        v25 = **(_DWORD **)(a2 + 24);
        if ( (v25 & 0xFFFFFFE0) != 0 )
        {
          v7 = -1073741811;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context1, -1073741811, 1225726);
          LOBYTE(v15) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, -1073741811, v15, 0);
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return v7;
          v8 = 1225727;
          goto LABEL_56;
        }
      }
      NtfsInitializeIrpContextExtension((__int64)Context1);
    }
    v16 = *((_QWORD *)Context1 + 55);
    if ( *(_BYTE *)(v16 + 112) )
    {
      v25 = *(_DWORD *)(v16 + 108);
    }
    else
    {
      *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) = v25;
      *(_BYTE *)(*((_QWORD *)Context1 + 55) + 112LL) = 1;
      *(_QWORD *)(*((_QWORD *)Context1 + 55) + 72LL) = MEMORY[0xFFFFF78000000320];
    }
    if ( (v25 & 1) != 0 )
    {
      v17 = NtfsCleanQuotaFileMetadata((__int64)Context1, v13, v14);
      if ( v17 < 0 )
        goto LABEL_47;
      *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) &= ~1u;
    }
    if ( (v25 & 2) != 0 )
    {
      v17 = NtfsCleanMftMetadata(Context1);
      if ( v17 < 0 )
        goto LABEL_47;
      *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) &= ~2u;
    }
    if ( (v25 & 8) != 0 )
    {
      v17 = NtfsCleanUsnJournalMetadata(Context1);
      if ( v17 < 0 )
        goto LABEL_47;
      *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) &= ~8u;
    }
    if ( (v25 & 4) != 0 )
      *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) &= ~4u;
    v17 = NtfsCleanLogFileMetadata(Context1, (v25 & 0x10) != 0 ? 0xC : 0);
    if ( v17 >= 0 )
    {
      *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) &= ~0x10u;
      v19 = MEMORY[0xFFFFF78000000320] - *(_QWORD *)(*((_QWORD *)Context1 + 55) + 72LL);
      *(_QWORD *)(*((_QWORD *)Context1 + 55) + 72LL) = v19 * KeQueryTimeIncrement() / 10000000;
    }
LABEL_47:
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v20 = v17 < 0;
      if ( !v17 )
      {
LABEL_51:
        LOBYTE(v4) = !v20;
        LOBYTE(v18) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, v17, v18, v4);
        return (unsigned int)v17;
      }
      NtfsStatusTraceAndDebugInternal((__int64)Context1, v17, 1225889);
    }
    v20 = v17 < 0;
    goto LABEL_51;
  }
  v7 = -1073741808;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context1, -1073741808, 1225656);
  LOBYTE(a4) = a2 != 0;
  NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, -1073741808, a4, 0);
  if ( !(_BYTE)NtfsStatusDebugFlags )
    return v7;
  v8 = 1225657;
LABEL_56:
  NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
  return v7;
}
