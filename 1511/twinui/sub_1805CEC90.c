/*
 * XREFs of sub_1805CEC90 @ 0x1805CEC90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 */

PVOID *__fastcall sub_1805CEC90(__int64 a1)
{
  PVOID *result; // rax

  PostMessageW(*(HWND *)(a1 + 8), 0x469u, 0LL, 0LL);
  result = &RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    return (PVOID *)sub_18021D04C(*((_QWORD *)RequestContext + 12), 0xCu, (__int64)&stru_1806DCAB0);
  }
  return result;
}
