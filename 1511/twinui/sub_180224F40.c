/*
 * XREFs of sub_180224F40 @ 0x180224F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

__int64 __fastcall sub_180224F40(__int64 a1)
{
  __int64 *v1; // rbx
  IUnknown *v2; // rcx

  v1 = (__int64 *)(a1 + 104);
  v2 = *(IUnknown **)(a1 + 104);
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    sub_1800CE624(v1);
  }
  return 0LL;
}
