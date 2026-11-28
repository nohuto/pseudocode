/*
 * XREFs of sub_1801041F0 @ 0x1801041F0
 * Callers:
 *     sub_180103ACC @ 0x180103ACC (sub_180103ACC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801041F0(const RECT *a1, tagRECT *a2)
{
  return !CopyRect(a2, a1 + 6) ? 0x80004005 : 0;
}
