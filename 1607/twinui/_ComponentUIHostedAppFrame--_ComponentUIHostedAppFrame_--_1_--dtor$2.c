/*
 * XREFs of _ComponentUIHostedAppFrame::_ComponentUIHostedAppFrame_::_1_::dtor$2 @ 0x180480D1A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIHostedAppFrame::_ComponentUIHostedAppFrame_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::~unique_ptr<DirectUI::Element,SafeElementDeleter>(*(_QWORD *)(a2 + 64) + 136LL);
}
