/*
 * XREFs of sub_1805CD090 @ 0x1805CD090
 * Callers:
 *     <none>
 * Callees:
 *     sub_18038E75C @ 0x18038E75C (sub_18038E75C.c)
 *     sub_1805CCA20 @ 0x1805CCA20 (sub_1805CCA20.c)
 *     sub_1805CCBA8 @ 0x1805CCBA8 (sub_1805CCBA8.c)
 *     sub_1805CD564 @ 0x1805CD564 (sub_1805CD564.c)
 */

int __fastcall sub_1805CD090(__int64 a1)
{
  int result; // eax
  void *v3; // rcx
  struct DirectUI::Element *v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  result = sub_18038E75C(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), &v5);
  if ( result >= 0 )
  {
    result = sub_1805CCBA8(v5, &v4);
    if ( result >= 0 )
    {
      sub_1805CD564(*(_QWORD *)(a1 + 16), v4, *(unsigned int *)(a1 + 8));
      result = sub_1805CCA20(v4);
    }
  }
  v3 = *(void **)(a1 + 32);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
