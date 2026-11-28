/*
 * XREFs of ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ @ 0x1800D5DD8
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800D6AE0 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z @ 0x1802D2BF0 (-Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CShellUrl::_CanUseAdvParsing(CShellUrl *this)
{
  int result; // eax

  result = dword_1805EF698;
  if ( dword_1805EF698 == 2 )
  {
    result = SHRegGetBoolValueFromHKCUHKLM(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Band\\Address",
               L"UseShellParsing",
               1);
    dword_1805EF698 = result;
  }
  return result;
}
