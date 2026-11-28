/*
 * XREFs of sub_180139F24 @ 0x180139F24
 * Callers:
 *     sub_180139EE4 @ 0x180139EE4 (sub_180139EE4.c)
 * Callees:
 *     sub_180139F6C @ 0x180139F6C (sub_180139F6C.c)
 *     sub_180139FBC @ 0x180139FBC (sub_180139FBC.c)
 *     sub_18013A028 @ 0x18013A028 (sub_18013A028.c)
 */

char sub_180139F24()
{
  char result; // al
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8

  result = byte_180760730;
  if ( !byte_180760730 )
  {
    if ( !(unsigned __int8)sub_180139FBC(L"DesktopSwitchCompleted") )
    {
      if ( !(unsigned __int8)sub_180139F6C(v2, v1, v3) )
        return byte_180760730;
      sub_18013A028();
    }
    result = 1;
    byte_180760730 = 1;
  }
  return result;
}
