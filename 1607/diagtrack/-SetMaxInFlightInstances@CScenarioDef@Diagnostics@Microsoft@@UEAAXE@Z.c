/*
 * XREFs of ?SetMaxInFlightInstances@CScenarioDef@Diagnostics@Microsoft@@UEAAXE@Z @ 0x180052FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CScenarioDef::SetMaxInFlightInstances(
        Microsoft::Diagnostics::CScenarioDef *this,
        char a2)
{
  *((_BYTE *)this + 418) = a2;
}
