/*
 * XREFs of SetFileAttributesW_0 @ 0x1801A3ADC
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x18052B8EC (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     _anonymous_namespace_::Remover::DeleteFileW @ 0x18052B964 (_anonymous_namespace_--Remover--DeleteFileW.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SetFileAttributesW_0(LPCWSTR lpFileName, DWORD dwFileAttributes)
{
  return SetFileAttributesW(lpFileName, dwFileAttributes);
}
