/*
 * XREFs of Microsoft::WRL::Callback_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0___ @ 0x18040D570
 * Callers:
 *     ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180411EE8 (-_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::InvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0__1__1_::InvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0__1__1_ @ 0x18040DC68 (Microsoft--WRL--Details--InvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42db.c)
 */

Microsoft::WRL::ComPtr<ISharableItemSelectorFlyoutCallback> *__fastcall Microsoft::WRL::Callback_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0___(
        Microsoft::WRL::ComPtr<ISharableItemSelectorFlyoutCallback> *result,
        SharingUI::_ShowSelectorFlyout::__l5::<lambda_178fd8942c42dbc7b41f9575c8647dd0> *callback)
{
  ISharableItemSelectorFlyoutCallback *v3; // rbx
  SharingUI::_ShowSelectorFlyout::__l5::<lambda_178fd8942c42dbc7b41f9575c8647dd0> *v4; // rax
  ISharableItemSelectorFlyoutCallback *v5; // rax
  Microsoft::WRL::ComPtr<ISharableItemSelectorFlyoutCallback> *v6; // rax

  v3 = 0LL;
  v4 = (SharingUI::_ShowSelectorFlyout::__l5::<lambda_178fd8942c42dbc7b41f9575c8647dd0> *)operator new(
                                                                                            0x18uLL,
                                                                                            &std::nothrow);
  if ( v4 )
  {
    Microsoft::WRL::Details::InvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0__1__1_::InvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0__1__1_(v4);
    v3 = v5;
  }
  v6 = result;
  result->ptr_ = v3;
  return v6;
}
