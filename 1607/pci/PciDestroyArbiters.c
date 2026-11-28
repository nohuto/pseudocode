/*
 * XREFs of PciDestroyArbiters @ 0x1C0046FA0
 * Callers:
 *     PciBus_Remove @ 0x1C000EBE0 (PciBus_Remove.c)
 *     PciInitializeArbiters @ 0x1C003848C (PciInitializeArbiters.c)
 * Callees:
 *     ArbDeleteArbiterInstance @ 0x1C00503AC (ArbDeleteArbiterInstance.c)
 *     ArbFreeOrderingList @ 0x1C0050438 (ArbFreeOrderingList.c)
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

  v1 = *(_QWORD **)(a1 + 584);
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
    *(_QWORD *)(a1 + 584) = 0LL;
  }
  v5 = *(_QWORD *)(a1 + 592);
  if ( v5 )
  {
    v6 = *(void **)(v5 + 16);
    if ( v6 )
      ExFreePoolWithTag(v6, 0x42696350u);
    ArbDeleteArbiterInstance(*(_QWORD *)(a1 + 592));
    ExFreePoolWithTag(*(PVOID *)(a1 + 592), 0x42696350u);
    *(_QWORD *)(a1 + 592) = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 600);
  if ( v7 )
  {
    v8 = *(void **)(v7 + 16);
    if ( v8 )
      ExFreePoolWithTag(v8, 0x42696350u);
    ArbDeleteArbiterInstance(*(_QWORD *)(a1 + 600));
    ExFreePoolWithTag(*(PVOID *)(a1 + 600), 0x42696350u);
    *(_QWORD *)(a1 + 600) = 0LL;
  }
  _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFFFB);
}
