/*
 * XREFs of sub_180468724 @ 0x180468724
 * Callers:
 *     sub_180469E04 @ 0x180469E04 (sub_180469E04.c)
 *     sub_18046D4B4 @ 0x18046D4B4 (sub_18046D4B4.c)
 *     sub_180489700 @ 0x180489700 (sub_180489700.c)
 * Callees:
 *     sub_18038E75C @ 0x18038E75C (sub_18038E75C.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 sub_180468724(int a1, __int64 a2, int a3, ...)
{
  int v3; // ebx
  DirectUI::Element *v5; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  __int64 *v7; // [rsp+60h] [rbp+28h]
  va_list va1; // [rsp+68h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v5 = va_arg(va1, DirectUI::Element *);
  v7 = va_arg(va1, __int64 *);
  v3 = sub_180548304((unsigned int)&stru_18075D910, a1, 0, a3, 0LL, (__int64)va);
  if ( v3 >= 0 )
  {
    v3 = sub_18038E75C((__int64)v5, v7);
    if ( v3 < 0 )
      DirectUI::Element::Destroy(v5, 1);
  }
  return (unsigned int)v3;
}
