/*
 * XREFs of NtfsCreateMdlAndBuffer @ 0x1C0004D30
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C00015EC (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0003EA8 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C0004C34 (NtfsAllocateCompressionBuffer.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsPurgeKernelEA @ 0x1C011268C (NtfsPurgeKernelEA.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01BD028 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsDeleteMdlAndBuffer @ 0x1C0003DB0 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsGetReservedBuffer @ 0x1C0004EBC (NtfsGetReservedBuffer.c)
 *     NtfsBlockOnReservedBuffer @ 0x1C003E75C (NtfsBlockOnReservedBuffer.c)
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
  unsigned int v12; // edx
  POOL_TYPE v13; // r11d
  struct _MDL *v14; // rdi
  _QWORD *result; // rax
  struct _MDL *Mdl; // rax

  ReservedBuffer = 0LL;
  PoolWithTag = 0LL;
  if ( a3 == 1 )
    v11 = *(int **)(*(_QWORD *)(a1 + 64) + 5552LL);
  else
    v11 = &dword_1C00843E0;
  if ( *((struct _KTHREAD **)v11 + 1) != KeGetCurrentThread()
    && (*((_BYTE *)v11 + 120)
     || (v12 = *a5, *a5 < 0x8000)
     || v12 > *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 5552LL) + 144LL) && (v12 > dword_1C00844B0 || a3 == 1)) )
  {
    PoolWithTag = ExAllocatePoolWithTag(a4, *a5, 0x3966744Eu);
    if ( !PoolWithTag && !*((_BYTE *)v11 + 120) )
      ReservedBuffer = NtfsGetReservedBuffer(a1, a3);
  }
  else
  {
    ReservedBuffer = NtfsGetReservedBuffer(a1, a3);
    if ( !ReservedBuffer )
      PoolWithTag = ExAllocatePoolWithTag(v13, *a5, 0x3966744Eu);
  }
  while ( 1 )
  {
    if ( !PoolWithTag )
    {
      if ( ReservedBuffer )
        goto LABEL_11;
      ReservedBuffer = NtfsBlockOnReservedBuffer(a1, a3);
    }
    if ( ReservedBuffer )
    {
LABEL_11:
      PoolWithTag = *(PVOID *)ReservedBuffer;
      *a5 = *(_DWORD *)(ReservedBuffer + 16);
    }
    if ( !a6 )
      goto LABEL_16;
    if ( ReservedBuffer )
    {
      v14 = *(struct _MDL **)(ReservedBuffer + 8);
      goto LABEL_15;
    }
    Mdl = IoAllocateMdl(PoolWithTag, *a5, 0, 0, 0LL);
    v14 = Mdl;
    if ( Mdl )
      break;
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 64), 0LL, PoolWithTag);
    PoolWithTag = 0LL;
  }
  MmBuildMdlForNonPagedPool(Mdl);
  MmMdlPageContentsState(v14, 1LL);
LABEL_15:
  *a6 = v14;
LABEL_16:
  result = a7;
  *a7 = PoolWithTag;
  return result;
}
