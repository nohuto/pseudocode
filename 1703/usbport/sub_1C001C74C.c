/*
 * XREFs of sub_1C001C74C @ 0x1C001C74C
 * Callers:
 *     sub_1C0013F50 @ 0x1C0013F50 (sub_1C0013F50.c)
 *     sub_1C0019580 @ 0x1C0019580 (sub_1C0019580.c)
 *     sub_1C003A308 @ 0x1C003A308 (sub_1C003A308.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C001C74C(int a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    LOBYTE(result) = a1 != 1;
    return (unsigned int)(result + 1);
  }
  return result;
}
