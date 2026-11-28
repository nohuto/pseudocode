/*
 * XREFs of IpSetAllCompartmentForwardingParameters @ 0x1C0168590
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C001E950 (IppFindCompartmentById.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0020C64 (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppUpdateCompartment @ 0x1C0168920 (IppUpdateCompartment.c)
 */

__int64 __fastcall IpSetAllCompartmentForwardingParameters(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // esi
  __int64 CompartmentById; // rax
  void *v5; // rdi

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
  v5 = (void *)CompartmentById;
  if ( !CompartmentById )
    return 3221226021LL;
  if ( IppIsCompartmentAccessibleByThread(CompartmentById, 0LL, 1) )
    IppUpdateCompartment((_DWORD)v5, -1, -1, -1, v3, 1, 255, 255, 255, 255, 255, 255);
  else
    v1 = -1073741275;
  IppDereferenceCompartment(v5);
  return v1;
}
