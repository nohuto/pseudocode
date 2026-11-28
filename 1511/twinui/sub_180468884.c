/*
 * XREFs of sub_180468884 @ 0x180468884
 * Callers:
 *     sub_18046DA64 @ 0x18046DA64 (sub_18046DA64.c)
 * Callees:
 *     sub_1804683A8 @ 0x1804683A8 (sub_1804683A8.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 sub_180468884(__int64 a1, __int64 a2, int a3, ...)
{
  int v3; // ebx
  DirectUI::Element *v4; // rdi
  DirectUI::Element *v5; // rbx
  DirectUI::Element *v7; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  DirectUI::Element **v9; // [rsp+60h] [rbp+28h]
  va_list va1; // [rsp+68h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v7 = va_arg(va1, DirectUI::Element *);
  v9 = va_arg(va1, DirectUI::Element **);
  v3 = sub_180548304((unsigned int)&stru_18075D910, (unsigned int)L"uncbar", 0, a3, 0LL, (__int64)va);
  if ( v3 >= 0 )
  {
    v4 = v7;
    v5 = 0LL;
    if ( v7 )
    {
      if ( (unsigned int)sub_1804683A8((__int64)v7) )
        v5 = v4;
      v4 = v7;
    }
    *v9 = v5;
    if ( v5 )
    {
      return 0;
    }
    else
    {
      v3 = -2147467259;
      DirectUI::Element::Destroy(v4, 1);
    }
  }
  return (unsigned int)v3;
}
