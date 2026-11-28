/*
 * XREFs of ?_ShouldCreateShortcutFromRelaunchProperties@CAppResolver@@AEAAJPEBG000H@Z @ 0x180595C9C
 * Callers:
 *     ?GenerateShortcutFromItemProperties@CAppResolver@@UEAAJPEAUIShellItem2@@PEAPEAUIShellItem@@@Z @ 0x180594050 (-GenerateShortcutFromItemProperties@CAppResolver@@UEAAJPEAUIShellItem2@@PEAPEAUIShellItem@@@Z.c)
 *     ?GenerateShortcutFromWindowProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x180594240 (-GenerateShortcutFromWindowProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppResolver::_ShouldCreateShortcutFromRelaunchProperties(
        CAppResolver *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        int a6)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a6 )
    return 2147749639LL;
  if ( !a2 || !a3 || !a5 )
    return 2147500037LL;
  return result;
}
