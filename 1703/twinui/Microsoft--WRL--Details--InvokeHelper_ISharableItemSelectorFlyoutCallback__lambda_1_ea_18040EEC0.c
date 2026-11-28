/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0__1__1_::Invoke @ 0x18040EEC0
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeAsync__lambda_0a2a4109f6405980e7c6df91f12147e1___ @ 0x18040D6E8 (CSafeElementProxy--InvokeAsync__lambda_0a2a4109f6405980e7c6df91f12147e1___.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0__1__1_::Invoke(
        __int64 arg1,
        int a2,
        HDCONTEXT__ *a3)
{
  const SharingUI::_ShowSelectorFlyout::__l5::<lambda_178fd8942c42dbc7b41f9575c8647dd0>::()::__l2::<lambda_0a2a4109f6405980e7c6df91f12147e1> *v3; // rcx
  int func; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(const SharingUI::_ShowSelectorFlyout::__l5::<lambda_178fd8942c42dbc7b41f9575c8647dd0>::()::__l2::<lambda_0a2a4109f6405980e7c6df91f12147e1> **)(arg1 + 16);
  func = a2;
  CSafeElementProxy::InvokeAsync__lambda_0a2a4109f6405980e7c6df91f12147e1___(v3, &func, a3);
  return 0LL;
}
