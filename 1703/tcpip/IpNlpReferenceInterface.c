/*
 * XREFs of IpNlpReferenceInterface @ 0x1C0086E60
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     IppFindInterfaceByRequest @ 0x1C0086EBC (IppFindInterfaceByRequest.c)
 */

__int64 __fastcall IpNlpReferenceInterface(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rax
  void *v5; // r8

  v1 = *(_QWORD **)a1;
  if ( IppFindInterfaceByRequest(a1) )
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
