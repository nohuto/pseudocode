/*
 * XREFs of ?GetStandardParsingFlags@CShellUrl@@UEAAKH@Z @ 0x1802D2E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellUrl::GetStandardParsingFlags(CShellUrl *this, int a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2
    && !SHRegGetBoolValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Band\\Address",
          L"Use Path",
          1) )
  {
    v2 = 8;
  }
  if ( SHRegGetBoolValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Band\\Address",
         L"AutoCorrect",
         1) )
  {
    v2 |= 0x10u;
  }
  return v2;
}
