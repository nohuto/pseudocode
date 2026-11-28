/*
 * XREFs of ?s_DestroyDPFEITEM@CAppSuggestedLocationsFolderEnum@@CAHPEAUCPFEITEM@1@PEAX@Z @ 0x1802E33B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::s_DestroyDPFEITEM(void *p, void *pData)
{
  CoTaskMemFree(*(LPVOID *)p);
  SafeRelease<IShellItemArray>((__int64 *)p + 1);
  return 1LL;
}
