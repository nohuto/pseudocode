/*
 * XREFs of ?get_IsForegroundActivation@CActivatedEventArgsBase@@UEAAJPEAE@Z @ 0x180016980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CActivatedEventArgsBase::get_IsForegroundActivation(
        CActivatedEventArgsBase *this,
        unsigned __int8 *a2)
{
  *a2 = *((_BYTE *)this + 57);
  return 0LL;
}
