/*
 * XREFs of sub_1804B32BC @ 0x1804B32BC
 * Callers:
 *     sub_1804B2A2C @ 0x1804B2A2C (sub_1804B2A2C.c)
 * Callees:
 *     sub_1804B3220 @ 0x1804B3220 (sub_1804B3220.c)
 */

int __fastcall sub_1804B32BC(DirectUI::Element **a1, char a2)
{
  int result; // eax

  result = 0;
  if ( (a2 & 1) == 0
    || (result = sub_1804B3220((DirectUI::Element *)a1, (__int64)L"eReconnectButton", a1 + 36), result >= 0) )
  {
    if ( (a2 & 4) != 0 )
      result = sub_1804B3220((DirectUI::Element *)a1, (__int64)L"eViewButton", a1 + 38);
    if ( result >= 0 )
    {
      if ( (a2 & 8) != 0 )
        result = sub_1804B3220((DirectUI::Element *)a1, (__int64)L"eManageButton", a1 + 39);
      if ( result >= 0 )
      {
        if ( (a2 & 2) != 0 )
          result = sub_1804B3220((DirectUI::Element *)a1, (__int64)L"eRemoveButton", a1 + 37);
        if ( result >= 0 && (a2 & 0x10) != 0 )
          return sub_1804B3220((DirectUI::Element *)a1, (__int64)L"eMoreButton", a1 + 40);
      }
    }
  }
  return result;
}
