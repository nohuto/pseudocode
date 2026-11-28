/*
 * XREFs of sub_1805C4F18 @ 0x1805C4F18
 * Callers:
 *     sub_180341B80 @ 0x180341B80 (sub_180341B80.c)
 *     sub_1805AA3F0 @ 0x1805AA3F0 (sub_1805AA3F0.c)
 *     sub_1805B8C90 @ 0x1805B8C90 (sub_1805B8C90.c)
 *     sub_1805C2F60 @ 0x1805C2F60 (sub_1805C2F60.c)
 *     sub_1805C3030 @ 0x1805C3030 (sub_1805C3030.c)
 *     sub_1805C3100 @ 0x1805C3100 (sub_1805C3100.c)
 * Callees:
 *     sub_1805C4E40 @ 0x1805C4E40 (sub_1805C4E40.c)
 *     sub_1805C519C @ 0x1805C519C (sub_1805C519C.c)
 */

__int64 __fastcall sub_1805C4F18(__int64 a1, __int64 a2)
{
  sub_1805C4E40(a1, a2);
  *(_DWORD *)(a1 + 160) = 0;
  *(_BYTE *)(a1 + 120) = 0;
  sub_1805C519C(a1);
  return a1;
}
