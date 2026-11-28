/*
 * XREFs of wprintf @ 0x1800C32B0
 * Callers:
 *     <none>
 * Callees:
 *     vhwprintf_s @ 0x1800C3114 (vhwprintf_s.c)
 */

int wprintf(const wchar_t *const Format, ...)
{
  va_list va; // [rsp+38h] [rbp+10h] BYREF

  va_start(va, Format);
  return vhwprintf_s((HANDLE)0xFFFFFFF5LL, (wchar_t *)Format, va);
}
