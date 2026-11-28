/*
 * XREFs of sub_1803D3078 @ 0x1803D3078
 * Callers:
 *     sub_1803DAE7C @ 0x1803DAE7C (sub_1803DAE7C.c)
 *     sub_1803DCE90 @ 0x1803DCE90 (sub_1803DCE90.c)
 * Callees:
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 */

HSTRING_HEADER *__fastcall sub_1803D3078(HSTRING_HEADER *hstringHeader)
{
  unsigned __int64 v2; // rax

  v2 = -1LL;
  hstringHeader[1].Reserved.Reserved1 = 0LL;
  do
    ++v2;
  while ( aExperiencetoke[v2] );
  if ( v2 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    __debugbreak();
  }
  sub_1800AD4D8(hstringHeader, (PCWSTR)L"ExperienceToken", v2 + 1, v2);
  return hstringHeader;
}
