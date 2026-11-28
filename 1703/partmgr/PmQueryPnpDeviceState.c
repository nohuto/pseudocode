/*
 * XREFs of PmQueryPnpDeviceState @ 0x1C0006644
 * Callers:
 *     PmPnp @ 0x1C0019550 (PmPnp.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PmQueryPnpDeviceState(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_BYTE *)(v2 + 580) || *(_DWORD *)(v2 + 568) || *(_DWORD *)(v2 + 572) || *(_DWORD *)(v2 + 576) )
  {
    *(_QWORD *)(a2 + 56) |= 0x20uLL;
    *(_DWORD *)(a2 + 48) = 0;
  }
  KeWaitForSingleObject((PVOID)(v2 + 48), Executive, 0, 0, 0LL);
  if ( *(_BYTE *)(v2 + 492) )
  {
    *(_QWORD *)(a2 + 56) |= 2uLL;
    *(_DWORD *)(a2 + 48) = 0;
  }
  KeReleaseMutex((PRKMUTEX)(v2 + 48), 0);
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  return IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
}
