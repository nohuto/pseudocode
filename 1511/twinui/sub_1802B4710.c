/*
 * XREFs of sub_1802B4710 @ 0x1802B4710
 * Callers:
 *     sub_1802B6988 @ 0x1802B6988 (sub_1802B6988.c)
 *     sub_1804BA38C @ 0x1804BA38C (sub_1804BA38C.c)
 *     sub_1804BAB84 @ 0x1804BAB84 (sub_1804BAB84.c)
 *     sub_1804D77D4 @ 0x1804D77D4 (sub_1804D77D4.c)
 * Callees:
 *     <none>
 */

__int64 sub_1802B4710(char *Buffer, __int64 a2, const char *a3, ...)
{
  int v3; // edi
  unsigned __int64 v5; // rbx
  int v6; // eax
  va_list ArgList; // [rsp+58h] [rbp+20h] BYREF

  va_start(ArgList, a3);
  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( a2 )
      *Buffer = 0;
  }
  else
  {
    v5 = a2 - 1;
    v3 = 0;
    v6 = vsnprintf(Buffer, a2 - 1, a3, ArgList);
    if ( v6 < 0 || v6 > v5 )
    {
      Buffer[v5] = 0;
      return (unsigned int)-2147024774;
    }
    else if ( v6 == v5 )
    {
      Buffer[v5] = 0;
    }
  }
  return (unsigned int)v3;
}
