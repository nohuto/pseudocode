/*
 * XREFs of sub_1805CA994 @ 0x1805CA994
 * Callers:
 *     sub_1800D00F0 @ 0x1800D00F0 (sub_1800D00F0.c)
 * Callees:
 *     sub_1800D08B0 @ 0x1800D08B0 (sub_1800D08B0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1805CA9E8 @ 0x1805CA9E8 (sub_1805CA9E8.c)
 */

__int64 sub_1805CA994()
{
  int v0; // eax
  unsigned int v1; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( qword_18075FBB0 )
  {
    v0 = sub_1805CA9E8();
    v1 = v0;
    if ( v0 < 0 )
    {
      sub_1800E45D0((int)retaddr, 21, (int)"shell\\twinui\\notifications\\desktopfilter\\lib\\lifetimecontrol.cpp", v0);
      return v1;
    }
    sub_1800D08B0((volatile signed __int32 **)&qword_18075FBB0);
  }
  return 0LL;
}
