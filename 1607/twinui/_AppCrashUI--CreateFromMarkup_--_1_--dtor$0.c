/*
 * XREFs of _AppCrashUI::CreateFromMarkup_::_1_::dtor$0 @ 0x180482DBB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AppCrashUI::CreateFromMarkup_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::~unique_ptr<DirectUI::Element,SafeElementDeleter>(a2 + 64);
}
