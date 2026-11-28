/*
 * XREFs of IppClearForwardInjectionParametersAtDpc @ 0x1C015C958
 * Callers:
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C015CBD4 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppGetForwardInjectionParameters @ 0x1C015CF40 (IppGetForwardInjectionParameters.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C001ECE8 (IppDereferenceSubInterface.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppDereferencePath @ 0x1C0022E90 (IppDereferencePath.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

unsigned int IppClearForwardInjectionParametersAtDpc()
{
  unsigned int result; // eax
  _QWORD *v1; // rbx
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  result = HIDWORD(KeGetPcr()[1].LockArray);
  v1 = (char *)ForwardInjectionPerProcessorState + 112 * result;
  if ( *(_BYTE *)v1 )
  {
    v2 = (void *)v1[5];
    if ( v2 )
      IppDereferenceCompartment(v2);
    v3 = (void *)v1[6];
    if ( v3 )
      IppDereferenceInterface(v3);
    v4 = (void *)v1[7];
    if ( v4 )
      IppDereferenceSubInterface(v4);
    v5 = v1[8];
    if ( v5 )
      IppDereferencePath(v5);
    v6 = v1[9];
    if ( v6 )
      IppDereferenceNeighbor(v6);
    return (unsigned int)memset(v1, 0, 0x50uLL);
  }
  return result;
}
