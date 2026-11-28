/*
 * XREFs of NtfsContinueIndexEnumeration @ 0x1C00BC7D0
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00BA100 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsGetQueryFileName @ 0x1C0009AD0 (NtfsGetQueryFileName.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00B7754 (NtfsRestartIndexEnumeration.c)
 *     FindNextIndexEntry @ 0x1C00BCB30 (FindNextIndexEntry.c)
 *     TxfFilterDirectoryQuery @ 0x1C01FF278 (TxfFilterDirectoryQuery.c)
 */

char __fastcall NtfsContinueIndexEnumeration(__int64 a1, __int64 a2, __int64 a3, char a4, _QWORD *a5, __int64 a6)
{
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // r13
  int v12; // r15d
  __int64 v13; // rax
  char v14; // r9
  char NextIndexEntry; // si
  unsigned __int16 *v16; // rdi
  unsigned __int16 *v17; // rcx
  void *v18; // rcx
  __int64 QueryFileName; // rax
  ULONG NextFlag; // edx
  char v21; // r8
  char v22; // r9
  __int64 v24; // rax
  _BYTE v25[70]; // [rsp+62h] [rbp-46h] BYREF

  v9 = a1;
  v10 = *(_QWORD *)(a2 + 168);
  if ( !v10 || !*(_WORD *)(v10 + 8) )
    return 0;
  v11 = *(_QWORD *)(a2 + 136);
  v12 = 0;
  *(_DWORD *)&v25[2] = 0;
  while ( 1 )
  {
    v25[1] = 0;
    if ( a4 )
    {
      v13 = *(_QWORD *)(a2 + 80);
      if ( v13 )
      {
        a4 = *(_BYTE *)(v13 + 48);
        v25[1] = *(_BYTE *)(v13 + 49);
      }
    }
    v25[0] = 1;
    NtfsGetQueryFileName(a2);
    NextIndexEntry = FindNextIndexEntry(v9, a3, v14, v11, a4, (__int64)v25);
    if ( !NextIndexEntry && v25[0] )
    {
      NextIndexEntry = NtfsRestartIndexEnumeration(v9, a2, a3, *(_QWORD *)(a2 + 168) + 16LL, 0, a4, a5, 0LL, a6);
      goto LABEL_25;
    }
    v16 = 0LL;
    *(_QWORD *)&v25[6] = 0LL;
    if ( NextIndexEntry )
    {
      v16 = *(unsigned __int16 **)(*(_QWORD *)(v11 + 304) + 24LL);
      *(_QWORD *)&v25[6] = v16;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      QueryFileName = NtfsGetQueryFileName(a2);
      NextIndexEntry = TxfFilterDirectoryQuery(
                         a1,
                         *(_QWORD *)(a1 + 360),
                         *(_QWORD *)(a3 + 512),
                         a2,
                         QueryFileName,
                         v22,
                         v21,
                         NextFlag,
                         (__int64)&v25[6],
                         (__int64)&v25[2],
                         a6);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      v12 = *(_DWORD *)&v25[2];
      v16 = *(unsigned __int16 **)&v25[6];
    }
    a4 = 1;
    if ( !v12 )
      break;
    v9 = a1;
  }
  if ( NextIndexEntry )
  {
    if ( *(_DWORD *)(a2 + 160) < (unsigned int)v16[4] )
    {
      v18 = *(void **)(a2 + 168);
      if ( v18 )
      {
        ExFreePoolWithTag(v18, 0);
        *(_QWORD *)(a2 + 168) = 0LL;
        *(_DWORD *)(a2 + 160) = 0;
      }
      *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)v16[4] + 16, 0x4946744Eu);
      *(_DWORD *)(a2 + 160) = v16[4] + 16;
    }
    v17 = *(unsigned __int16 **)(a2 + 168);
    if ( v16 != v17 )
    {
      memmove(v17, v16, v16[4]);
      *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
    }
    *a5 = *(_QWORD *)(a2 + 168);
  }
LABEL_25:
  if ( !NextIndexEntry )
  {
    v24 = *(_QWORD *)(a2 + 168);
    if ( v24 )
      *(_WORD *)(v24 + 8) = 0;
  }
  return NextIndexEntry;
}
