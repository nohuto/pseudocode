/*
 * XREFs of _parseMmsConfigurationNode @ 0x180214F70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _parseMmsMaxMessageSizeNode @ 0x180215050 (_parseMmsMaxMessageSizeNode.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1802179B8 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 */

unsigned int __fastcall parseMmsConfigurationNode(struct IXMLDOMNode *a1, __int64 a2)
{
  _WORD *v2; // rsi
  unsigned int result; // eax
  wchar_t String[8]; // [rsp+40h] [rbp-38h] BYREF

  v2 = (_WORD *)(a2 + 4896);
  result = XcGetNodeStringValue(a1, L"MBNProfileV4:MmscUrl", (unsigned __int16 *)(a2 + 4896), 0x100uLL, 1, 0LL, 0LL);
  if ( result == 1168 )
  {
    *v2 = 0;
  }
  else if ( result )
  {
    return result;
  }
  result = XcGetNodeStringValue(a1, L"MBNProfileV4:MmscPort", String, 6uLL, 1, 0LL, 0LL);
  if ( result == 1168 )
  {
    *(_DWORD *)(a2 + 5408) = 0;
  }
  else
  {
    if ( result )
      return result;
    *(_DWORD *)(a2 + 5408) = _wtoi(String);
  }
  return parseMmsMaxMessageSizeNode(a1, a2 + 5412);
}
