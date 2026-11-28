/*
 * XREFs of ?_FormattedSetContentString@CProgressDialogUI@@AEAAXPEAVElement@DirectUI@@PEBGH@Z @ 0x18035C280
 * Callers:
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z @ 0x18035C740 (-_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1801E7A0C (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 */

void __fastcall CProgressDialogUI::_FormattedSetContentString(
        CProgressDialogUI *this,
        struct DirectUI::Element *a2,
        char *a3,
        int a4)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( a4 )
  {
    _FormatMessageFromId(0x808Eu, Buffer, 0x104u, a3);
  }
  else if ( (int)StringCchCopyW((char *)Buffer, 260LL, a3) < 0 )
  {
    return;
  }
  DirectUI::Element::SetContentString(a2, Buffer);
}
