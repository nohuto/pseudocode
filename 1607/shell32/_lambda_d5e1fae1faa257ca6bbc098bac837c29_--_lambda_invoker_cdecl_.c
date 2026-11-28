/*
 * XREFs of _lambda_d5e1fae1faa257ca6bbc098bac837c29_::_lambda_invoker_cdecl_ @ 0x1802B70D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall lambda_d5e1fae1faa257ca6bbc098bac837c29_::_lambda_invoker_cdecl_(CPropertyValue **p, void *pData)
{
  SafeRelease<IUnknown>(p + 5);
  return 1LL;
}
