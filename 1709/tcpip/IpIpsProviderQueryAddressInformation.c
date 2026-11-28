/*
 * XREFs of IpIpsProviderQueryAddressInformation @ 0x1C017BD10
 * Callers:
 *     <none>
 * Callees:
 *     IppGetScopeId @ 0x1C00047E0 (IppGetScopeId.c)
 *     IppFindInterfaceByIndex @ 0x1C001AD00 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C001AD9C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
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
  volatile signed __int32 *InterfaceByIndex; // rax
  volatile signed __int32 *v12; // rdi

  v5 = *(_QWORD *)(a1 + 16);
  result = (volatile signed __int32 *)(*(__int64 (__fastcall **)(__int64))(v5 + 176))(a4);
  *a5 = (_DWORD)result;
  if ( a3 )
  {
    result = IppFindCompartmentById(v5, a2);
    v10 = result;
    if ( result )
    {
      InterfaceByIndex = IppFindInterfaceByIndex((__int64)result, a3);
      v12 = InterfaceByIndex;
      if ( InterfaceByIndex )
      {
        a5[1] = IppGetScopeId((__int64)InterfaceByIndex, a4);
        IppDereferenceInterface((PVOID)v12);
      }
      return (volatile signed __int32 *)IppDereferenceCompartment((PVOID)v10);
    }
  }
  return result;
}
