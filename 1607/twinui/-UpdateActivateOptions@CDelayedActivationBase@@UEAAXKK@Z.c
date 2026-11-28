/*
 * XREFs of ?UpdateActivateOptions@CDelayedActivationBase@@UEAAXKK@Z @ 0x1801DCB20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDelayedActivationBase::UpdateActivateOptions(CDelayedActivationBase *this, int a2, int a3)
{
  *((_DWORD *)this + 4) = a3 & a2 | *((_DWORD *)this + 4) & ~a2;
}
