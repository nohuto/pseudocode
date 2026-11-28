/*
 * XREFs of sub_1C0015424 @ 0x1C0015424
 * Callers:
 *     sub_1C0003BE0 @ 0x1C0003BE0 (sub_1C0003BE0.c)
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C0006A08 @ 0x1C0006A08 (sub_1C0006A08.c)
 *     sub_1C0006AE8 @ 0x1C0006AE8 (sub_1C0006AE8.c)
 *     sub_1C0009220 @ 0x1C0009220 (sub_1C0009220.c)
 *     sub_1C00095DC @ 0x1C00095DC (sub_1C00095DC.c)
 *     sub_1C0009E2C @ 0x1C0009E2C (sub_1C0009E2C.c)
 *     sub_1C000AB1C @ 0x1C000AB1C (sub_1C000AB1C.c)
 *     sub_1C000B248 @ 0x1C000B248 (sub_1C000B248.c)
 *     sub_1C000B740 @ 0x1C000B740 (sub_1C000B740.c)
 *     sub_1C00115A0 @ 0x1C00115A0 (sub_1C00115A0.c)
 *     sub_1C0014C44 @ 0x1C0014C44 (sub_1C0014C44.c)
 *     sub_1C0014DB0 @ 0x1C0014DB0 (sub_1C0014DB0.c)
 *     sub_1C00159D4 @ 0x1C00159D4 (sub_1C00159D4.c)
 *     sub_1C0019E88 @ 0x1C0019E88 (sub_1C0019E88.c)
 *     sub_1C00221C0 @ 0x1C00221C0 (sub_1C00221C0.c)
 *     sub_1C0023140 @ 0x1C0023140 (sub_1C0023140.c)
 *     sub_1C003AFA0 @ 0x1C003AFA0 (sub_1C003AFA0.c)
 *     sub_1C003B020 @ 0x1C003B020 (sub_1C003B020.c)
 *     sub_1C003B520 @ 0x1C003B520 (sub_1C003B520.c)
 *     sub_1C003BA30 @ 0x1C003BA30 (sub_1C003BA30.c)
 *     sub_1C003BB20 @ 0x1C003BB20 (sub_1C003BB20.c)
 *     sub_1C003BC80 @ 0x1C003BC80 (sub_1C003BC80.c)
 *     sub_1C003CF24 @ 0x1C003CF24 (sub_1C003CF24.c)
 *     sub_1C0040C00 @ 0x1C0040C00 (sub_1C0040C00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0015424(__int64 a1, int a2)
{
  if ( a1 )
    *(_DWORD *)(a1 + 4) = a2;
  switch ( a2 )
  {
    case -2147483136:
    case -2147482880:
    case -2147482112:
    case -1073739264:
      return 3221225485LL;
    case -1073738240:
      return 3221225659LL;
    case -1073737728:
      return 3221225626LL;
    case -1073713152:
      return 3221225629LL;
    case -1073676288:
      return 3221225760LL;
  }
  return a2 != 0 ? 0xC0000001 : 0;
}
