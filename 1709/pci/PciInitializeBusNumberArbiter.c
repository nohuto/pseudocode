/*
 * XREFs of PciInitializeBusNumberArbiter @ 0x1C0033F08
 * Callers:
 *     PciInitializeArbiters @ 0x1C003336C (PciInitializeArbiters.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0003000 (RtlStringCbPrintfW.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     ArbInitializeArbiterInstance @ 0x1C0034DD0 (ArbInitializeArbiterInstance.c)
 */

__int64 __fastcall PciInitializeBusNumberArbiter(__int64 a1, _QWORD *a2)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v5; // rdi
  wchar_t *v6; // rax
  wchar_t *v7; // rsi
  int v8; // ebx

  *a2 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x150uLL, 0x42696350u);
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x150uLL);
    v5[15] = &PciArbiter_UnpackRequirement;
    v5[16] = PciArbiter_PackResource;
    v5[17] = PciArbiter_UnpackResource;
    v5[18] = PciArbiter_ScoreRequirement;
    v6 = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x42696350u);
    v7 = v6;
    if ( v6 )
    {
      RtlStringCbPrintfW(v6, 0x38uLL, L"PCI Bus Number (b=%x)", *(unsigned int *)(a1 + 244));
      v8 = ArbInitializeArbiterInstance(v5, *(_QWORD *)(a1 + 216), 6LL, v7);
      if ( v8 >= 0 )
      {
        *a2 = v5;
        return 0LL;
      }
      ExFreePoolWithTag(v7, 0x42696350u);
    }
    else
    {
      v8 = -1073741670;
    }
    ExFreePoolWithTag(v5, 0x42696350u);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v8;
}
