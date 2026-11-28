/*
 * XREFs of FreeInterfaceList @ 0x1C000DEF4
 * Callers:
 *     USBC_PnpComplete @ 0x1C0007880 (USBC_PnpComplete.c)
 *     StartParentFdo @ 0x1C001CC20 (StartParentFdo.c)
 *     FreeParentFDOResources @ 0x1C00234E4 (FreeParentFDOResources.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeInterfaceList(__int64 a1, char a2)
{
  KIRQL v4; // r15
  unsigned int i; // esi
  __int64 v6; // rbp

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 80));
  if ( *(_QWORD *)(a1 + 88) )
  {
    for ( i = 0; i < *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 4LL); ++i )
    {
      v6 = *(_QWORD *)(a1 + 88);
      if ( *(_QWORD *)(v6 + 16LL * i + 8) )
      {
        ExFreePoolWithTag(*(PVOID *)(v6 + 16LL * i + 8), 0x43627355u);
        *(_QWORD *)(v6 + 16LL * i + 8) = 0LL;
      }
    }
    if ( a2 )
    {
      ExFreePoolWithTag(*(PVOID *)(a1 + 88), 0x43627355u);
      *(_QWORD *)(a1 + 88) = 0LL;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 80), v4);
}
