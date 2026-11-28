/*
 * XREFs of ?put_NavigationViewId@CActivatedEventArgsBase@@UEAAJI@Z @ 0x1800D2990
 * Callers:
 *     ?SetFormatFlags@CPropertyControlBase@@W7EAAJW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x180112C50 (-SetFormatFlags@CPropertyControlBase@@W7EAAJW4PROPDESC_FORMAT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CActivatedEventArgsBase::put_NavigationViewId(CActivatedEventArgsBase *this, int a2)
{
  *((_DWORD *)this + 19) = a2;
  return 0LL;
}
