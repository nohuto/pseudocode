/*
 * XREFs of ?get_NavigationViewId@CActivatedEventArgsBase@@UEAAJPEAI@Z @ 0x1800D29A0
 * Callers:
 *     ?GetFormatFlags@CPropertyControlBase@@W7EAAJPEAW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x180112AB0 (-GetFormatFlags@CPropertyControlBase@@W7EAAJPEAW4PROPDESC_FORMAT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CActivatedEventArgsBase::get_NavigationViewId(CActivatedEventArgsBase *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 19);
  return 0LL;
}
