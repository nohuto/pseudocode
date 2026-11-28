/*
 * XREFs of sub_180289D50 @ 0x180289D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_180287F94 @ 0x180287F94 (sub_180287F94.c)
 *     sub_1802886A8 @ 0x1802886A8 (sub_1802886A8.c)
 *     sub_1802892B0 @ 0x1802892B0 (sub_1802892B0.c)
 */

char __fastcall sub_180289D50(__int64 a1, volatile signed __int32 *a2)
{
  int v3; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  LOBYTE(v3) = sub_1802886A8(a1, a2);
  if ( (_BYTE)v3 )
  {
    LOBYTE(v3) = sub_1802892B0(a1);
    if ( (_BYTE)v3 )
    {
      v3 = sub_180287F94(a1);
      if ( v3 < 0 )
        LOBYTE(v3) = sub_180145174(
                       (int)retaddr,
                       139,
                       (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
                       v3);
    }
  }
  return v3;
}
