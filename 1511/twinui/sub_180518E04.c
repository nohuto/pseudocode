/*
 * XREFs of sub_180518E04 @ 0x180518E04
 * Callers:
 *     sub_180519204 @ 0x180519204 (sub_180519204.c)
 * Callees:
 *     sub_180007090 @ 0x180007090 (sub_180007090.c)
 *     sub_180047870 @ 0x180047870 (sub_180047870.c)
 *     sub_180111418 @ 0x180111418 (sub_180111418.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_180518B30 @ 0x180518B30 (sub_180518B30.c)
 *     sub_180518D48 @ 0x180518D48 (sub_180518D48.c)
 *     sub_18051ACE0 @ 0x18051ACE0 (sub_18051ACE0.c)
 */

__int64 __fastcall sub_180518E04(__int64 a1)
{
  int v2; // eax
  __int64 result; // rax
  int v4; // edx
  __int64 v5; // rcx
  int v6; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  sub_180518D48(a1, *(_BYTE *)(a1 + 648));
  if ( *(_BYTE *)(a1 + 648) && *(_DWORD *)(a1 + 704) == 5 )
  {
    v2 = sub_180007090(a1, 1, 6);
    if ( v2 < 0 )
      sub_180145174((int)retaddr, 673, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp", v2);
    result = sub_180047870();
    if ( (int)result < 0 )
    {
      v4 = 676;
      return sub_180145174(
               (int)retaddr,
               v4,
               (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
               result);
    }
  }
  else
  {
    result = sub_180111418(a1);
    if ( (_BYTE)result )
    {
      v6 = sub_180518B30(v5);
      if ( v6 < 0 )
        sub_180145174((int)retaddr, 680, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp", v6);
      result = sub_18051ACE0(*(unsigned int *)(a1 + 160));
      if ( (int)result < 0 )
      {
        v4 = 681;
        return sub_180145174(
                 (int)retaddr,
                 v4,
                 (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
                 result);
      }
    }
  }
  return result;
}
