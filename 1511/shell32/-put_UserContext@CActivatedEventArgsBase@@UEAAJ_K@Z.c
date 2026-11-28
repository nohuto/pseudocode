/*
 * XREFs of ?put_UserContext@CActivatedEventArgsBase@@UEAAJ_K@Z @ 0x180185A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CActivatedEventArgsBase::put_UserContext(CActivatedEventArgsBase *this, __int64 a2)
{
  *((_QWORD *)this + 7) = a2;
  return 0LL;
}
