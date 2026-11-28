/*
 * XREFs of InetInitializeSs @ 0x1C01B3988
 * Callers:
 *     TcpCreateListener @ 0x1C0067724 (TcpCreateListener.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     InetInheritSessionInformationAf @ 0x1C01B1D30 (InetInheritSessionInformationAf.c)
 */

void *__fastcall InetInitializeSs(__int64 a1, __int64 a2, __int64 a3)
{
  void *result; // rax
  __int64 v6; // rcx

  if ( !a3 )
    return memset((void *)a1, 0, 0x28uLL);
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a3 + 8);
  result = (void *)InetInheritSessionInformationAf(a2, *(_QWORD *)a3, (_QWORD *)a1, 0LL);
  v6 = *(_QWORD *)(a3 + 24);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 24) = v6;
    *(_DWORD *)(a1 + 32) = *(_DWORD *)(a3 + 32);
    CarAcquireCacheAwareReference(*(_QWORD *)(v6 + 16), 1);
    return (void *)InetInheritSessionInformationAf(*(_QWORD *)(a1 + 24), *(_QWORD *)(a3 + 16), (_QWORD *)(a1 + 16), 0LL);
  }
  return result;
}
