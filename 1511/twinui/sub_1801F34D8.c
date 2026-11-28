/*
 * XREFs of sub_1801F34D8 @ 0x1801F34D8
 * Callers:
 *     sub_180131460 @ 0x180131460 (sub_180131460.c)
 *     sub_180131700 @ 0x180131700 (sub_180131700.c)
 *     sub_1801318B8 @ 0x1801318B8 (sub_1801318B8.c)
 *     sub_180177170 @ 0x180177170 (sub_180177170.c)
 *     sub_1801E0DD0 @ 0x1801E0DD0 (sub_1801E0DD0.c)
 *     sub_1801F3490 @ 0x1801F3490 (sub_1801F3490.c)
 *     sub_180402900 @ 0x180402900 (sub_180402900.c)
 *     sub_1804F3DD4 @ 0x1804F3DD4 (sub_1804F3DD4.c)
 * Callees:
 *     sub_1801E4E20 @ 0x1801E4E20 (sub_1801E4E20.c)
 */

BOOL __fastcall sub_1801F34D8(void *a1)
{
  BOOL result; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  result = CloseHandle(a1);
  if ( !result )
  {
    sub_1801E4E20((int)retaddr, 1108, (int)"internal\\sdk\\inc\\wil\\resource.h");
    __debugbreak();
  }
  return result;
}
