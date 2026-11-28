/*
 * XREFs of PciBusInterface_GetDmaAdapter @ 0x1C0046AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _DMA_ADAPTER *__fastcall PciBusInterface_GetDmaAdapter(__int64 a1, __int64 a2, ULONG *a3)
{
  if ( (*(_QWORD *)(a1 + 1440) & 0x4000000000LL) != 0 )
    return 0LL;
  if ( *(_DWORD *)(a2 + 20) == 5 )
    *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 + 24);
  return IoGetDmaAdapter(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 80) + 232LL), (struct _DEVICE_DESCRIPTION *)a2, a3);
}
