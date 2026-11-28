/*
 * XREFs of sub_180384ADC @ 0x180384ADC
 * Callers:
 *     sub_180384A50 @ 0x180384A50 (sub_180384A50.c)
 *     sub_180384B50 @ 0x180384B50 (sub_180384B50.c)
 *     sub_180384C30 @ 0x180384C30 (sub_180384C30.c)
 *     sub_18038B504 @ 0x18038B504 (sub_18038B504.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18033E58C @ 0x18033E58C (sub_18033E58C.c)
 */

__int64 *__fastcall sub_180384ADC(__int64 *a1)
{
  unsigned __int64 i; // rbx
  void *v3; // rcx

  for ( i = 0LL; i < a1[8]; ++i )
  {
    v3 = *(void **)(a1[7] + 8 * i);
    if ( v3 )
      sub_18033E58C(v3);
  }
  sub_1801E312C((__int64)(a1 + 7));
  sub_1801E312C((__int64)(a1 + 7));
  sub_180008184(a1 + 3);
  sub_1800C57DC((__int64)a1);
  operator delete(a1);
  return a1;
}
