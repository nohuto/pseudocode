/*
 * XREFs of PciIommuBusInterface_Dereference @ 0x1C003EFC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciIommuBusInterface_Dereference(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 6, 0xFFFFFFFF) == 1 )
    ExFreePoolWithTag((PVOID)a1, 0x42696350u);
}
