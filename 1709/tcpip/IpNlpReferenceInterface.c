/*
 * XREFs of IpNlpReferenceInterface @ 0x1C000BF30
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     IppFindInterfaceByRequest @ 0x1C000BF8C (IppFindInterfaceByRequest.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 */

__int64 __fastcall IpNlpReferenceInterface(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rax
  void *v5; // r8

  v1 = *(_QWORD **)a1;
  if ( IppFindInterfaceByRequest() )
  {
    v3 = v1[5];
    if ( *(_QWORD *)(a1 + 24) )
    {
      _InterlockedExchangeAdd(
        (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v3 + 4) << 6) + *v1 + 548),
        2u);
      return 0LL;
    }
    if ( RoReferenceEx((volatile signed __int32 *)(*v1 + 548LL + ((unsigned __int64)*(unsigned __int16 *)(v3 + 4) << 6))) )
    {
      *(_QWORD *)(a1 + 24) = v5;
      return 0LL;
    }
    IppDereferenceInterface(v5);
  }
  return 3221226021LL;
}
