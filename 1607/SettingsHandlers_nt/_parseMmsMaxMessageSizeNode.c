/*
 * XREFs of _parseMmsMaxMessageSizeNode @ 0x1802B6264
 * Callers:
 *     _parseMmsConfigurationNode @ 0x1802B6180 (_parseMmsConfigurationNode.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1802B8658 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 */

__int64 __fastcall parseMmsMaxMessageSizeNode(struct IXMLDOMNode *a1, int *a2)
{
  unsigned int NodeStringValue; // eax
  unsigned int v4; // ebx
  wchar_t String[12]; // [rsp+40h] [rbp-28h] BYREF

  *a2 = 0;
  NodeStringValue = XcGetNodeStringValue(a1, L"MBNProfileV4:MmsMaximumMessageSize", String, 0xCuLL, 1, 0LL, 0LL);
  v4 = NodeStringValue;
  if ( NodeStringValue == 1168 )
  {
    *a2 = 0;
    return 0LL;
  }
  else
  {
    if ( !NodeStringValue )
      *a2 = _wtoi(String);
    return v4;
  }
}
