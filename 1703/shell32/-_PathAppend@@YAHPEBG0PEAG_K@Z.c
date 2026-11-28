/*
 * XREFs of ?_PathAppend@@YAHPEBG0PEAG_K@Z @ 0x1800083FC
 * Callers:
 *     ?MakeApplicationsKeyString@@YAXPEBGPEAGK@Z @ 0x1800068A0 (-MakeApplicationsKeyString@@YAXPEBGPEAGK@Z.c)
 *     ?QSOpen2@@YAJPEAUIQuerySource@@PEBG1PEAPEAU1@@Z @ 0x1800082E0 (-QSOpen2@@YAJPEAUIQuerySource@@PEBG1PEAPEAU1@@Z.c)
 *     ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z @ 0x1800091AC (-_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

_BOOL8 __fastcall _PathAppend(const unsigned __int16 *a1, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  return (int)StringCchPrintfW(a3, 0x104uLL, L"%s\\%s", a1, a2) >= 0;
}
