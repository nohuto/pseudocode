/*
 * XREFs of VerQueryValueA @ 0x18000F2C0
 * Callers:
 *     <none>
 * Callees:
 *     VerpQueryValue @ 0x1800102D4 (VerpQueryValue.c)
 */

BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
  return VerpQueryValue((_DWORD)pBlock, (_DWORD)lpSubBlock, (_DWORD)lplpBuffer, (_DWORD)puLen, 0);
}
