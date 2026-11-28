/*
 * XREFs of IppUpdatePathOffloadStateWorker @ 0x1C016D340
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppUpdatePathOffloadState @ 0x1C016D22C (IppUpdatePathOffloadState.c)
 */

void __fastcall IppUpdatePathOffloadStateWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  __int64 v2; // rbx
  bool v4; // zf
  _DWORD *v5; // rax
  unsigned int v6; // ecx
  _DWORD *v7; // rcx
  void *v8; // rcx

  v2 = (__int64)Context[1];
  IppUpdatePathOffloadState(v2);
  v4 = *(_DWORD *)(v2 + 136) == 0;
  *(_DWORD *)(v2 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v4 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 136), 0xFFFFFFFF) == 1 )
  {
    v5 = *(_DWORD **)(v2 + 216);
    if ( v5 )
    {
      v6 = *(_DWORD *)(v2 + 208);
      if ( v6 )
      {
        if ( !*(_BYTE *)(v2 + 128) && !v5[29] && v6 > v5[30] )
          --v5[33];
        --*(_DWORD *)(*(_QWORD *)(v2 + 216) + 124LL);
      }
      IppDereferenceRoute(*(_QWORD *)(v2 + 216));
      *(_QWORD *)(v2 + 216) = 0LL;
    }
    v7 = *(_DWORD **)(v2 + 224);
    if ( v7 )
    {
      if ( *v7 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v7);
      }
      else if ( *v7 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v7);
      }
      *(_QWORD *)(v2 + 224) = 0LL;
    }
    if ( *(_QWORD *)v2 )
      IppDereferenceLocalAddress(*(_QWORD *)v2);
    v8 = *(void **)(v2 + 232);
    if ( v8 )
      ExFreePoolWithTag(v8, 0x676E7049u);
    FsbFree(v2);
  }
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
}
