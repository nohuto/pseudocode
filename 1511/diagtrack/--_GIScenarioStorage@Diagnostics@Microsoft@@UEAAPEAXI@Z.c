/*
 * XREFs of ??_GIScenarioStorage@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800C9930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::IScenarioStorage *__fastcall Microsoft::Diagnostics::IScenarioStorage::`scalar deleting destructor'(
        Microsoft::Diagnostics::IScenarioStorage *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioStorage::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
