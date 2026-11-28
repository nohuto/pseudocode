/*
 * XREFs of ?get_NavigationViewId@CActivatedEventArgsBase@@UEAAJPEAI@Z @ 0x1800CDEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CActivatedEventArgsBase::get_NavigationViewId(CActivatedEventArgsBase *this, unsigned int *value)
{
  *value = *((_DWORD *)&this->gap8 + 1);
  return 0LL;
}
