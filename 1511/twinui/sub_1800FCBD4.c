/*
 * XREFs of sub_1800FCBD4 @ 0x1800FCBD4
 * Callers:
 *     sub_1800FCA80 @ 0x1800FCA80 (sub_1800FCA80.c)
 *     sub_1800FCB44 @ 0x1800FCB44 (sub_1800FCB44.c)
 * Callees:
 *     sub_1800FCC40 @ 0x1800FCC40 (sub_1800FCC40.c)
 */

__int64 __fastcall sub_1800FCBD4(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800FCC40(v1);
  }
  return result;
}
