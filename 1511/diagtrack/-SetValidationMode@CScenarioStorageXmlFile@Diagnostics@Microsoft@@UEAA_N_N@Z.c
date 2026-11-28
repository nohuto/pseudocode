/*
 * XREFs of ?SetValidationMode@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAA_N_N@Z @ 0x18008CB50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::SetValidationMode(
        Microsoft::Diagnostics::CScenarioStorageXmlFile *this,
        char a2)
{
  *((_BYTE *)this + 64) = a2;
  return a2;
}
