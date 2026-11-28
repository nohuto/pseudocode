/*
 * XREFs of sub_180058464 @ 0x180058464
 * Callers:
 *     sub_180058434 @ 0x180058434 (sub_180058434.c)
 *     sub_180547BE4 @ 0x180547BE4 (sub_180547BE4.c)
 * Callees:
 *     sub_1800584E4 @ 0x1800584E4 (sub_1800584E4.c)
 *     FormatMessageW @ 0x18014B330 (FormatMessageW.c)
 *     LocalFree @ 0x18014BE9E (LocalFree.c)
 */

_WORD *__fastcall sub_180058464(__int64 a1, __int64 a2, va_list *a3)
{
  _WORD *v4; // rax
  void *v5; // rbx
  _WORD *Buffer; // [rsp+68h] [rbp+20h] BYREF

  Buffer = 0LL;
  v4 = (_WORD *)sub_1800584E4();
  v5 = v4;
  if ( v4 )
  {
    if ( *v4 )
    {
      FormatMessageW(0x500u, v4, 0, 0, (LPWSTR)&Buffer, 0, a3);
    }
    else
    {
      Buffer = v4;
      v5 = 0LL;
    }
    LocalFree(v5);
  }
  return Buffer;
}
