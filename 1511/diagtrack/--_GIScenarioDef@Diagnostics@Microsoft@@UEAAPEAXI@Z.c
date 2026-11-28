/*
 * XREFs of ??_GIScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800CACC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::IScenarioDef *__fastcall Microsoft::Diagnostics::IScenarioDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::IScenarioDef *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioDef::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
