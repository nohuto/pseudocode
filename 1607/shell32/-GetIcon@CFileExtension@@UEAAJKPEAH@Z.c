/*
 * XREFs of ?GetIcon@CFileExtension@@UEAAJKPEAH@Z @ 0x180369640
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureIconIndex@CFileExtension@@IEAAJHH_NGPEAH@Z @ 0x18014F058 (-_EnsureIconIndex@CFileExtension@@IEAAJHH_NGPEAH@Z.c)
 */

__int64 __fastcall CFileExtension::GetIcon(CFileExtension *this, unsigned __int8 a2, int *a3)
{
  return CFileExtension::_EnsureIconIndex(this, (a2 >> 5) & 1, 0, 0, 0, a3);
}
