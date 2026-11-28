/*
 * XREFs of ??1?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAA@XZ @ 0x180480AD0
 * Callers:
 *     _ComponentUIHostedAppFrame::ComponentUIHostedAppFrame_::_1_::dtor$2 @ 0x1804809C9 (_ComponentUIHostedAppFrame--ComponentUIHostedAppFrame_--_1_--dtor$2.c)
 *     _ComponentUIHostedAppFrame::_ComponentUIHostedAppFrame_::_1_::dtor$2 @ 0x180480D1A (_ComponentUIHostedAppFrame--_ComponentUIHostedAppFrame_--_1_--dtor$2.c)
 *     _ComponentUIHostedAppFrame::EnableAppCrashUI_::_1_::dtor$0 @ 0x180481331 (_ComponentUIHostedAppFrame--EnableAppCrashUI_--_1_--dtor$0.c)
 *     _AppCrashUI::CreateFromMarkup_::_1_::dtor$0 @ 0x180482DBB (_AppCrashUI--CreateFromMarkup_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::~unique_ptr<DirectUI::Element,SafeElementDeleter>(
        __int64 a1)
{
  return wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::_Delete(a1);
}
