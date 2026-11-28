/*
 * XREFs of ??_GIScenarioCache@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800D0C50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::IScenarioCache *__fastcall Microsoft::Diagnostics::IScenarioCache::`scalar deleting destructor'(
        Microsoft::Diagnostics::IScenarioCache *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioCache::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
