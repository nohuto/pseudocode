/*
 * XREFs of FlAttachClient @ 0x1C00AB8C0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 */

NDIS_STATUS __fastcall FlAttachClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v7; // rbx
  _QWORD *PoolWithTag; // rax
  _QWORD *v11; // rdi
  NDIS_STATUS result; // eax
  int v13; // esi

  v7 = a2 - 8;
  if ( *(_WORD *)(a5 + 4) != *(_WORD *)(a2 - 8 + 92) )
    return -1073741127;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x43706C46u);
  v11 = PoolWithTag;
  if ( !PoolWithTag )
    return -1073741670;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 304), (signed __int64)PoolWithTag, 0LL) )
  {
    v13 = -1073741823;
LABEL_10:
    ExFreePoolWithTag(v11, 0);
    return v13;
  }
  memset(PoolWithTag, 0, 0x30uLL);
  v11[1] = a5;
  *v11 = a4;
  v11[3] = a1;
  v11[5] = v7;
  *(_DWORD *)(*(_QWORD *)(v7 + 304) + 32LL) = 2;
  *a6 = *(_QWORD *)(v7 + 304);
  *a7 = v7 + 104;
  result = NdisRegisterProtocolDriver(
             (NDIS_HANDLE)v7,
             (PNDIS_PROTOCOL_DRIVER_CHARACTERISTICS)(v7 + 328),
             (PNDIS_HANDLE)(v7 + 456));
  v13 = result;
  if ( result )
  {
    *(_QWORD *)(v7 + 304) = 0LL;
    goto LABEL_10;
  }
  return result;
}
