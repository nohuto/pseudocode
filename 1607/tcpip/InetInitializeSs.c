/*
 * XREFs of InetInitializeSs @ 0x1C00879FC
 * Callers:
 *     TcpCreateListener @ 0x1C0086558 (TcpCreateListener.c)
 *     RawCreateEndpoint @ 0x1C0092C98 (RawCreateEndpoint.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     InetInheritSessionInformationAf @ 0x1C0087A54 (InetInheritSessionInformationAf.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

void *__fastcall InetInitializeSs(__int64 a1, __int64 a2, __int64 a3)
{
  void *result; // rax
  __int64 v6; // rcx

  if ( !a3 )
    return memset((void *)a1, 0, 0x28uLL);
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a3 + 8);
  result = (void *)InetInheritSessionInformationAf(a2, *(_QWORD *)a3, a1, 0LL);
  v6 = *(_QWORD *)(a3 + 24);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 24) = v6;
    *(_DWORD *)(a1 + 32) = *(_DWORD *)(a3 + 32);
    CarAcquireCacheAwareReference(*(_QWORD *)(v6 + 16), 1);
    return (void *)InetInheritSessionInformationAf(*(_QWORD *)(a1 + 24), *(_QWORD *)(a3 + 16), a1 + 16, 0LL);
  }
  return result;
}
