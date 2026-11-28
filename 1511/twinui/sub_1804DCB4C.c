/*
 * XREFs of sub_1804DCB4C @ 0x1804DCB4C
 * Callers:
 *     sub_1804DD0B0 @ 0x1804DD0B0 (sub_1804DD0B0.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_18038E75C @ 0x18038E75C (sub_18038E75C.c)
 */

PVOID *__fastcall sub_1804DCB4C(DirectUI::Element *a1, __int64 a2)
{
  PVOID *result; // rax
  DirectUI::Element *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  result = (PVOID *)sub_18038E75C(*(_QWORD *)(a2 + 16), (__int64 *)&v3);
  if ( (int)result >= 0 )
  {
    result = (PVOID *)sub_180056694(0x20uLL);
    if ( result )
    {
      result[1] = 0LL;
      result[1] = off_18075DB08;
      DirectUI::Element::_PostEvent(v3, (struct DirectUI::Event *)result, 33784);
      result = &RequestContext;
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 1) != 0
        && *((_BYTE *)RequestContext + 105) >= 4u )
      {
        return (PVOID *)sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x17u, (__int64)&unk_1806D2F18);
      }
    }
  }
  return result;
}
