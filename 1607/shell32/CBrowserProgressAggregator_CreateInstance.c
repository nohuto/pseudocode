/*
 * XREFs of CBrowserProgressAggregator_CreateInstance @ 0x1800916C0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x18009BC30 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 *     ?QueryInterface@CBrowserProgressAggregator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009CC30 (-QueryInterface@CBrowserProgressAggregator@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CBrowserProgressAggregator@@QEAA@XZ @ 0x18009CD98 (--0CBrowserProgressAggregator@@QEAA@XZ.c)
 */

__int64 __fastcall CBrowserProgressAggregator_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  CBrowserProgressAggregator *v5; // rax
  CBrowserProgressAggregator *v6; // rbx
  unsigned int Interface; // edi

  *a3 = 0LL;
  v5 = (CBrowserProgressAggregator *)DirectUI::HAllocAndZero((DirectUI *)0xA8);
  if ( v5 )
    v6 = CBrowserProgressAggregator::CBrowserProgressAggregator(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    Interface = CBrowserProgressAggregator::QueryInterface(v6, a2, a3);
    CBrowserProgressAggregator::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
