/*
 * XREFs of sub_1804DCAB4 @ 0x1804DCAB4
 * Callers:
 *     sub_1804DD010 @ 0x1804DD010 (sub_1804DD010.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_18038E75C @ 0x18038E75C (sub_18038E75C.c)
 */

PVOID *__fastcall sub_1804DCAB4(_DWORD *a1, __int64 a2)
{
  PVOID *result; // rax
  DirectUI::Element *v4; // [rsp+38h] [rbp+10h] BYREF

  result = (PVOID *)sub_18038E75C(*(_QWORD *)(a2 + 16), (__int64 *)&v4);
  if ( (int)result >= 0 )
  {
    result = (PVOID *)sub_180056694(0x28uLL);
    if ( result )
    {
      result[1] = 0LL;
      result[1] = off_18075DB10;
      *((_DWORD *)result + 8) = *a1;
      DirectUI::Element::_PostEvent(v4, (struct DirectUI::Event *)result, 33784);
      result = &RequestContext;
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 1) != 0
        && *((_BYTE *)RequestContext + 105) >= 4u )
      {
        return (PVOID *)sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x1Au, (__int64)&unk_1806D2F18);
      }
    }
  }
  return result;
}
