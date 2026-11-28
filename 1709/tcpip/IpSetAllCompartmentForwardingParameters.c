/*
 * XREFs of IpSetAllCompartmentForwardingParameters @ 0x1C0178B00
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C001AD9C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C009F594 (IppIsCompartmentAccessibleByThread.c)
 *     IppUpdateCompartment @ 0x1C0178F40 (IppUpdateCompartment.c)
 */

__int64 __fastcall IpSetAllCompartmentForwardingParameters(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // esi
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v5; // rdi

  v1 = 0;
  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 48) == 6 )
  {
    v3 = 0;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 48) != 7 )
      return 3221225485LL;
    v3 = 1;
  }
  CompartmentById = IppFindCompartmentById(*(_QWORD *)(*(_QWORD *)a1 + 32LL), **(_DWORD **)(a1 + 16));
  v5 = CompartmentById;
  if ( !CompartmentById )
    return 3221226021LL;
  if ( IppIsCompartmentAccessibleByThread((__int64)CompartmentById, 0LL, 1) )
    IppUpdateCompartment((_DWORD)v5, -1, -1, -1, v3, 1, 255, 255, 255, 255, 255, 255);
  else
    v1 = -1073741275;
  IppDereferenceCompartment((PVOID)v5);
  return v1;
}
