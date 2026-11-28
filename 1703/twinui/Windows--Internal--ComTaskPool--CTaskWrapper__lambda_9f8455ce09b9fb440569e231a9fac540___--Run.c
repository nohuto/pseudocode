/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f8455ce09b9fb440569e231a9fac540___::Run @ 0x180373700
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18002FCB8 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f8455ce09b9fb440569e231a9fac540___::Run(
        __int64 a1)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v1 = ActivateApplicationForLaunch(
         *(const wchar_t **)(a1 + 16),
         *(const wchar_t **)(a1 + 48),
         *(const wchar_t **)(a1 + 16),
         AOI_NONE,
         0LL,
         0LL);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xA7u, "shell\\twinui\\penworkspace\\broker\\lib\\recentitem.cpp", v1);
}
