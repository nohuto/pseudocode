/*
 * XREFs of SHCreateLinks @ 0x1801FC530
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateLinksEx @ 0x1801FC560 (SHCreateLinksEx.c)
 */

__int64 __fastcall SHCreateLinks(HWND a1, __int64 a2, __int64 a3, unsigned int a4)
{
  return SHCreateLinksEx(a1, a4, 0LL, 0);
}
