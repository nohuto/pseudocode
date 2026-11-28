/*
 * XREFs of NtfsCreateMdlAndBuffer @ 0x1C001BCAC
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C001A07C (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C001AE54 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C001BBB4 (NtfsAllocateCompressionBuffer.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsPurgeKernelEA @ 0x1C0102D98 (NtfsPurgeKernelEA.c)
 * Callees:
 *     NtfsGetReservedBuffer @ 0x1C001BE30 (NtfsGetReservedBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C001CD74 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsBlockOnReservedBuffer @ 0x1C003A7EC (NtfsBlockOnReservedBuffer.c)
 */

_QWORD *__fastcall NtfsCreateMdlAndBuffer(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        POOL_TYPE a4,
        ULONG *a5,
        struct _MDL **a6,
        _QWORD *a7)
{
  __int64 ReservedBuffer; // rbx
  PVOID PoolWithTag; // rsi
  int *v11; // rdi
  struct _MDL *Mdl; // rax
  struct _MDL *v13; // rdi
  _QWORD *result; // rax
  POOL_TYPE v15; // r11d

  ReservedBuffer = 0LL;
  PoolWithTag = 0LL;
  if ( a3 == 1 )
    v11 = *(int **)(*(_QWORD *)(a1 + 64) + 5616LL);
  else
    v11 = &dword_1C007F3B0;
  if ( *((struct _KTHREAD **)v11 + 1) != KeGetCurrentThread() && (*a5 - 0x8000 > 0x8000 || *((_BYTE *)v11 + 120)) )
  {
    PoolWithTag = ExAllocatePoolWithTag(a4, *a5, 0x3966744Eu);
    if ( !PoolWithTag && !*((_BYTE *)v11 + 120) )
      ReservedBuffer = NtfsGetReservedBuffer(a1, a3);
  }
  else
  {
    ReservedBuffer = NtfsGetReservedBuffer(a1, a3);
    if ( !ReservedBuffer )
      PoolWithTag = ExAllocatePoolWithTag(v15, *a5, 0x3966744Eu);
  }
  while ( 1 )
  {
    if ( PoolWithTag )
      goto LABEL_7;
    if ( !ReservedBuffer )
    {
      ReservedBuffer = NtfsBlockOnReservedBuffer(a1, a3);
LABEL_7:
      if ( !ReservedBuffer )
        goto LABEL_8;
    }
    PoolWithTag = *(PVOID *)ReservedBuffer;
    *a5 = *(_DWORD *)(ReservedBuffer + 16);
LABEL_8:
    if ( !a6 )
      goto LABEL_13;
    if ( ReservedBuffer )
      break;
    Mdl = IoAllocateMdl(PoolWithTag, *a5, 0, 0, 0LL);
    v13 = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      MmMdlPageContentsState(v13, 1LL);
      goto LABEL_12;
    }
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 64), 0LL, PoolWithTag);
    PoolWithTag = 0LL;
  }
  v13 = *(struct _MDL **)(ReservedBuffer + 8);
LABEL_12:
  *a6 = v13;
LABEL_13:
  result = a7;
  *a7 = PoolWithTag;
  return result;
}
