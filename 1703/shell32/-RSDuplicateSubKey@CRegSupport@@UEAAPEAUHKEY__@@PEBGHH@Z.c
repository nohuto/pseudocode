/*
 * XREFs of ?RSDuplicateSubKey@CRegSupport@@UEAAPEAUHKEY__@@PEBGHH@Z @ 0x1803C0010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HKEY __fastcall CRegSupport::RSDuplicateSubKey(CRegSupport *this, const unsigned __int16 *a2, int a3, int a4)
{
  return CRegSupport::_GetSubKey(this, a2, a3, a4 != 0);
}
