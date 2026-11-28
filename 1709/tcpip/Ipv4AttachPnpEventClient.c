/*
 * XREFs of Ipv4AttachPnpEventClient @ 0x1C00BA8D0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall Ipv4AttachPnpEventClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _OWORD *a7)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v10; // rbx

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x6369734Eu);
  v10 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x28uLL);
  v10[1] = a5;
  v10[4] = &Ipv4Global;
  *v10 = a4;
  v10[3] = a1;
  *a6 = v10;
  *a7 = Ipv4NlPnpEventProviderDispatch;
  if ( _InterlockedCompareExchange64(&qword_1C01E8FA0, (signed __int64)v10, 0LL) )
  {
    ExFreePoolWithTag(v10, 0);
    return 3221225473LL;
  }
  else
  {
    dword_1C01E8FA8 = 2;
    return 0LL;
  }
}
