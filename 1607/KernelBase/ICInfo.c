/*
 * XREFs of ICInfo @ 0x18007DE70
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

BOOL __stdcall ICInfo(DWORD fccType, DWORD fccHandler, ICINFO *lpicinfo)
{
  memset_0(lpicinfo, 0, sizeof(ICINFO));
  return 0;
}
