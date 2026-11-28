/*
 * XREFs of sub_180301F6C @ 0x180301F6C
 * Callers:
 *     sub_180302098 @ 0x180302098 (sub_180302098.c)
 *     sub_180302358 @ 0x180302358 (sub_180302358.c)
 *     sub_180302754 @ 0x180302754 (sub_180302754.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180301F6C(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // rax
  unsigned int v4; // ecx

  if ( a2 < a1 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v3 = a2 - a1;
    v4 = 0;
    *a3 = v3;
  }
  return v4;
}
