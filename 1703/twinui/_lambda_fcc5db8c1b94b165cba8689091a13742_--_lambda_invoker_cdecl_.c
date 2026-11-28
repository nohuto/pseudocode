/*
 * XREFs of _lambda_fcc5db8c1b94b165cba8689091a13742_::_lambda_invoker_cdecl_ @ 0x18018C700
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_OnTimer@CShellExperienceDispatcher@@CAJXZ @ 0x18018DC40 (-s_OnTimer@CShellExperienceDispatcher@@CAJXZ.c)
 */

void __fastcall lambda_fcc5db8c1b94b165cba8689091a13742_::_lambda_invoker_cdecl_(
        _TP_CALLBACK_INSTANCE *__p1,
        void *__p2,
        _TP_TIMER *__p3)
{
  int v3; // eax
  int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CoInitializeEx(0LL, 4u);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x39Fu,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v3);
  CShellExperienceDispatcher::s_OnTimer();
  if ( v4 >= 0 )
    CoUninitialize();
}
