/*
 * XREFs of ??$swprintf_s@$0BA@@@YAHAEAY0BA@GPEBGZZ @ 0x18010BF24
 * Callers:
 *     ?AddValueIPv4@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18010BFA8 (-AddValueIPv4@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 * Callees:
 *     vswprintf_s @ 0x180051914 (vswprintf_s.c)
 */

int swprintf_s<16>(wchar_t *a1, const wchar_t *a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0x10uLL, a2, va);
}
