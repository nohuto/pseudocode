/*
 * XREFs of NtfsCleanChildFileRecord @ 0x1C0193624
 * Callers:
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01939E0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C003837C (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanAttributeList @ 0x1C0193264 (NtfsCleanAttributeList.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsCleanDirectory @ 0x1C01C5910 (NtfsCleanDirectory.c)
 *     NtfsCleanIndexRoot @ 0x1C01C65B0 (NtfsCleanIndexRoot.c)
 */

void __fastcall NtfsCleanChildFileRecord(__int64 a1, __int64 a2, __int64 a3, void *a4)
{
  __int64 v4; // rax
  char v5; // bp
  unsigned __int64 v7; // rbx
  unsigned __int64 v10; // r14
  unsigned __int64 i; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // r15
  unsigned __int8 v14; // al
  _BYTE *v15; // r9
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  size_t v18; // r8
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // r9
  size_t v21; // r8
  _BYTE *v22; // rbx
  size_t v23; // r8
  int v24; // ebp
  char v25; // [rsp+68h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a2 + 88);
  v5 = 0;
  v7 = a3 + *(unsigned __int16 *)(a3 + 20);
  v25 = 0;
  v10 = a3 + *(unsigned int *)(v4 + 352);
  if ( (*(_BYTE *)(a3 + 22) & 1) == 0 || v7 >= v10 )
  {
    v24 = a2 + 8;
    NtfsAttachCorruption_BadFRS(a1, 2, 223904, (_DWORD)a4, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18C00036AA0LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 223904LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v24, a2, 223904LL);
  }
  for ( i = v7 + 8; ; i = v13 + 8 )
  {
    if ( i > v10 )
    {
LABEL_30:
      NtfsAttachCorruption_BadFRS(a1, 2, 223935, (_DWORD)a4, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, v7, (_LIST_ENTRY *)0x19100036ABFLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 223935LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 223935LL);
    }
    if ( *(_DWORD *)v7 == -1 )
      break;
    v12 = *(unsigned int *)(v7 + 4);
    if ( !(_DWORD)v12 )
      goto LABEL_30;
    v13 = v12 + v7;
    if ( v12 + v7 > v10 )
      goto LABEL_30;
    v14 = *(_BYTE *)(v7 + 9);
    if ( v14 )
    {
      v15 = (_BYTE *)(v7 + *(unsigned __int16 *)(v7 + 10) + 2LL * v14);
      if ( *(_BYTE *)(v7 + 8) )
        v16 = *(unsigned __int16 *)(v7 + 32);
      else
        v16 = *(unsigned __int16 *)(v7 + 20);
      v17 = v7 + v16;
      if ( v17 < (unsigned __int64)v15 || v17 > v13 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 223992, (_DWORD)v15, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, v7, (_LIST_ENTRY *)0x19200036AF8LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 223992LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 223992LL);
      }
      if ( !NtfsIsZeroMemory(v15, (unsigned int)(v17 - (_DWORD)v15)) )
      {
        memset(a4, 0, v18);
        v5 = 1;
        v25 = 1;
      }
    }
    if ( !*(_BYTE *)(v7 + 8) )
    {
      v19 = v7 + *(unsigned __int16 *)(v7 + 20);
      v20 = v19 + *(unsigned int *)(v7 + 16);
      if ( v20 > v13 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 224029, v20, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, v7, (_LIST_ENTRY *)0x19300036B1DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 224029LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 224029LL);
      }
      if ( !NtfsIsZeroMemory((_BYTE *)(v19 + *(unsigned int *)(v7 + 16)), (unsigned int)(v13 - v20)) )
      {
        memset(a4, 0, v21);
        v5 = 1;
        v25 = 1;
      }
    }
    if ( *(_DWORD *)v7 == 32 )
    {
      NtfsCleanAttributeList(a1, a2, v7, &v25);
      goto LABEL_27;
    }
    if ( *(_DWORD *)v7 == 144 )
    {
      NtfsCleanIndexRoot(a1, a2);
LABEL_27:
      v5 = v25;
      goto LABEL_28;
    }
    if ( *(_DWORD *)v7 == 160 && !*(_QWORD *)(v7 + 16) && *(_QWORD *)(v7 + 40) )
      NtfsCleanDirectory(a1);
LABEL_28:
    v7 = v13;
  }
  if ( *(_DWORD *)(v7 + 4) != 289896834 )
  {
    *(_DWORD *)(v7 + 4) = 289896834;
    v5 = 1;
  }
  v22 = (_BYTE *)(v7 + 8);
  if ( !NtfsIsZeroMemory(v22, (unsigned int)(v10 - (_DWORD)v22)) )
  {
    memset(v22, 0, v23);
    v5 = 1;
  }
  if ( v5 )
    CcSetDirtyPinnedData(a4, 0LL);
}
