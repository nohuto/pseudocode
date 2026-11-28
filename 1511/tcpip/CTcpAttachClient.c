/*
 * XREFs of CTcpAttachClient @ 0x1C00ACF40
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall CTcpAttachClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, _QWORD *a7)
{
  PVOID PoolWithTag; // rax
  PVOID v10; // rbx

  if ( gClientContext )
    return 3221226169LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x706D6343u);
  gClientContext = (__int64)PoolWithTag;
  v10 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x28uLL);
  *((_QWORD *)v10 + 1) = a5;
  *(_QWORD *)v10 = a4;
  *((_QWORD *)v10 + 4) = a1;
  *a6 = v10;
  *a7 = &CTcpProviderDispatch;
  if ( !*((_DWORD *)v10 + 5) )
    _InterlockedIncrement((volatile signed __int32 *)v10 + 4);
  return 0LL;
}
