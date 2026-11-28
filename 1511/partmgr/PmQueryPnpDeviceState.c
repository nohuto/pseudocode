/*
 * XREFs of PmQueryPnpDeviceState @ 0x1C0004A38
 * Callers:
 *     PmPnp @ 0x1C0013210 (PmPnp.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PmQueryPnpDeviceState(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_BYTE *)(v2 + 292) || *(_DWORD *)(v2 + 280) || *(_DWORD *)(v2 + 284) || *(_DWORD *)(v2 + 288) )
  {
    *(_QWORD *)(a2 + 56) |= 0x20uLL;
    *(_DWORD *)(a2 + 48) = 0;
  }
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  return IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
}
