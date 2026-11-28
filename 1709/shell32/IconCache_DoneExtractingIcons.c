/*
 * XREFs of IconCache_DoneExtractingIcons @ 0x180090FF8
 * Callers:
 *     SHELL32_IconCache_DoneExtractingIcons @ 0x180090FF0 (SHELL32_IconCache_DoneExtractingIcons.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180092DD8 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall IconCache_DoneExtractingIcons(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rax
  DWORD CurrentThreadId; // eax
  __int64 v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // rax

  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v1);
  CurrentThreadId = GetCurrentThreadId();
  v3 = g_dwThreadExtracting;
  if ( g_dwThreadExtracting == CurrentThreadId )
    v3 = 0LL;
  g_dwThreadExtracting = v3;
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v3);
  LeaveCriticalSection(v4);
}
