/*
 * XREFs of VerQueryValueW @ 0x180026DE0
 * Callers:
 *     <none>
 * Callees:
 *     VerpQueryValue @ 0x18002847C (VerpQueryValue.c)
 */

BOOL __stdcall VerQueryValueW(LPCVOID pBlock, LPCWSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
  return VerpQueryValue((_DWORD)pBlock, (_DWORD)lpSubBlock, (_DWORD)lplpBuffer, (_DWORD)puLen, 1);
}
