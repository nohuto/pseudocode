/*
 * XREFs of _lambda_9b435e3c1a514c05137454ca6de0d1a1_::operator() @ 0x180440FE8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_9b435e3c1a514c05137454ca6de0d1a1_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804448F0 (-Run@-$CTaskWrapper@V_lambda_9b435e3c1a514c05137454ca6de0d1a1_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1801508B0 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_CopyLegacyResources@NotesManager@@CAJXZ @ 0x180448068 (-_CopyLegacyResources@NotesManager@@CAJXZ.c)
 */

void __fastcall lambda_9b435e3c1a514c05137454ca6de0d1a1_::operator()(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  signed int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = NotesManager::_CopyLegacyResources();
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC7B,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2);
  v4 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
         L"LegacyStickyNotesResourcesCopied",
         v3 != 0);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC7E,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v4);
  if ( v3 != 0 )
    _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)a1 + 232LL), 0);
}
