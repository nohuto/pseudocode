/*
 * XREFs of ?SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z @ 0x180002560
 * Callers:
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x1800024A8 (-SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z.c)
 *     ?SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800BD714 (-SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AN.c)
 * Callees:
 *     RegSetValueExW @ 0x180028900 (RegSetValueExW.c)
 */

LSTATUS __fastcall Common::RegistryKey::SetValue(
        HKEY *this,
        const unsigned __int16 *a2,
        const BYTE *lpData,
        DWORD cbData,
        DWORD dwType)
{
  LSTATUS result; // eax

  result = RegSetValueExW(*this, a2, 0, dwType, lpData, cbData);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
