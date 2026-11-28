/*
 * XREFs of sub_180317B30 @ 0x180317B30
 * Callers:
 *     sub_18030EA50 @ 0x18030EA50 (sub_18030EA50.c)
 *     sub_180310CE0 @ 0x180310CE0 (sub_180310CE0.c)
 *     sub_180311B10 @ 0x180311B10 (sub_180311B10.c)
 *     sub_1803121C0 @ 0x1803121C0 (sub_1803121C0.c)
 * Callees:
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180309FEC @ 0x180309FEC (sub_180309FEC.c)
 */

__int64 __fastcall sub_180317B30(__int64 a1, int a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  int v8; // [rsp+38h] [rbp+10h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v8 = a2;
  *a3 = 0LL;
  if ( !sub_18030546C(a1) )
    return 2147500037LL;
  v6 = sub_18030546C(a1);
  result = sub_1802EE768(v6 + 216, (__int64)&v8, &v9);
  if ( (int)result >= 0 )
  {
    if ( v9 )
    {
      v7 = sub_180309FEC(v9);
      *a3 = v7;
      return v7 == 0 ? 0x8000FFFF : 0;
    }
    else
    {
      return 2147647531LL;
    }
  }
  return result;
}
