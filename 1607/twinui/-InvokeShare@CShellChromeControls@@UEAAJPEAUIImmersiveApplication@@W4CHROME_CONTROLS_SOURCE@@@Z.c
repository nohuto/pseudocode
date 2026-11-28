/*
 * XREFs of ?InvokeShare@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180303940
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_RunAsyncTask@V_lambda_652ebc81402553b23099bb4bcfc001b7_@@@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@V_lambda_652ebc81402553b23099bb4bcfc001b7_@@@Z @ 0x180302584 (--$_RunAsyncTask@V_lambda_652ebc81402553b23099bb4bcfc001b7_@@@CShellChromeControls@@AEAAJPEAUIIm.c)
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180303B64 (-_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CShellChromeControls::InvokeShare(__int64 a1, struct IImmersiveApplication *a2)
{
  CWRLObjectWithGITSite *v2; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (CWRLObjectWithGITSite *)(a1 - 104);
  v4 = CShellChromeControls::_CleanUpTitleBarState((CShellChromeControls *)(a1 - 104), a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 108LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v4 = CShellChromeControls::_RunAsyncTask<_lambda_652ebc81402553b23099bb4bcfc001b7_>(v2, (__int64)a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 114LL;
    goto LABEL_5;
  }
  return v5;
}
