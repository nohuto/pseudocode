/*
 * XREFs of TcpNlClientAddLocalAddress @ 0x1C00A2F30
 * Callers:
 *     <none>
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0019A34 (InetGetCompartmentContext.c)
 */

void __fastcall TcpNlClientAddLocalAddress(__int64 *a1)
{
  __int64 v1; // rdi
  unsigned int v3; // ebx
  PERESOURCE *CompartmentContext; // rax

  v1 = a1[1];
  v3 = ***(_DWORD ***)(v1 + 8);
  *(_QWORD *)(v1 + 48) = (unsigned int)RtlComputeToeplitzHash(
                                         &TcpToeplitzHashContext,
                                         **(_QWORD **)(v1 + 16),
                                         *(unsigned __int16 *)(*a1 + 72),
                                         *(unsigned __int16 *)(*a1 + 72));
  CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v3);
  InetInitializeAddressPortBitmap(*CompartmentContext, a1[1]);
}
