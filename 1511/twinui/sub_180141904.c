/*
 * XREFs of sub_180141904 @ 0x180141904
 * Callers:
 *     sub_1800B8A10 @ 0x1800B8A10 (sub_1800B8A10.c)
 *     sub_1801E50F8 @ 0x1801E50F8 (sub_1801E50F8.c)
 *     sub_1801E5184 @ 0x1801E5184 (sub_1801E5184.c)
 *     sub_1801E51FC @ 0x1801E51FC (sub_1801E51FC.c)
 *     sub_1801E5274 @ 0x1801E5274 (sub_1801E5274.c)
 *     sub_1801E52D0 @ 0x1801E52D0 (sub_1801E52D0.c)
 *     sub_1801E5340 @ 0x1801E5340 (sub_1801E5340.c)
 *     sub_1801E53D8 @ 0x1801E53D8 (sub_1801E53D8.c)
 *     sub_1801E5434 @ 0x1801E5434 (sub_1801E5434.c)
 *     sub_1801E54B0 @ 0x1801E54B0 (sub_1801E54B0.c)
 *     sub_18054C634 @ 0x18054C634 (sub_18054C634.c)
 * Callees:
 *     sub_180141954 @ 0x180141954 (sub_180141954.c)
 */

FARPROC __fastcall sub_180141904(FARPROC *a1, const CHAR *a2)
{
  HMODULE v4; // rcx
  FARPROC result; // rax

  v4 = hModule;
  if ( hModule || (result = (FARPROC)sub_180141954(), (v4 = hModule) != 0LL) )
  {
    result = GetProcAddress(v4, a2);
    *a1 = result;
  }
  else
  {
    *a1 = 0LL;
  }
  return result;
}
