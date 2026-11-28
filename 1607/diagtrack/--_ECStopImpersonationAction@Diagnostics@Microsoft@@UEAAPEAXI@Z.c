/*
 * XREFs of ??_ECStopImpersonationAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18013FC40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1IAction@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E006C (--1IAction@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CStopImpersonationAction *__fastcall Microsoft::Diagnostics::CStopImpersonationAction::`vector deleting destructor'(
        Microsoft::Diagnostics::CStopImpersonationAction *this,
        char a2)
{
  Microsoft::Diagnostics::IAction::~IAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
