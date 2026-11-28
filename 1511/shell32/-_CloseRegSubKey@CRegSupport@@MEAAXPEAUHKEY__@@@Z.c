/*
 * XREFs of ?_CloseRegSubKey@CRegSupport@@MEAAXPEAUHKEY__@@@Z @ 0x180434520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CRegSupport::_CloseRegSubKey(CRegSupport *this, HKEY a2)
{
  RegCloseKey(a2);
}
