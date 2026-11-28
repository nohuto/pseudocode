/*
 * XREFs of ?GetFormatFlags@CPropertyControlBase@@W7EAAJPEAW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x180112AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::GetFormatFlags(__int64 a1, unsigned int *a2)
{
  return CActivatedEventArgsBase::get_NavigationViewId((CActivatedEventArgsBase *)(a1 - 8), a2);
}
