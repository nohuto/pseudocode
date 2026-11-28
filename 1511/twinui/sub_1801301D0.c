/*
 * XREFs of sub_1801301D0 @ 0x1801301D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

__int64 __fastcall sub_1801301D0(__int64 a1, IUnknown *a2)
{
  __int64 *v2; // r14
  bool v5; // bp

  v2 = (__int64 *)(a1 + 8);
  v5 = !*(_QWORD *)(a1 + 8) && a2;
  if ( *v2 && !a2 )
  {
    IUnknown_SetSite(*(IUnknown **)(a1 + 32), 0LL);
    sub_1800CE624((__int64 *)(a1 + 32));
    IUnknown_SetSite(*(IUnknown **)(a1 + 40), 0LL);
    sub_1800CE624((__int64 *)(a1 + 40));
  }
  sub_1800B2868(v2, (__int64)a2);
  if ( v5 )
  {
    IUnknown_SetSite(*(IUnknown **)(a1 + 32), a2);
    IUnknown_SetSite(*(IUnknown **)(a1 + 40), a2);
  }
  return 0LL;
}
