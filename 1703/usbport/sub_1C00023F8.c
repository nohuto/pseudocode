/*
 * XREFs of sub_1C00023F8 @ 0x1C00023F8
 * Callers:
 *     sub_1C0001DB0 @ 0x1C0001DB0 (sub_1C0001DB0.c)
 *     sub_1C0002338 @ 0x1C0002338 (sub_1C0002338.c)
 *     sub_1C00025F8 @ 0x1C00025F8 (sub_1C00025F8.c)
 *     sub_1C0039280 @ 0x1C0039280 (sub_1C0039280.c)
 *     sub_1C0041488 @ 0x1C0041488 (sub_1C0041488.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

void __fastcall sub_1C00023F8(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v1);
  _m_prefetchw((const void *)(v1 + 1864));
  if ( _InterlockedOr((volatile signed __int32 *)(v1 + 1864), 1u) == 4 )
  {
    IoCancelIrp(*(PIRP *)(v1 + 1832));
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 1864), 4, 5) == 7 )
      IofCompleteRequest(*(PIRP *)(v1 + 1832), 0);
  }
}
