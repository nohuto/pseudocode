/*
 * XREFs of sub_1801E3FB4 @ 0x1801E3FB4
 * Callers:
 *     sub_1800BD720 @ 0x1800BD720 (sub_1800BD720.c)
 *     sub_1801DED7C @ 0x1801DED7C (sub_1801DED7C.c)
 *     sub_1803EAD00 @ 0x1803EAD00 (sub_1803EAD00.c)
 *     sub_1803EE7B4 @ 0x1803EE7B4 (sub_1803EE7B4.c)
 *     sub_1803F8C90 @ 0x1803F8C90 (sub_1803F8C90.c)
 *     sub_1803F8DB8 @ 0x1803F8DB8 (sub_1803F8DB8.c)
 *     sub_180525DB0 @ 0x180525DB0 (sub_180525DB0.c)
 *     sub_180525F50 @ 0x180525F50 (sub_180525F50.c)
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 */

__int64 __fastcall sub_1801E3FB4(_QWORD *a1, __int64 a2, volatile signed __int32 **a3, _QWORD *a4)
{
  __int64 v4; // rbx

  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( !(unsigned int)sub_1800C113C(*(volatile signed __int32 **)(*a1 + 8 * v4), *a3) )
  {
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
