/*
 * XREFs of sub_18048FEE8 @ 0x18048FEE8
 * Callers:
 *     sub_18048FE80 @ 0x18048FE80 (sub_18048FE80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18048FEE8(wchar_t *a1, __int64 a2, __int64 *a3, const wchar_t *a4, va_list Args)
{
  __int64 v6; // rbx
  unsigned int v8; // ebp
  int v9; // eax

  v6 = 2047LL;
  v8 = 0;
  v9 = vsnwprintf(a1, 0x7FFuLL, a4, Args);
  if ( v9 < 0 || (unsigned __int64)v9 > 0x7FF )
  {
    v8 = -2147024774;
  }
  else if ( v9 != 2047LL )
  {
    v6 = v9;
    goto LABEL_7;
  }
  a1[2047] = 0;
LABEL_7:
  if ( a3 )
    *a3 = v6;
  return v8;
}
