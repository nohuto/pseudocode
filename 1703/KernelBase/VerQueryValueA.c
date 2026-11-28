/*
 * XREFs of VerQueryValueA @ 0x180075B10
 * Callers:
 *     <none>
 * Callees:
 *     VerpQueryValue @ 0x18002847C (VerpQueryValue.c)
 */

BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
  return VerpQueryValue((unsigned __int16 *)pBlock, lpSubBlock, (WCHAR **)lplpBuffer, puLen, 0);
}
