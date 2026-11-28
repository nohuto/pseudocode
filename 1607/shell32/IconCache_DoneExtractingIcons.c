/*
 * XREFs of IconCache_DoneExtractingIcons @ 0x18008B02C
 * Callers:
 *     SHELL32_IconCache_DoneExtractingIcons @ 0x18008B020 (SHELL32_IconCache_DoneExtractingIcons.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C3E5C (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall IconCache_DoneExtractingIcons(__int64 a1, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v2; // rax
  DWORD CurrentThreadId; // eax
  __int64 v4; // rcx
  _RTL_CRITICAL_SECTION *v5; // rax

  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1, a2);
  EnterCriticalSection(v2);
  CurrentThreadId = GetCurrentThreadId();
  v4 = g_dwThreadExtracting;
  if ( g_dwThreadExtracting == CurrentThreadId )
    v4 = 0LL;
  g_dwThreadExtracting = v4;
  v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v4, 0LL);
  LeaveCriticalSection(v5);
}
