/*
 * XREFs of ??_GCStartTraceAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F07A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1IAction@Diagnostics@Microsoft@@UEAA@XZ @ 0x180086804 (--1IAction@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::CStartTraceAction::`scalar deleting destructor'(void **this, char a2)
{
  Microsoft::Diagnostics::IAction::~IAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
