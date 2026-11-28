/*
 * XREFs of sub_180402B90 @ 0x180402B90
 * Callers:
 *     sub_1804030F0 @ 0x1804030F0 (sub_1804030F0.c)
 *     sub_1804F78F0 @ 0x1804F78F0 (sub_1804F78F0.c)
 * Callees:
 *     sub_1801E4E20 @ 0x1801E4E20 (sub_1801E4E20.c)
 */

BOOL __fastcall sub_180402B90(void *a1)
{
  BOOL result; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  result = SetEvent(a1);
  if ( !result )
  {
    sub_1801E4E20((int)retaddr, 1102, (int)"internal\\sdk\\inc\\wil\\resource.h");
    __debugbreak();
  }
  return result;
}
