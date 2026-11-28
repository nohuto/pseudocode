/*
 * XREFs of ?s_CompareUsers@COtherUserEnumerator@@CAHPEBG0_J@Z @ 0x1802F9720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall COtherUserEnumerator::s_CompareUsers(LPCWSTR pszStr1, LPCWSTR pszStr2)
{
  return StrCmpICW(pszStr1, pszStr2);
}
