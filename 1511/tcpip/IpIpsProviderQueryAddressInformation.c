/*
 * XREFs of IpIpsProviderQueryAddressInformation @ 0x1C015F620
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppFindInterfaceByIndex @ 0x1C007B1AC (IppFindInterfaceByIndex.c)
 *     IppGetScopeId @ 0x1C0088AF8 (IppGetScopeId.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

unsigned int *__fastcall IpIpsProviderQueryAddressInformation(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5)
{
  __int64 v5; // rsi
  unsigned int *result; // rax

  v5 = *(_QWORD *)(a1 + 16);
  result = (unsigned int *)(*(__int64 (__fastcall **)(__int64))(v5 + 176))(a4);
  *a5 = (_DWORD)result;
  if ( a3 )
  {
    result = (unsigned int *)IppFindCompartmentById(v5, a2);
    if ( result )
    {
      result = (unsigned int *)IppFindInterfaceByIndex((__int64)result, a3);
      if ( result )
      {
        result = (unsigned int *)IppGetScopeId(result, a4);
        a5[1] = (_DWORD)result;
      }
    }
  }
  return result;
}
