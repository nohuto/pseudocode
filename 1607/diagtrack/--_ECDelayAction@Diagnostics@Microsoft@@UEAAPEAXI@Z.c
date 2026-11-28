/*
 * XREFs of ??_ECDelayAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180133DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1IAction@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E006C (--1IAction@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CDelayAction *__fastcall Microsoft::Diagnostics::CDelayAction::`vector deleting destructor'(
        Microsoft::Diagnostics::CDelayAction *this,
        char a2)
{
  Microsoft::Diagnostics::IAction::~IAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
