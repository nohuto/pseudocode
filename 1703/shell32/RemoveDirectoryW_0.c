/*
 * XREFs of RemoveDirectoryW_0 @ 0x180108D6C
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x1804AE2EC (_anonymous_namespace_--Remover--DeleteDirectory.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall RemoveDirectoryW_0(LPCWSTR lpPathName)
{
  return RemoveDirectoryW(lpPathName);
}
