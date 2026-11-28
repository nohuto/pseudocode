/*
 * XREFs of ??_GCStartTraceAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012A6D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1IAction@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E006C (--1IAction@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CStartTraceAction *__fastcall Microsoft::Diagnostics::CStartTraceAction::`scalar deleting destructor'(
        Microsoft::Diagnostics::CStartTraceAction *this,
        char a2)
{
  Microsoft::Diagnostics::IAction::~IAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
