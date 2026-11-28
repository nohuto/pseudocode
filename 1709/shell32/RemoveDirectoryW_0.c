/*
 * XREFs of RemoveDirectoryW_0 @ 0x18010457C
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x1804B0244 (_anonymous_namespace_--Remover--DeleteDirectory.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall RemoveDirectoryW_0(LPCWSTR lpPathName)
{
  return RemoveDirectoryW(lpPathName);
}
