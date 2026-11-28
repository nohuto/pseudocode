/*
 * XREFs of IpIpsProviderQueryAddressInformation @ 0x1C016BCC0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C001E950 (IppFindCompartmentById.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C0021DFC (IppFindInterfaceByIndex.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppGetScopeId @ 0x1C005D3EC (IppGetScopeId.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpIpsProviderQueryAddressInformation(__int64 a1, unsigned int a2, int a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rbx
  __int64 result; // rax
  void *v10; // rbx
  volatile signed __int32 *InterfaceByIndex; // rax
  volatile signed __int32 *v12; // rdi

  v5 = *(_QWORD *)(a1 + 16);
  result = (*(__int64 (__fastcall **)(__int64))(v5 + 176))(a4);
  *a5 = result;
  if ( a3 )
  {
    result = IppFindCompartmentById(v5, a2);
    v10 = (void *)result;
    if ( result )
    {
      InterfaceByIndex = IppFindInterfaceByIndex(result, a3);
      v12 = InterfaceByIndex;
      if ( InterfaceByIndex )
      {
        a5[1] = IppGetScopeId(InterfaceByIndex, a4);
        IppDereferenceInterface((PVOID)v12);
      }
      return IppDereferenceCompartment(v10);
    }
  }
  return result;
}
