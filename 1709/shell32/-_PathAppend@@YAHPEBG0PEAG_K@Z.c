/*
 * XREFs of ?_PathAppend@@YAHPEBG0PEAG_K@Z @ 0x180085934
 * Callers:
 *     ?MakeApplicationsKeyString@@YAXPEBGPEAGK@Z @ 0x1800123D0 (-MakeApplicationsKeyString@@YAXPEBGPEAGK@Z.c)
 *     ?QSOpen2@@YAJPEAUIQuerySource@@PEBG1PEAPEAU1@@Z @ 0x180015C58 (-QSOpen2@@YAJPEAUIQuerySource@@PEBG1PEAPEAU1@@Z.c)
 *     ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z @ 0x1800858C8 (-_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

_BOOL8 __fastcall _PathAppend(const unsigned __int16 *a1, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  return (int)StringCchPrintfW(a3, 260LL, L"%s\\%s", a1, a2) >= 0;
}
