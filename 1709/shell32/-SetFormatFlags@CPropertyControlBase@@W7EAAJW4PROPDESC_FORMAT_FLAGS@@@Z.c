/*
 * XREFs of ?SetFormatFlags@CPropertyControlBase@@W7EAAJW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x180112C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::SetFormatFlags(__int64 a1, int a2)
{
  return CActivatedEventArgsBase::put_NavigationViewId((CActivatedEventArgsBase *)(a1 - 8), a2);
}
