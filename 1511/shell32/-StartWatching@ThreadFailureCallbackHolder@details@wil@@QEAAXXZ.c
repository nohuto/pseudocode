/*
 * XREFs of ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800AC3D0
 * Callers:
 *     ?StartActivity@UpdateDestListsPostFileOperation@FileExplorerTelemetry@@QEAAXXZ @ 0x180023554 (-StartActivity@UpdateDestListsPostFileOperation@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AA658 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     Shell_NotifyIconW @ 0x1800AAC00 (Shell_NotifyIconW.c)
 *     ??4?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800ABE40 (--4-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800AC4FC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ @ 0x1800AC75C (-StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800F73E0 (-GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180228EA0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ThreadFailureCallbackHolder::StartWatching(
        wil::details::ThreadFailureCallbackHolder *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdi
  DWORD CurrentThreadId; // ebp
  unsigned __int64 v7; // rsi
  _QWORD *i; // rcx
  signed __int64 v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 6) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x765,
      (unsigned int)"internal\\sdk\\inc\\wil\\result.h",
      a4);
    JUMPOUT(0x1801D51F2LL);
  }
  v5 = wil::details::g_pThreadFailureCallbacks;
  if ( !wil::details::g_pThreadFailureCallbacks )
    goto LABEL_13;
  CurrentThreadId = GetCurrentThreadId();
  v7 = CurrentThreadId % 0x14uLL;
  for ( i = *(_QWORD **)(v5 + 8 * v7); i; i = (_QWORD *)i[2] )
  {
    if ( *((_DWORD *)i + 2) == CurrentThreadId )
      goto LABEL_10;
  }
  i = malloc(0x18uLL);
  if ( i )
  {
    *i = 0LL;
    i[2] = 0LL;
    *((_DWORD *)i + 2) = CurrentThreadId;
    _m_prefetchw((const void *)(v5 + 8 * v7));
    do
    {
      v9 = *(_QWORD *)(v5 + 8 * v7);
      i[2] = v9;
    }
    while ( v9 != _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 8 * v7), (signed __int64)i, v9) );
  }
  else
  {
LABEL_13:
    i = 0LL;
  }
LABEL_10:
  *(_QWORD *)this = i;
  if ( i )
  {
    *((_QWORD *)this + 2) = *i;
    *i = this;
    *((_DWORD *)this + 6) = GetCurrentThreadId();
  }
}
