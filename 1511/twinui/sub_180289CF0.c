/*
 * XREFs of sub_180289CF0 @ 0x180289CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_180287708 @ 0x180287708 (sub_180287708.c)
 *     sub_1802891E8 @ 0x1802891E8 (sub_1802891E8.c)
 */

char __fastcall sub_180289CF0(__int64 a1, volatile signed __int32 *a2)
{
  int v4; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  LOBYTE(v4) = sub_1802891E8(a1, a2);
  if ( (_BYTE)v4 )
  {
    v4 = sub_180287708(a1, (__int64)a2);
    if ( v4 < 0 )
      LOBYTE(v4) = sub_180145174(
                     (int)retaddr,
                     129,
                     (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
                     v4);
  }
  return v4;
}
