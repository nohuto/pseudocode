/*
 * XREFs of IppUpdatePathNotificationWorker @ 0x1C01637C0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C0163614 (IppUpdatePathNotificationAtPassiveLevel.c)
 */

void __fastcall IppUpdatePathNotificationWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  __int64 v3; // rdi
  _DWORD *v4; // rax
  unsigned int v5; // ecx
  _DWORD *v6; // rcx
  void *v7; // rcx

  v3 = (__int64)Context[1];
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
  IppUpdatePathNotificationAtPassiveLevel(**(_QWORD **)(*(_QWORD *)v3 + 8LL), v3);
  *(_DWORD *)(v3 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( !*(_DWORD *)(v3 + 136) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 136), 0xFFFFFFFF) == 1 )
  {
    v4 = *(_DWORD **)(v3 + 216);
    if ( v4 )
    {
      v5 = *(_DWORD *)(v3 + 208);
      if ( v5 )
      {
        if ( !*(_BYTE *)(v3 + 128) && !v4[29] && v5 > v4[30] )
          --v4[33];
        --*(_DWORD *)(*(_QWORD *)(v3 + 216) + 124LL);
      }
      IppDereferenceRoute(*(_QWORD *)(v3 + 216));
      *(_QWORD *)(v3 + 216) = 0LL;
    }
    v6 = *(_DWORD **)(v3 + 224);
    if ( v6 )
    {
      if ( *v6 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v6);
      }
      else if ( *v6 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v6);
      }
      *(_QWORD *)(v3 + 224) = 0LL;
    }
    if ( *(_QWORD *)v3 )
      IppDereferenceLocalAddress(*(_QWORD *)v3);
    v7 = *(void **)(v3 + 232);
    if ( v7 )
      ExFreePoolWithTag(v7, 0x676E7049u);
    FsbFree(v3);
  }
}
