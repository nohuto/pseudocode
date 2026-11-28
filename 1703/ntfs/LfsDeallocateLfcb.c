/*
 * XREFs of LfsDeallocateLfcb @ 0x1C00A8840
 * Callers:
 *     LfsOpenLogFile @ 0x1C012AA5C (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C012ADDC (LfsRestartLogFile.c)
 *     LfsAllocateLfcb @ 0x1C012C060 (LfsAllocateLfcb.c)
 *     LfsCloseLogFile @ 0x1C020E4E0 (LfsCloseLogFile.c)
 * Callees:
 *     LfsDeallocateLbcb @ 0x1C00AEE98 (LfsDeallocateLbcb.c)
 *     LfsDeallocateRestartArea @ 0x1C0115720 (LfsDeallocateRestartArea.c)
 *     LfsCleanupReservedBuffers @ 0x1C020EAB4 (LfsCleanupReservedBuffers.c)
 */

void __fastcall LfsDeallocateLfcb(__int64 a1, char a2)
{
  __int64 **v3; // rdi
  void *v5; // rcx
  struct _ERESOURCE *v6; // rcx
  __int64 **v7; // rdi
  void *v8; // rcx
  void *v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // rcx
  __int64 v13; // rdx
  void *v14; // rcx
  struct _MDL *v15; // rcx
  struct _MDL *v16; // rcx
  void *v17; // rcx

  v3 = (__int64 **)(a1 + 128);
  while ( 1 )
  {
    v10 = *v3;
    if ( *v3 == (__int64 *)v3 )
      break;
    v11 = *v10;
    if ( (__int64 **)v10[1] != v3 || *(__int64 **)(v11 + 8) != v10 )
      __fastfail(3u);
    *v3 = (__int64 *)v11;
    *(_QWORD *)(v11 + 8) = v3;
    LfsDeallocateLbcb(a1);
  }
  if ( *(_QWORD *)(a1 + 200) )
    LfsDeallocateRestartArea(a1);
  v5 = *(void **)(a1 + 224);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  if ( a2 )
  {
    v6 = *(struct _ERESOURCE **)(a1 + 456);
    if ( v6 )
    {
      ExDeleteResourceLite(v6);
      ExFreePoolWithTag(*(PVOID *)(a1 + 456), 0);
    }
  }
  v7 = (__int64 **)(a1 + 440);
  while ( 1 )
  {
    v12 = *v7;
    if ( *v7 == (__int64 *)v7 )
      break;
    v13 = *v12;
    if ( (__int64 **)v12[1] != v7 || *(__int64 **)(v13 + 8) != v12 )
      __fastfail(3u);
    *v7 = (__int64 *)v13;
    *(_QWORD *)(v13 + 8) = v7;
    ExFreePoolWithTag(v12, 0);
  }
  v14 = *(void **)(a1 + 528);
  if ( v14 )
    ExFreePoolWithTag(v14, 0);
  v15 = *(struct _MDL **)(a1 + 520);
  if ( v15 )
    IoFreeMdl(v15);
  v16 = *(struct _MDL **)(a1 + 512);
  if ( v16 )
    IoFreeMdl(v16);
  v17 = *(void **)(a1 + 544);
  if ( v17 && v17 != &unk_1C007E528 )
  {
    LfsCleanupReservedBuffers();
    ExFreePoolWithTag(*(PVOID *)(a1 + 544), 0);
  }
  v8 = *(void **)(a1 + 240);
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  v9 = *(void **)(a1 + 624);
  if ( v9 )
    ExFreePoolWithTag(v9, 0);
  ExFreePoolWithTag((PVOID)a1, 0);
}
