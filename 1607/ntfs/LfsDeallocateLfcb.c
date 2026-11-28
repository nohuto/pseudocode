/*
 * XREFs of LfsDeallocateLfcb @ 0x1C00FD54C
 * Callers:
 *     LfsOpenLogFile @ 0x1C01353C8 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C01357E8 (LfsRestartLogFile.c)
 *     LfsAllocateLfcb @ 0x1C0136D3C (LfsAllocateLfcb.c)
 *     LfsCloseLogFile @ 0x1C0203348 (LfsCloseLogFile.c)
 * Callees:
 *     LfsDeallocateLbcb @ 0x1C00FBC5C (LfsDeallocateLbcb.c)
 *     LfsDeallocateRestartArea @ 0x1C00FBCD4 (LfsDeallocateRestartArea.c)
 *     LfsCleanupReservedBuffers @ 0x1C020399C (LfsCleanupReservedBuffers.c)
 */

void __fastcall LfsDeallocateLfcb(__int64 a1, char a2)
{
  __int64 **v3; // rdi
  void *v5; // rdx
  void *v6; // rcx
  struct _ERESOURCE *v7; // rcx
  __int64 **v8; // rdi
  void *v9; // rcx
  void *v10; // rcx
  __int64 *v11; // rdx
  __int64 v12; // rcx
  __int64 *v13; // rcx
  __int64 v14; // rdx
  void *v15; // rcx
  struct _MDL *v16; // rcx
  struct _MDL *v17; // rcx
  void *v18; // rcx

  v3 = (__int64 **)(a1 + 128);
  while ( *v3 != (__int64 *)v3 )
  {
    v11 = *v3 - 1;
    v12 = **v3;
    if ( (__int64 **)(*v3)[1] != v3 || *(__int64 **)(v12 + 8) != *v3 )
      __fastfail(3u);
    *v3 = (__int64 *)v12;
    *(_QWORD *)(v12 + 8) = v3;
    LfsDeallocateLbcb(a1, v11);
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
    v13 = *v8;
    v14 = **v8;
    if ( (__int64 **)(*v8)[1] != v8 || *(__int64 **)(v14 + 8) != *v8 )
      __fastfail(3u);
    *v8 = (__int64 *)v14;
    *(_QWORD *)(v14 + 8) = v8;
    ExFreePoolWithTag(v13, 0);
  }
  v15 = *(void **)(a1 + 528);
  if ( v15 )
    ExFreePoolWithTag(v15, 0);
  v16 = *(struct _MDL **)(a1 + 520);
  if ( v16 )
    IoFreeMdl(v16);
  v17 = *(struct _MDL **)(a1 + 512);
  if ( v17 )
    IoFreeMdl(v17);
  v18 = *(void **)(a1 + 544);
  if ( v18 && v18 != &unk_1C0078508 )
  {
    LfsCleanupReservedBuffers();
    ExFreePoolWithTag(*(PVOID *)(a1 + 544), 0);
  }
  v9 = *(void **)(a1 + 240);
  if ( v9 )
    ExFreePoolWithTag(v9, 0);
  v10 = *(void **)(a1 + 624);
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  ExFreePoolWithTag((PVOID)a1, 0);
}
