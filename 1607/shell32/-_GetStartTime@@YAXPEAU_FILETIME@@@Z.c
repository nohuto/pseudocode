/*
 * XREFs of ?_GetStartTime@@YAXPEAU_FILETIME@@@Z @ 0x1805695F4
 * Callers:
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x1804B03B0 (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     _RealGetStartTime @ 0x180043704 (_RealGetStartTime.c)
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
      RealGetStartTime();
    v2 = FileTime1;
  }
  else
  {
    v2 = (struct _FILETIME)0x7FFFFFFFFFFFFFFFLL;
  }
  *a1 = v2;
}
