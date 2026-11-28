/*
 * XREFs of sub_18013399C @ 0x18013399C
 * Callers:
 *     sub_180001F10 @ 0x180001F10 (sub_180001F10.c)
 * Callees:
 *     <none>
 */

WCHAR *sub_18013399C()
{
  WCHAR *result; // rax

  qword_18075F9F0 = 0LL;
  InitializeCriticalSection(&stru_18075F9C8);
  result = &word_18075F7C0;
  word_18075F7C0 = 0;
  return result;
}
