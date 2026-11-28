/*
 * XREFs of sub_18005B8CC @ 0x18005B8CC
 * Callers:
 *     sub_18005B7D8 @ 0x18005B7D8 (sub_18005B7D8.c)
 *     sub_1801E4D40 @ 0x1801E4D40 (sub_1801E4D40.c)
 *     sub_1803073F4 @ 0x1803073F4 (sub_1803073F4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18005B8CC(wchar_t *Buffer, __int64 a2, const wchar_t *a3, va_list a4)
{
  int v5; // esi
  unsigned __int64 v6; // rbx
  int v7; // eax

  v5 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 < 0 )
  {
    if ( a2 )
      *Buffer = 0;
  }
  else
  {
    v6 = a2 - 1;
    v5 = 0;
    v7 = vsnwprintf(Buffer, a2 - 1, a3, a4);
    if ( v7 < 0 || v7 > v6 )
    {
      Buffer[v6] = 0;
      return (unsigned int)-2147024774;
    }
    else if ( v7 == v6 )
    {
      Buffer[v6] = 0;
    }
  }
  return (unsigned int)v5;
}
