/*
 * XREFs of sub_180289DA0 @ 0x180289DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1802886A8 @ 0x1802886A8 (sub_1802886A8.c)
 *     sub_180289A70 @ 0x180289A70 (sub_180289A70.c)
 */

void __fastcall sub_180289DA0(__int64 a1, volatile signed __int32 *a2)
{
  int v3; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 48) && sub_1802886A8(a1, a2) )
  {
    v3 = sub_180289A70(a1);
    if ( v3 < 0 )
      sub_180145174((int)retaddr, 119, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v3);
  }
}
