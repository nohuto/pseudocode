/*
 * XREFs of IpIpsProviderQueryAddressInformation @ 0x1C0170EC0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C004B5E4 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C004B680 (IppFindCompartmentById.c)
 *     IppGetScopeId @ 0x1C008B3B0 (IppGetScopeId.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

volatile signed __int32 *__fastcall IpIpsProviderQueryAddressInformation(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        _DWORD *a5)
{
  __int64 v5; // rbx
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v10; // rbx
  unsigned int *InterfaceByIndex; // rax
  unsigned int *v12; // rdi

  v5 = *(_QWORD *)(a1 + 16);
  result = (volatile signed __int32 *)(*(__int64 (__fastcall **)(__int64))(v5 + 176))(a4);
  *a5 = (_DWORD)result;
  if ( a3 )
  {
    result = IppFindCompartmentById(v5, a2);
    v10 = result;
    if ( result )
    {
      InterfaceByIndex = (unsigned int *)IppFindInterfaceByIndex((__int64)result, a3);
      v12 = InterfaceByIndex;
      if ( InterfaceByIndex )
      {
        a5[1] = IppGetScopeId(InterfaceByIndex, a4);
        IppDereferenceInterface(v12);
      }
      return (volatile signed __int32 *)IppDereferenceCompartment((PVOID)v10);
    }
  }
  return result;
}
