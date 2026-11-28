/*
 * XREFs of IpIpsProviderQueryInterfaceInformation @ 0x1C0170F70
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C004B5E4 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x1C004B680 (IppFindCompartmentById.c)
 */

__int64 __fastcall IpIpsProviderQueryInterfaceInformation(__int64 a1, int a2, int a3, __int64 a4)
{
  unsigned int v6; // ebx
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v8; // rsi
  volatile signed __int32 *InterfaceByIndex; // rax
  volatile signed __int32 *v10; // rdi

  v6 = 0;
  CompartmentById = IppFindCompartmentById(*(_QWORD *)(a1 + 16), a2);
  v8 = CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3);
    v10 = InterfaceByIndex;
    if ( InterfaceByIndex )
    {
      *(_DWORD *)a4 = *(_DWORD *)(*((_QWORD *)InterfaceByIndex + 5) + 20LL);
      *(_DWORD *)(a4 + 4) = *(_DWORD *)(*((_QWORD *)InterfaceByIndex + 5) + 32LL);
      *(_BYTE *)(a4 + 8) = *(_BYTE *)(*((_QWORD *)InterfaceByIndex + 5) + 8LL);
      *(_BYTE *)(a4 + 9) = *(_BYTE *)(*((_QWORD *)InterfaceByIndex + 5) + 10LL);
    }
    else
    {
      v6 = -1073741275;
    }
    IppDereferenceCompartment((PVOID)v8);
    if ( v10 )
      IppDereferenceInterface((PVOID)v10);
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v6;
}
