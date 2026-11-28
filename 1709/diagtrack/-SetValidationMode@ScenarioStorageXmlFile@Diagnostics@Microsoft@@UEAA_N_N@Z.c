/*
 * XREFs of ?SetValidationMode@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAA_N_N@Z @ 0x1800053B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::ScenarioStorageXmlFile::SetValidationMode(
        Microsoft::Diagnostics::ScenarioStorageXmlFile *this,
        char a2)
{
  *((_BYTE *)this + 104) = a2;
  return a2;
}
