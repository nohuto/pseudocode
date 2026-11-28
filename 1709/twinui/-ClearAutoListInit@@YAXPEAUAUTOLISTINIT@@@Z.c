/*
 * XREFs of ?ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z @ 0x1801B3D70
 * Callers:
 *     ??1?$unique_struct@UAUTOLISTINIT@@P6AXPEAU1@@Z$1?FreeAutoListInit@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x1801B3214 (--1-$unique_struct@UAUTOLISTINIT@@P6AXPEAU1@@Z$1-FreeAutoListInit@@YAX0@Z$$T$0A@@wil@@QEAA@XZ.c)
 *     _lambda_3c6f5ef2690709abbf66e2da7111220f_::operator() @ 0x1801B3328 (_lambda_3c6f5ef2690709abbf66e2da7111220f_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18047497C (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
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
