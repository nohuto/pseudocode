/*
 * XREFs of sub_1C00353D4 @ 0x1C00353D4
 * Callers:
 *     sub_1C00357CC @ 0x1C00357CC (sub_1C00357CC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00353D4(char *a1, __int64 a2, __int64 a3, const char *a4, va_list Args)
{
  unsigned int v6; // ebx
  int v7; // eax

  v6 = 0;
  v7 = vsnprintf(a1, 0x3FFuLL, a4, Args);
  if ( v7 < 0 || (unsigned __int64)v7 > 0x3FF )
  {
    a1[1023] = 0;
    return (unsigned int)-2147024774;
  }
  else if ( v7 == 1023LL )
  {
    a1[1023] = 0;
  }
  return v6;
}
