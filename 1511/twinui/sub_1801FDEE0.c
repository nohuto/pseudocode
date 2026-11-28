/*
 * XREFs of sub_1801FDEE0 @ 0x1801FDEE0
 * Callers:
 *     sub_180200054 @ 0x180200054 (sub_180200054.c)
 *     sub_1802000C4 @ 0x1802000C4 (sub_1802000C4.c)
 *     sub_180200134 @ 0x180200134 (sub_180200134.c)
 *     sub_1803CE40C @ 0x1803CE40C (sub_1803CE40C.c)
 *     sub_1803D128C @ 0x1803D128C (sub_1803D128C.c)
 *     sub_180420A14 @ 0x180420A14 (sub_180420A14.c)
 *     sub_180420A84 @ 0x180420A84 (sub_180420A84.c)
 *     sub_180420AF4 @ 0x180420AF4 (sub_180420AF4.c)
 *     sub_180420B64 @ 0x180420B64 (sub_180420B64.c)
 *     sub_180420BD4 @ 0x180420BD4 (sub_180420BD4.c)
 *     sub_1804673B0 @ 0x1804673B0 (sub_1804673B0.c)
 *     sub_1805028C4 @ 0x1805028C4 (sub_1805028C4.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall sub_1801FDEE0(__int64 a1)
{
  DWORD result; // eax

  result = GetCurrentThreadId();
  if ( result != *(_DWORD *)(a1 + 8) )
  {
    result = GetCurrentThreadId();
    dword_18075F1FC = result;
  }
  return result;
}
