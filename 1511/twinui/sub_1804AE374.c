/*
 * XREFs of sub_1804AE374 @ 0x1804AE374
 * Callers:
 *     sub_1804ADEB8 @ 0x1804ADEB8 (sub_1804ADEB8.c)
 *     sub_1804AE394 @ 0x1804AE394 (sub_1804AE394.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804AE374(__int64 a1)
{
  *(_BYTE *)(*(_QWORD *)(a1 + 192) + 232LL) = 1;
  return sub_1804B0758(*(_QWORD *)(a1 + 192));
}
