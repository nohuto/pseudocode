/*
 * XREFs of ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18011852C
 * Callers:
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1801182B4 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@.c)
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180118480 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Inter.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1801174CC (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@De.c)
 *     ??$ResultFromException@V_lambda_504ab09854fb7e212bfac6c73aa5c1f9_@@@wil@@YAJ$$QEAV_lambda_504ab09854fb7e212bfac6c73aa5c1f9_@@@Z @ 0x1801A4444 (--$ResultFromException@V_lambda_504ab09854fb7e212bfac6c73aa5c1f9_@@@wil@@YAJ$$QEAV_lambda_504ab0.c)
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1801A8968 (-_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Des.c)
 */

__int64 __fastcall CShellExperienceDispatcher::_OnViewCreated(
        CShellExperienceDispatcher *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v6[0] = this;
  v6[1] = &v8;
  v3 = wil::ResultFromException<_lambda_504ab09854fb7e212bfac6c73aa5c1f9_>(v6);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A7,
      (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  else
  {
    if ( (int)CShellExperienceDispatcher::_InitializeExperienceId(this, v8) >= 0 )
      CShellExperienceDispatcher::_InitializePropertySet(this, v8);
    return 0LL;
  }
}
