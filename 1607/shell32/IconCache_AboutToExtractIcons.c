/*
 * XREFs of IconCache_AboutToExtractIcons @ 0x18007FC9C
 * Callers:
 *     SHELL32_IconCache_AboutToExtractIcons @ 0x18007FC90 (SHELL32_IconCache_AboutToExtractIcons.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C3E5C (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

void IconCache_AboutToExtractIcons()
{
  _RTL_CRITICAL_SECTION *v0; // rax
  _QWORD *v1; // rdx
  __int64 v2; // rcx
  DWORD CurrentThreadId; // eax
  _RTL_CRITICAL_SECTION *v4; // rax

  v0 = (_RTL_CRITICAL_SECTION *)((__int64 (*)(void))Global_WindowsStorage_csIconCache)();
  EnterCriticalSection(v0);
  if ( !g_dwThreadExtracting )
  {
    CurrentThreadId = GetCurrentThreadId();
    g_fPausedExtracting = 0;
    v1 = &g_rgeh;
    g_ieh = 0;
    g_dwThreadExtracting = CurrentThreadId;
    LODWORD(v2) = 0;
    do
    {
      *v1 = 0LL;
      v2 = (unsigned int)(v2 + 1);
      v1 += 67;
    }
    while ( (unsigned __int64)(int)v2 < 4 );
  }
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v2, v1);
  LeaveCriticalSection(v4);
}
