/*
 * XREFs of UdpNlClientDeleteCompartment @ 0x1C0137D70
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceCompartmentById @ 0x1C0196158 (InetDereferenceCompartmentById.c)
 *     InetIsCompartmentAvailable @ 0x1C01961E4 (InetIsCompartmentAvailable.c)
 */

__int64 __fastcall UdpNlClientDeleteCompartment(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 8);
  result = InetIsCompartmentAvailable(UdpCompartmentSet, v1);
  if ( (_BYTE)result )
    return InetDereferenceCompartmentById(UdpCompartmentSet, v1);
  return result;
}
