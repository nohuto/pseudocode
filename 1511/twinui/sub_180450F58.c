/*
 * XREFs of sub_180450F58 @ 0x180450F58
 * Callers:
 *     sub_180450FE8 @ 0x180450FE8 (sub_180450FE8.c)
 * Callees:
 *     sub_18045049C @ 0x18045049C (sub_18045049C.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 sub_180450F58(__int64 a1, int a2, __int64 a3, ...)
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
  v3 = sub_180548304((unsigned int)&stru_18075D910, (unsigned int)L"pickerroot", a2, 0, 0LL, (__int64)va);
  if ( v3 >= 0 )
  {
    v4 = v7;
    v5 = 0LL;
    if ( v7 )
    {
      if ( (unsigned int)sub_18045049C((__int64)v7) )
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
