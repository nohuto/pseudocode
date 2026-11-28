/*
 * XREFs of IpSetAllCompartmentForwardingParameters @ 0x1C015C950
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C0061194 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppUpdateCompartment @ 0x1C015CC6C (IppUpdateCompartment.c)
 */

__int64 __fastcall IpSetAllCompartmentForwardingParameters(__int64 a1)
{
  int v2; // ebx
  volatile signed __int32 *CompartmentById; // rax
  int v4; // r9d
  __int64 v5; // rdi

  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 48) == 6 )
  {
    v2 = 0;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 48) != 7 )
      return 3221225485LL;
    v2 = 1;
  }
  CompartmentById = IppFindCompartmentById(*(_QWORD *)(*(_QWORD *)a1 + 32LL), **(unsigned int **)(a1 + 16));
  v5 = (__int64)CompartmentById;
  if ( !CompartmentById )
    return 3221226021LL;
  LOBYTE(v4) = 1;
  IppUpdateCompartment((_DWORD)CompartmentById, -1, v2, v4, 255, 255, 255, 255, 255, 255);
  IppDereferenceCompartment(v5);
  return 0LL;
}
