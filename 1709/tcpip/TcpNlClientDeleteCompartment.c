/*
 * XREFs of TcpNlClientDeleteCompartment @ 0x1C01383B0
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceCompartmentById @ 0x1C01B24AC (InetDereferenceCompartmentById.c)
 *     InetIsCompartmentAvailable @ 0x1C01B2540 (InetIsCompartmentAvailable.c)
 */

__int64 __fastcall TcpNlClientDeleteCompartment(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 8);
  result = InetIsCompartmentAvailable(TcpCompartmentSet, v1);
  if ( (_BYTE)result )
    return InetDereferenceCompartmentById(TcpCompartmentSet, v1);
  return result;
}
