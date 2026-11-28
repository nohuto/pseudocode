/*
 * XREFs of ?InvokePrint@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801E0880
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CShellChromeControls::_RunAsyncTask__lambda_6a1c17c18affcaf9d9b2e947446feea6___ @ 0x1801DF568 (CShellChromeControls--_RunAsyncTask__lambda_6a1c17c18affcaf9d9b2e947446feea6___.c)
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1801E0C1C (-_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CShellChromeControls::InvokePrint(
        CShellChromeControls *this,
        IImmersiveApplication *pApp,
        CHROME_CONTROLS_SOURCE src)
{
  CWRLObjectWithGITSite *v3; // rsi
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (CShellChromeControls *)((char *)this - 144);
  v5 = CShellChromeControls::_CleanUpTitleBarState((CShellChromeControls *)((char *)this - 144), pApp);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = CShellChromeControls::_RunAsyncTask__lambda_6a1c17c18affcaf9d9b2e947446feea6___(v3, (__int64)pApp);
    v6 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0xAEu, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v7);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x91u,
      "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      v5);
  }
  return v6;
}
