/*
 * XREFs of ?put_NavigationViewId@CActivatedEventArgsBase@@UEAAJI@Z @ 0x1800CDED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CActivatedEventArgsBase::put_NavigationViewId(CActivatedEventArgsBase *this, unsigned int value)
{
  *((_DWORD *)&this->gap8 + 1) = value;
  return 0LL;
}
