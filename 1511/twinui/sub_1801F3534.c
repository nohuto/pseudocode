/*
 * XREFs of sub_1801F3534 @ 0x1801F3534
 * Callers:
 *     sub_1801F33E0 @ 0x1801F33E0 (sub_1801F33E0.c)
 * Callees:
 *     sub_1801E4E20 @ 0x1801E4E20 (sub_1801E4E20.c)
 */

BOOL __fastcall sub_1801F3534(void *a1)
{
  BOOL result; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  result = ResetEvent(a1);
  if ( !result )
  {
    sub_1801E4E20((int)retaddr, 1105, (int)"internal\\sdk\\inc\\wil\\resource.h");
    __debugbreak();
  }
  return result;
}
