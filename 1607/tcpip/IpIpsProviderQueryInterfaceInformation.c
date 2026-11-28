/*
 * XREFs of IpIpsProviderQueryInterfaceInformation @ 0x1C016BD60
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C001E950 (IppFindCompartmentById.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C0021DFC (IppFindInterfaceByIndex.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 */

__int64 __fastcall IpIpsProviderQueryInterfaceInformation(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  unsigned int v6; // ebx
  __int64 CompartmentById; // rax
  void *v8; // rsi
  volatile signed __int32 *InterfaceByIndex; // rax
  volatile signed __int32 *v10; // rdi

  v6 = 0;
  CompartmentById = IppFindCompartmentById(*(_QWORD *)(a1 + 16), a2);
  v8 = (void *)CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex(CompartmentById, a3);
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
    IppDereferenceCompartment(v8);
    if ( v10 )
      IppDereferenceInterface((PVOID)v10);
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v6;
}
