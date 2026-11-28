/*
 * XREFs of sub_18053E0D8 @ 0x18053E0D8
 * Callers:
 *     sub_18053AA20 @ 0x18053AA20 (sub_18053AA20.c)
 * Callees:
 *     sub_180229E90 @ 0x180229E90 (sub_180229E90.c)
 *     sub_180542A5C @ 0x180542A5C (sub_180542A5C.c)
 */

__int64 __fastcall sub_18053E0D8(__int64 a1)
{
  unsigned int v2; // ebx
  void *v3; // rcx

  v2 = 0;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    sub_180229E90(*((_QWORD *)RequestContext + 2), 0xAu, &stru_1806D5F80, *(_QWORD *)(a1 + 88));
  }
  v3 = *(void **)(a1 + 88);
  if ( v3 )
    return (unsigned int)sub_180542A5C(v3);
  return v2;
}
