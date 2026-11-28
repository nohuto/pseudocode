/*
 * XREFs of NtfsReadUsnWorker @ 0x1C0102970
 * Callers:
 *     NtfsReadFileUsnData @ 0x1C010270C (NtfsReadFileUsnData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsReadUsnWorker(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // r15
  unsigned int v7; // r12d
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned __int16 v10; // dx
  int v11; // eax
  int v12; // r14d
  unsigned int v13; // r14d
  __int64 v14; // rax
  int v15; // ecx
  void *v16; // rcx
  char v17; // al
  char i; // cl
  int v19; // r9d
  char v20; // al
  size_t Size; // [rsp+38h] [rbp-A0h]
  size_t Sizea; // [rsp+38h] [rbp-A0h]
  size_t v24; // [rsp+40h] [rbp-98h]
  size_t v25; // [rsp+40h] [rbp-98h]
  size_t v26; // [rsp+40h] [rbp-98h]
  __int64 v27[12]; // [rsp+60h] [rbp-78h] BYREF

  v6 = *a3;
  v7 = 0;
  memset(v27, 0, 0x58uLL);
  LODWORD(v24) = 0;
  LOBYTE(v8) = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x30u, 0LL, 0LL, 0, 0LL, v24, (__int64)v27);
  while ( (_BYTE)v8 )
  {
    v9 = v27[0] + *(unsigned __int16 *)(v27[0] + 20);
    if ( (*(_BYTE *)(v9 + 65) & 1) != 0 )
      goto LABEL_4;
    if ( v27[5] )
    {
      LODWORD(Size) = 0;
      v17 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v27);
    }
    else
    {
      LODWORD(v25) = 0;
      v17 = NtfsLookupInFileRecord(a1, a2, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, v25, (__int64)v27);
    }
    LOBYTE(v8) = v17;
  }
  NtfsCleanupAttributeContext(v8, v27);
  memset(v27, 0, 0x58uLL);
  LODWORD(v25) = 0;
  for ( i = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x30u, 0LL, 0LL, 0, 0LL, v25, (__int64)v27); ; i = v20 )
  {
    if ( !i )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 1198894, v19, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10C00124B2ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1198894LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1198894LL);
    }
    v9 = v27[0] + *(unsigned __int16 *)(v27[0] + 20);
    if ( (*(_BYTE *)(v9 + 65) & 2) == 0 )
      break;
    if ( v27[5] )
    {
      LODWORD(Sizea) = 0;
      v20 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v27);
    }
    else
    {
      LODWORD(v26) = 0;
      v20 = NtfsLookupInFileRecord(a1, a2, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, v26, (__int64)v27);
    }
  }
LABEL_4:
  v10 = *((_WORD *)a3 + 21);
  v11 = *(unsigned __int8 *)(v9 + 64);
  v12 = 2 * v11 + 76;
  if ( v10 < 3u )
    v12 = 2 * v11 + 60;
  v13 = (v12 + 7) & 0xFFFFFFF8;
  if ( v13 > *((_DWORD *)a3 + 2) )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1198916LL);
  }
  else
  {
    v14 = *(_QWORD *)(a2 + 256);
    if ( v14 >= a3[2] && v14 <= a3[3] )
    {
      v15 = *(_DWORD *)(a2 + 160) & 0x2FFB7;
      if ( (*(_DWORD *)(a2 + 160) & 0x30000000) != 0 )
        v15 = *(_DWORD *)(a2 + 160) & 0x2FFA7 | 0x10;
      if ( !v15 )
        v15 = 128;
      *(_DWORD *)v6 = v13;
      if ( v10 >= 3u )
      {
        *(_DWORD *)(v6 + 4) = 3;
        *(_QWORD *)(v6 + 8) = *(_QWORD *)(a2 + 8);
        *(_QWORD *)(v6 + 16) = 0LL;
        *(_QWORD *)(v6 + 24) = *(_QWORD *)v9;
        *(_QWORD *)(v6 + 32) = 0LL;
        *(_QWORD *)(v6 + 40) = *(_QWORD *)(a2 + 256);
        *(_QWORD *)(v6 + 48) = 0LL;
        *(_QWORD *)(v6 + 56) = 0LL;
        *(_DWORD *)(v6 + 64) = 0;
        *(_DWORD *)(v6 + 68) = v15;
        *(_WORD *)(v6 + 72) = 2 * *(unsigned __int8 *)(v9 + 64);
        *(_WORD *)(v6 + 74) = 76;
        v16 = (void *)(v6 + 76);
      }
      else
      {
        *(_DWORD *)(v6 + 4) = 2;
        *(_QWORD *)(v6 + 8) = *(_QWORD *)(a2 + 8);
        *(_QWORD *)(v6 + 16) = *(_QWORD *)v9;
        *(_QWORD *)(v6 + 24) = *(_QWORD *)(a2 + 256);
        *(_QWORD *)(v6 + 32) = 0LL;
        *(_QWORD *)(v6 + 40) = 0LL;
        *(_DWORD *)(v6 + 48) = 0;
        *(_DWORD *)(v6 + 52) = v15;
        *(_WORD *)(v6 + 56) = 2 * *(unsigned __int8 *)(v9 + 64);
        *(_WORD *)(v6 + 58) = 60;
        v16 = (void *)(v6 + 60);
      }
      memmove(v16, (const void *)(v9 + 66), 2LL * *(unsigned __int8 *)(v9 + 64));
      *a3 = v6 + v13;
      *((_DWORD *)a3 + 2) -= v13;
      *((_DWORD *)a3 + 3) += v13;
    }
  }
  if ( v27[2] )
  {
    CcUnpinData((PVOID)v27[2]);
    v27[2] = 0LL;
  }
  if ( v27[5] )
  {
    CcUnpinData((PVOID)v27[5]);
    v27[5] = 0LL;
  }
  if ( v27[9] )
    CcUnpinData((PVOID)v27[9]);
  return v7;
}
