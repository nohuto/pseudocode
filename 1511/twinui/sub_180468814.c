/*
 * XREFs of sub_180468814 @ 0x180468814
 * Callers:
 *     sub_180468914 @ 0x180468914 (sub_180468914.c)
 * Callees:
 *     sub_180468D64 @ 0x180468D64 (sub_180468D64.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 sub_180468814(int a1, int a2, __int64 a3, ...)
{
  int v3; // ebx
  __int64 v4; // rax
  DirectUI::Element *v6; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  __int64 *v8; // [rsp+60h] [rbp+28h]
  va_list va1; // [rsp+68h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v6 = va_arg(va1, DirectUI::Element *);
  v8 = va_arg(va1, __int64 *);
  v3 = sub_180548304((unsigned int)&stru_18075D910, a1, a2, 0, 0LL, (__int64)va);
  if ( v3 >= 0 )
  {
    v4 = sub_180468D64(v6);
    *v8 = v4;
    if ( v4 )
    {
      return 0;
    }
    else
    {
      v3 = -2147467259;
      DirectUI::Element::Destroy(v6, 1);
    }
  }
  return (unsigned int)v3;
}
