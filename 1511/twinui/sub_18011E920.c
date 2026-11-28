/*
 * XREFs of sub_18011E920 @ 0x18011E920
 * Callers:
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18011E920(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  if ( *a2 == -1317183097 && a2[1] == 1179322631 && a2[2] == -250713951 && a2[3] == -1317923462 )
  {
    *a3 = a1;
    return 0LL;
  }
  else if ( *a2 == -802864655 && a2[1] == 1298463617 && a2[2] == 552940206 && a2[3] == -774134024 )
  {
    *a3 = a1 + 8;
    return 0LL;
  }
  else
  {
    return 2147500034LL;
  }
}
