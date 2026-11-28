/*
 * XREFs of IppAllocateNetBufferListForEcho @ 0x1C00810FC
 * Callers:
 *     Ipv6SetEchoRequestCreate @ 0x1C00807B8 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C0170B88 (Ipv4SetEchoRequestCreate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppAllocateNetBufferListForEcho(ULONG Length, __int64 a2, __int64 a3)
{
  PVOID PoolWithTag; // rax
  void *v7; // rbx
  struct _MDL *Mdl; // rax
  struct _MDL *v9; // rdi
  __int64 NetBuffer; // rsi
  __int64 result; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, Length, 0x64634C4Eu);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    Mdl = IoAllocateMdl(PoolWithTag, Length, 0, 0, 0LL);
    v9 = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      NetBuffer = NetioAllocateNetBuffer(v9, Length, 0LL, 0LL);
      if ( NetBuffer )
      {
        result = NetioAllocateAndReferenceNetBufferList(a2, a3, 0LL);
        if ( result )
        {
          *(_QWORD *)(result + 8) = NetBuffer;
          return result;
        }
        NetioFreeNetBuffer(NetBuffer, 0LL);
      }
      IoFreeMdl(v9);
    }
    ExFreePoolWithTag(v7, 0x64634C4Eu);
  }
  return 0LL;
}
