/*
 * XREFs of IppCopyEncryptedPayload @ 0x1C0170F94
 * Callers:
 *     IppReceiveEsp @ 0x1C01712AC (IppReceiveEsp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCopyEncryptedPayload(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  int v3; // edi
  _QWORD *PoolWithTag; // rax
  void *v7; // rcx
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 48);
  v3 = 0;
  if ( !*(_QWORD *)(a1 + 320) )
  {
    v3 = NetioRetreatNetBufferList(*(_QWORD *)(a1 + 8), v2, 0LL);
    if ( v3 >= 0 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned int *)(a2 + 24) + 16LL, 0x62457049u);
      *(_QWORD *)(a1 + 320) = PoolWithTag;
      if ( PoolWithTag )
      {
        PoolWithTag[1] = 1LL;
        RtlCopyMdlToBuffer(
          *(_QWORD *)(a2 + 32),
          *(unsigned int *)(a2 + 40),
          *(_QWORD *)(a1 + 320) + 16LL,
          *(unsigned int *)(a2 + 24),
          &v9);
        **(_DWORD **)(a1 + 320) = v9;
        NetioAdvanceNetBufferList(*(_QWORD *)(a1 + 8), v2);
        return (unsigned int)v3;
      }
      NetioAdvanceNetBufferList(*(_QWORD *)(a1 + 8), v2);
      v3 = -1073741670;
    }
    v7 = *(void **)(a1 + 320);
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 0x62457049u);
      *(_QWORD *)(a1 + 320) = 0LL;
    }
  }
  return (unsigned int)v3;
}
