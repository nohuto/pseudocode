/*
 * XREFs of wil::details::functor_wrapper_void__lambda_9bc1ead377c586e7582a2707222423f1__&___ptr64_::Run @ 0x18036ABF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x18036B814 (-_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z.c)
 *     ?s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ @ 0x18036BA24 (-s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ.c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_9bc1ead377c586e7582a2707222423f1______ptr64_::Run(
        __int64 a1)
{
  __int64 v1; // rcx
  HRESULT v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 8);
  **(_BYTE **)v1 = 1;
  v2 = OOBEExperienceManager::_ToggleDebuggingMode(*(OOBEExperienceManager **)(v1 + 8), **(_BYTE **)v1);
  if ( v2 < 0 || (v2 = OOBEExperienceManager::s_LaunchCommandPrompt(), v2 < 0) )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x201u,
      "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      v2);
  return 0LL;
}
