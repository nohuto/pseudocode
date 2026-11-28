/*
 * XREFs of VerQueryValueA @ 0x18007BDD0
 * Callers:
 *     <none>
 * Callees:
 *     VerpQueryValue @ 0x1800356E0 (VerpQueryValue.c)
 */

BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
  return VerpQueryValue((unsigned __int16 *)pBlock, lpSubBlock, (WCHAR **)lplpBuffer, puLen, 0);
}
