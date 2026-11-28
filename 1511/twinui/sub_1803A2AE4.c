/*
 * XREFs of sub_1803A2AE4 @ 0x1803A2AE4
 * Callers:
 *     sub_180397820 @ 0x180397820 (sub_180397820.c)
 *     sub_18039C130 @ 0x18039C130 (sub_18039C130.c)
 *     sub_1803AF0C0 @ 0x1803AF0C0 (sub_1803AF0C0.c)
 * Callees:
 *     sub_1805A6854 @ 0x1805A6854 (sub_1805A6854.c)
 *     sub_1805A6A10 @ 0x1805A6A10 (sub_1805A6A10.c)
 */

bool __fastcall sub_1803A2AE4(_DWORD *a1, __int64 a2, DirectUI::TouchButton *a3)
{
  char v3; // bl
  __int64 v6; // rcx
  int v8; // [rsp+48h] [rbp+10h] BYREF
  INPUT_MESSAGE_SOURCE inputMessageSource; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  v8 = 0;
  if ( !a2 || !(unsigned __int8)sub_1805A6854(a2, &v8) )
  {
    if ( !a3 || !DirectUI::TouchButton::GetPressed(a3) )
      return v3;
    if ( a1[4] || (unsigned int)DirectUI::TouchButton::GetClickDevice(a3) != 3 )
    {
      if ( a1[4] == 3 )
        return (unsigned int)DirectUI::TouchButton::GetClickDevice(a3) == 2;
      return v3;
    }
    if ( GetCurrentInputMessageSource(&inputMessageSource) && inputMessageSource.deviceType != IMDT_MOUSE )
      return v3;
    return 1;
  }
  if ( !a1[4] )
    return 1;
  if ( a1[4] == 3 )
  {
    if ( a1[5] == 1 )
    {
      sub_1805A6A10(v6, a3, a1);
      return 1;
    }
    if ( a1[10] != v8 )
      return 1;
  }
  return v3;
}
