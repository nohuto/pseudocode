/*
 * XREFs of sub_180289C00 @ 0x180289C00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_180287708 @ 0x180287708 (sub_180287708.c)
 *     sub_180287F94 @ 0x180287F94 (sub_180287F94.c)
 *     sub_1802886A8 @ 0x1802886A8 (sub_1802886A8.c)
 *     sub_1802891E8 @ 0x1802891E8 (sub_1802891E8.c)
 *     sub_1802892B0 @ 0x1802892B0 (sub_1802892B0.c)
 */

char __fastcall sub_180289C00(__int64 a1, volatile signed __int32 *a2)
{
  int v4; // eax
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( sub_1802886A8(a1, a2) && sub_1802892B0(a1) )
  {
    v4 = sub_180287F94(a1);
    if ( v4 < 0 )
    {
      v5 = 150;
LABEL_8:
      LOBYTE(v4) = sub_180145174(
                     (int)retaddr,
                     v5,
                     (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
                     v4);
    }
  }
  else
  {
    LOBYTE(v4) = sub_1802891E8(a1, a2);
    if ( (_BYTE)v4 )
    {
      v4 = sub_180287708(a1, (__int64)a2);
      if ( v4 < 0 )
      {
        v5 = 154;
        goto LABEL_8;
      }
    }
  }
  return v4;
}
