/*
 * XREFs of LfsDeallocateLfcb @ 0x1C013FAB8
 * Callers:
 *     LfsOpenLogFile @ 0x1C0118700 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C0118A7C (LfsRestartLogFile.c)
 *     LfsAllocateLfcb @ 0x1C0119F34 (LfsAllocateLfcb.c)
 *     LfsCloseLogFile @ 0x1C013F714 (LfsCloseLogFile.c)
 * Callees:
 *     LfsDeallocateLbcb @ 0x1C00FCB20 (LfsDeallocateLbcb.c)
 *     LfsDeallocateRestartArea @ 0x1C00FCB98 (LfsDeallocateRestartArea.c)
 *     LfsCleanupReservedBuffers @ 0x1C01ECAC4 (LfsCleanupReservedBuffers.c)
 */

void __fastcall LfsDeallocateLfcb(__int64 a1, char a2)
{
  __int64 **v3; // rdi
  void *v5; // rdx
  void *v6; // rcx
  struct _ERESOURCE *v7; // rcx
  __int64 **v8; // rdi
  __int64 *v9; // rcx
  __int64 v10; // rdx
  void *v11; // rcx
  struct _MDL *v12; // rcx
  struct _MDL *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  __int64 *v16; // rdx
  __int64 v17; // rcx

  v3 = (__int64 **)(a1 + 128);
  while ( *v3 != (__int64 *)v3 )
  {
    v16 = *v3 - 1;
    v17 = **v3;
    if ( (__int64 **)(*v3)[1] != v3 || *(__int64 **)(v17 + 8) != *v3 )
      __fastfail(3u);
    *v3 = (__int64 *)v17;
    *(_QWORD *)(v17 + 8) = v3;
    LfsDeallocateLbcb(a1, v16);
  }
  v5 = *(void **)(a1 + 200);
  if ( v5 )
    LfsDeallocateRestartArea(a1, v5);
  v6 = *(void **)(a1 + 224);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  if ( a2 )
  {
    v7 = *(struct _ERESOURCE **)(a1 + 456);
    if ( v7 )
    {
      ExDeleteResourceLite(v7);
      ExFreePoolWithTag(*(PVOID *)(a1 + 456), 0);
    }
  }
  v8 = (__int64 **)(a1 + 440);
  while ( *v8 != (__int64 *)v8 )
  {
    v9 = *v8;
    v10 = **v8;
    if ( (__int64 **)(*v8)[1] != v8 || *(__int64 **)(v10 + 8) != *v8 )
      __fastfail(3u);
    *v8 = (__int64 *)v10;
    *(_QWORD *)(v10 + 8) = v8;
    ExFreePoolWithTag(v9, 0);
  }
  v11 = *(void **)(a1 + 528);
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  v12 = *(struct _MDL **)(a1 + 520);
  if ( v12 )
    IoFreeMdl(v12);
  v13 = *(struct _MDL **)(a1 + 512);
  if ( v13 )
    IoFreeMdl(v13);
  v14 = *(void **)(a1 + 544);
  if ( v14 && v14 != &unk_1C00732A8 )
  {
    LfsCleanupReservedBuffers(v14);
    ExFreePoolWithTag(*(PVOID *)(a1 + 544), 0);
  }
  v15 = *(void **)(a1 + 240);
  if ( v15 )
    ExFreePoolWithTag(v15, 0);
  ExFreePoolWithTag((PVOID)a1, 0);
}
