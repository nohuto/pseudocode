/*
 * XREFs of IppClearForwardInjectionParametersAtDpc @ 0x1C016FC1C
 * Callers:
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C016FFD0 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppGetForwardInjectionParameters @ 0x1C0170350 (IppGetForwardInjectionParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppDereferenceSubInterface @ 0x1C00085B4 (IppDereferenceSubInterface.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

unsigned int IppClearForwardInjectionParametersAtDpc()
{
  unsigned int result; // eax
  _QWORD *v1; // rdi
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rbx
  bool v6; // zf
  _DWORD *v7; // rax
  unsigned int v8; // ecx
  _DWORD *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rcx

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
    {
      v6 = *(_DWORD *)(v5 + 136) == 0;
      *(_DWORD *)(v5 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v6 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 136), 0xFFFFFFFF) == 1 )
      {
        v7 = *(_DWORD **)(v5 + 216);
        if ( v7 )
        {
          v8 = *(_DWORD *)(v5 + 208);
          if ( v8 )
          {
            if ( !*(_BYTE *)(v5 + 128) && !v7[29] && v8 > v7[30] )
              --v7[33];
            --*(_DWORD *)(*(_QWORD *)(v5 + 216) + 124LL);
          }
          IppDereferenceRoute(*(_QWORD *)(v5 + 216));
          *(_QWORD *)(v5 + 216) = 0LL;
        }
        v9 = *(_DWORD **)(v5 + 224);
        if ( v9 )
        {
          if ( *v9 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v9);
          }
          else if ( *v9 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v9);
          }
          *(_QWORD *)(v5 + 224) = 0LL;
        }
        if ( *(_QWORD *)v5 )
          IppDereferenceLocalAddress(*(_QWORD *)v5);
        v10 = *(void **)(v5 + 232);
        if ( v10 )
          ExFreePoolWithTag(v10, 0x676E7049u);
        FsbFree(v5);
      }
    }
    v11 = v1[9];
    if ( v11 )
      IppDereferenceNeighbor(v11);
    return (unsigned int)memset(v1, 0, 0x50uLL);
  }
  return result;
}
