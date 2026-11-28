/*
 * XREFs of VerQueryValueA @ 0x1800704E0
 * Callers:
 *     <none>
 * Callees:
 *     VerpQueryValue @ 0x1800361C8 (VerpQueryValue.c)
 */

BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
  return VerpQueryValue((unsigned __int16 *)pBlock, lpSubBlock, (WCHAR **)lplpBuffer, puLen, 0);
}
