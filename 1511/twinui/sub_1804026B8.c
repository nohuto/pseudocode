/*
 * XREFs of sub_1804026B8 @ 0x1804026B8
 * Callers:
 *     sub_1804028EE @ 0x1804028EE (sub_1804028EE.c)
 * Callees:
 *     sub_18022C430 @ 0x18022C430 (sub_18022C430.c)
 */

void __fastcall sub_1804026B8(unsigned __int16 *a1)
{
  int v1; // edx
  __int64 v2; // r9
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 2) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 2) = 0;
    if ( !UnregisterHotKey(0LL, v1) )
      sub_18022C430((int)retaddr, 306, (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp", v2);
  }
}
