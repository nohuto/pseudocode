/*
 * XREFs of sub_18028C740 @ 0x18028C740
 * Callers:
 *     sub_1800A5670 @ 0x1800A5670 (sub_1800A5670.c)
 * Callees:
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 */

HSTRING_HEADER *__fastcall sub_18028C740(HSTRING_HEADER *hstringHeader, const WCHAR *a2)
{
  unsigned __int64 v3; // rax

  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  if ( v3 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    __debugbreak();
  }
  sub_1800AD4D8(hstringHeader, a2, v3 + 1, v3);
  return hstringHeader;
}
