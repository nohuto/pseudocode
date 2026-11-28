/*
 * XREFs of ?RefreshBackground@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x18013F740
 * Callers:
 *     ?v_LayoutChildren@CMultitaskingViewFrameElement@@MEAAXXZ @ 0x18013F0E0 (-v_LayoutChildren@CMultitaskingViewFrameElement@@MEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ @ 0x18013F4F8 (-_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ.c)
 *     ??$_NotifyFrameEvent@V_lambda_1cc7c4a545a2c54b98f9c323f6c45fc2_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_1cc7c4a545a2c54b98f9c323f6c45fc2_@@@Z @ 0x180140538 (--$_NotifyFrameEvent@V_lambda_1cc7c4a545a2c54b98f9c323f6c45fc2_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 */

void __fastcall CMultitaskingViewFrameElement::RefreshBackground(CMultitaskingViewFrameElement *this)
{
  int refreshed; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  refreshed = CMultitaskingViewFrameElement::_RefreshBackgroundThumbnails((CMultitaskingViewFrameElement *)((char *)this - 208));
  if ( refreshed < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x23B,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
      (const char *)(unsigned int)refreshed);
    AsyncFrameEvents::_NotifyFrameEvent<_lambda_1cc7c4a545a2c54b98f9c323f6c45fc2_>(*((_QWORD *)this + 9));
  }
}
