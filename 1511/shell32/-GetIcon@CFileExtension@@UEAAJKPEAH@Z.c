/*
 * XREFs of ?GetIcon@CFileExtension@@UEAAJKPEAH@Z @ 0x1803BEA90
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureIconIndex@CFileExtension@@IEAAJHHGPEAH@Z @ 0x180461330 (-_EnsureIconIndex@CFileExtension@@IEAAJHHGPEAH@Z.c)
 */

__int64 __fastcall CFileExtension::GetIcon(CFileExtension *this, unsigned __int8 a2, int *a3)
{
  return CFileExtension::_EnsureIconIndex(this, (a2 >> 5) & 1, 0, 0, a3);
}
