/*
 * XREFs of ?PromoteAppsToTopOfFrequentList@CAppResolver@@UEAAJPEAPEBGI@Z @ 0x180568A60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PromoteAppsToTopOfFrequentList@CAppResolverCacheManager@@QEAAJPEAPEBGI@Z @ 0x18056C984 (-PromoteAppsToTopOfFrequentList@CAppResolverCacheManager@@QEAAJPEAPEBGI@Z.c)
 */

__int64 __fastcall CAppResolver::PromoteAppsToTopOfFrequentList(
        CAppResolverCacheManager **this,
        const unsigned __int16 **a2,
        unsigned int a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CAppResolverCacheManager::PromoteAppsToTopOfFrequentList(this[3], a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x635,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
