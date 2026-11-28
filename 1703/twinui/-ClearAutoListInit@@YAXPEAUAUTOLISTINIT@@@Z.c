/*
 * XREFs of ?ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z @ 0x1801D5050
 * Callers:
 *     ??1?$unique_struct@UAUTOLISTINIT@@P6AXPEAU1@@Z$1?FreeAutoListInit@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x1801D4508 (--1-$unique_struct@UAUTOLISTINIT@@P6AXPEAU1@@Z$1-FreeAutoListInit@@YAX0@Z$$T$0A@@wil@@QEAA@XZ.c)
 *     _lambda_b1f9cb55853c1e54fd43fdf532f80b83_::operator() @ 0x1801D46D4 (_lambda_b1f9cb55853c1e54fd43fdf532f80b83_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804ABFBC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall ClearAutoListInit(AUTOLISTINIT *pali)
{
  wchar_t *pszParsingName; // rcx
  IVisibleInList *pvl; // rcx
  IScope *pscope; // rcx
  IColumnList *pcl; // rcx
  IPropertyKeyStore *pksRelevance; // rcx

  CoTaskMemFree(pali->pszDisplayName);
  pszParsingName = pali->pszParsingName;
  pali->pszDisplayName = 0LL;
  CoTaskMemFree(pszParsingName);
  pali->pszParsingName = 0LL;
  pvl = pali->pvl;
  pali->pvl = 0LL;
  if ( pvl )
    pvl->Release(pvl);
  pscope = pali->pscope;
  pali->pscope = 0LL;
  if ( pscope )
    pscope->Release(pscope);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&pali->psiaSubQueries);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&pali->pc);
  pcl = pali->pcl;
  pali->pcl = 0LL;
  if ( pcl )
    pcl->Release(pcl);
  pksRelevance = pali->pksRelevance;
  pali->pksRelevance = 0LL;
  if ( pksRelevance )
    pksRelevance->Release(pksRelevance);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&pali->punkStackData);
}
