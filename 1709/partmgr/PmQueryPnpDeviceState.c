/*
 * XREFs of PmQueryPnpDeviceState @ 0x1C0007858
 * Callers:
 *     PmPnp @ 0x1C001BB70 (PmPnp.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PmQueryPnpDeviceState(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_BYTE *)(v2 + 604) || *(_DWORD *)(v2 + 592) || *(_DWORD *)(v2 + 596) || *(_DWORD *)(v2 + 600) )
  {
    *(_QWORD *)(a2 + 56) |= 0x20uLL;
    *(_DWORD *)(a2 + 48) = 0;
  }
  KeWaitForSingleObject((PVOID)(v2 + 64), Executive, 0, 0, 0LL);
  if ( *(_BYTE *)(v2 + 516) )
  {
    *(_QWORD *)(a2 + 56) |= 2uLL;
    *(_DWORD *)(a2 + 48) = 0;
  }
  KeReleaseMutex((PRKMUTEX)(v2 + 64), 0);
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  return IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
}
