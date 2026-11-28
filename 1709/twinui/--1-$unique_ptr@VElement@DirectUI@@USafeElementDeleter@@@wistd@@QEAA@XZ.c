/*
 * XREFs of ??1?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAA@XZ @ 0x1803655E0
 * Callers:
 *     _ComponentUIHostedAppFrame::ComponentUIHostedAppFrame_::_1_::dtor$2 @ 0x1803654EC (_ComponentUIHostedAppFrame--ComponentUIHostedAppFrame_--_1_--dtor$2.c)
 *     _ComponentUIHostedAppFrame::_ComponentUIHostedAppFrame_::_1_::dtor$2 @ 0x1803658F1 (_ComponentUIHostedAppFrame--_ComponentUIHostedAppFrame_--_1_--dtor$2.c)
 *     _ComponentUIHostedAppFrame::EnableAppCrashUI_::_1_::dtor$0 @ 0x180365C9A (_ComponentUIHostedAppFrame--EnableAppCrashUI_--_1_--dtor$0.c)
 *     _AppCrashUI::CreateFromMarkup_::_1_::dtor$0 @ 0x180367A92 (_AppCrashUI--CreateFromMarkup_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::~unique_ptr<DirectUI::Element,SafeElementDeleter>(
        wistd::unique_ptr<DirectUI::Element,SafeElementDeleter> *this)
{
  wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::_Delete(this);
}
