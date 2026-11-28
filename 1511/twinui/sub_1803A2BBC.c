/*
 * XREFs of sub_1803A2BBC @ 0x1803A2BBC
 * Callers:
 *     sub_1803A3000 @ 0x1803A3000 (sub_1803A3000.c)
 *     sub_1803A3144 @ 0x1803A3144 (sub_1803A3144.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803A2BBC(int a1, __int64 a2, int a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 >= 0 )
  {
    result = (unsigned int)a1;
    if ( a1 > a3 )
      return (unsigned int)a3;
  }
  return result;
}
