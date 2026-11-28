/*
 * XREFs of PciDestroyArbiters @ 0x1C004CA6C
 * Callers:
 *     PciBus_Remove @ 0x1C0011A20 (PciBus_Remove.c)
 *     PciInitializeArbiters @ 0x1C003336C (PciInitializeArbiters.c)
 * Callees:
 *     ArbDeleteArbiterInstance @ 0x1C0056368 (ArbDeleteArbiterInstance.c)
 *     ArbFreeOrderingList @ 0x1C00563FC (ArbFreeOrderingList.c)
 */

void __fastcall PciDestroyArbiters(__int64 a1)
{
  _QWORD *v1; // rdi
  char *v3; // rsi
  void *v4; // rcx
  __int64 v5; // rax
  void *v6; // rcx
  __int64 v7; // rax
  void *v8; // rcx

  v1 = *(_QWORD **)(a1 + 624);
  if ( v1 )
  {
    v3 = (char *)v1[38];
    if ( v3 )
    {
      ArbFreeOrderingList(v3 + 40);
      ArbFreeOrderingList(v3 + 56);
      ArbFreeOrderingList(v3 + 8);
      v1[7] = 0LL;
      v1[8] = 0LL;
    }
    v4 = (void *)v1[2];
    if ( v4 )
      ExFreePoolWithTag(v4, 0x42696350u);
    ArbDeleteArbiterInstance(v1);
    if ( v3 )
      ExFreePoolWithTag(v3, 0x42696350u);
    ExFreePoolWithTag(v1, 0x42696350u);
    *(_QWORD *)(a1 + 624) = 0LL;
  }
  v5 = *(_QWORD *)(a1 + 632);
  if ( v5 )
  {
    v6 = *(void **)(v5 + 16);
    if ( v6 )
      ExFreePoolWithTag(v6, 0x42696350u);
    ArbDeleteArbiterInstance(*(_QWORD *)(a1 + 632));
    ExFreePoolWithTag(*(PVOID *)(a1 + 632), 0x42696350u);
    *(_QWORD *)(a1 + 632) = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 640);
  if ( v7 )
  {
    v8 = *(void **)(v7 + 16);
    if ( v8 )
      ExFreePoolWithTag(v8, 0x42696350u);
    ArbDeleteArbiterInstance(*(_QWORD *)(a1 + 640));
    ExFreePoolWithTag(*(PVOID *)(a1 + 640), 0x42696350u);
    *(_QWORD *)(a1 + 640) = 0LL;
  }
  _InterlockedAnd((volatile signed __int32 *)(a1 + 648), 0xFFFFFFFB);
}
