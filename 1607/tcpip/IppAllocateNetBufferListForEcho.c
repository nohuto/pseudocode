/*
 * XREFs of IppAllocateNetBufferListForEcho @ 0x1C0174464
 * Callers:
 *     Ipv4SetEchoRequestCreate @ 0x1C017DB98 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0182818 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppAllocateNetBufferListForEcho(ULONG Length, __int64 a2, __int64 a3)
{
  PVOID PoolWithTag; // rax
  void *v7; // rbx
  __int64 result; // rax
  struct _MDL *Mdl; // rax
  struct _MDL *v10; // rdi
  __int64 NetBuffer; // rsi

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, Length, 0x64634C4Eu);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
    return 0LL;
  Mdl = IoAllocateMdl(PoolWithTag, Length, 0, 0, 0LL);
  v10 = Mdl;
  if ( !Mdl )
  {
LABEL_4:
    ExFreePoolWithTag(v7, 0x64634C4Eu);
    return 0LL;
  }
  MmBuildMdlForNonPagedPool(Mdl);
  NetBuffer = NetioAllocateNetBuffer(v10, Length, 0LL, 0LL);
  if ( !NetBuffer )
  {
LABEL_6:
    IoFreeMdl(v10);
    goto LABEL_4;
  }
  result = NetioAllocateAndReferenceNetBufferList(a2, a3, 0LL);
  if ( !result )
  {
    NetioFreeNetBuffer(NetBuffer, 0LL);
    goto LABEL_6;
  }
  *(_QWORD *)(result + 8) = NetBuffer;
  return result;
}
