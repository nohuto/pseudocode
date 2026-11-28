/*
 * XREFs of sub_180258550 @ 0x180258550
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall sub_180258550(CRecycleBinManager **p, void *pData)
{
  SafeRelease<IUnknown>(p + 5);
  return 1LL;
}
