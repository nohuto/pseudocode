/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_10a592f7850f9759be4fe6bed2001e54___::Run @ 0x180349C10
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18002FCB8 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_10a592f7850f9759be4fe6bed2001e54___::Run(
        __int64 a1)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v1 = ActivateApplicationForLaunch(
         *(const wchar_t **)(a1 + 16),
         pszStatus,
         *(const wchar_t **)(a1 + 16),
         AOI_NONE,
         0LL,
         0LL);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xF94u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v1);
}
