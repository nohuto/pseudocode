/*
 * XREFs of ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x18004DB84
 * Callers:
 *     _lambda_c96abd92b605b748e9d321ce51cd0c07_::operator() @ 0x18001BC64 (_lambda_c96abd92b605b748e9d321ce51cd0c07_--operator().c)
 * Callees:
 *     RegSetValueExW @ 0x18001F050 (RegSetValueExW.c)
 */

LSTATUS __fastcall Common::RegistryKey::SetStringValue(
        HKEY *this,
        const unsigned __int16 *a2,
        const struct Common::COMMON_STRING *a3)
{
  const BYTE *lpData; // r9
  DWORD cbData; // eax
  LSTATUS result; // eax

  lpData = (const BYTE *)*((_QWORD *)a3 + 1);
  if ( lpData )
    cbData = 2 * *(_DWORD *)a3 + 2;
  else
    cbData = 0;
  result = RegSetValueExW(*this, a2, 0, 1u, lpData, cbData);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
