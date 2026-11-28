/*
 * XREFs of ?_GetStartTime@@YAXPEAU_FILETIME@@@Z @ 0x1800A3028
 * Callers:
 *     ??0CAppResolverCacheManager@@QEAA@XZ @ 0x1800A46F4 (--0CAppResolverCacheManager@@QEAA@XZ.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x1804A8A38 (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 *     ??0CAppEnumerator@@QEAA@PEAVCCacheInstance@@PEAUIAppItemsState@@I@Z @ 0x18059FE2C (--0CAppEnumerator@@QEAA@PEAVCCacheInstance@@PEAUIAppItemsState@@I@Z.c)
 * Callees:
 *     sub_1800CF704 @ 0x1800CF704 (sub_1800CF704.c)
 */

void __fastcall _GetStartTime(struct _FILETIME *a1)
{
  struct _FILETIME v2; // rax

  if ( SHRegGetBoolValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"Start_NotifyNewApps",
         1) )
  {
    if ( !CompareFileTime(&FileTime1, &FileTime2) )
      sub_1800CF704();
    v2 = FileTime1;
  }
  else
  {
    v2 = (struct _FILETIME)0x7FFFFFFFFFFFFFFFLL;
  }
  *a1 = v2;
}
