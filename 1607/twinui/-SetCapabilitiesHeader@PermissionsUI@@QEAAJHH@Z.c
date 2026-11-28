/*
 * XREFs of ?SetCapabilitiesHeader@PermissionsUI@@QEAAJHH@Z @ 0x1805B4D44
 * Callers:
 *     ?_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z @ 0x1805B5878 (-_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x180574A38 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall PermissionsUI::SetCapabilitiesHeader(PermissionsUI *this, int a2, int a3)
{
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rbx
  UINT v9; // edx
  WCHAR Buffer[128]; // [rsp+20h] [rbp-118h] BYREF

  v6 = StrToID(L"eCapabilitiesHeader");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  if ( !Descendent )
    return 2147500037LL;
  if ( a3 )
    v9 = 5522;
  else
    v9 = 5524 - (a2 != 0);
  LoadStringW((HINSTANCE)&_ImageBase, v9, Buffer, 128);
  return DUI_SetElementTextAndAccName(Descendent, (const unsigned __int16 *)Buffer, 0LL);
}
