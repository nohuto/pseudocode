/*
 * XREFs of IppStartIpsProvider @ 0x1C009D2E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IppStartIpsProvider(__int64 a1)
{
  __int64 v1; // rdi
  NTSTATUS result; // eax

  v1 = a1 + 17440;
  *(_QWORD *)(a1 + 17552) = a1 + 17544;
  *(_QWORD *)(a1 + 17544) = a1 + 17544;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 17528));
  *(_DWORD *)(v1 + 96) = 0;
  result = NmrRegisterProvider((PNPI_PROVIDER_CHARACTERISTICS)v1, (PVOID)v1, (PHANDLE)(v1 + 72));
  if ( result >= 0 )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17700), 0x10000u);
    return 0;
  }
  return result;
}
