/*
 * XREFs of _parsePurposeGroupGuidNode @ 0x180244B18
 * Callers:
 *     _parsePurposeGroupsNode @ 0x180244BA0 (_parsePurposeGroupsNode.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x180246C30 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 */

int __fastcall parsePurposeGroupGuidNode(struct IXMLDOMNode *a1, IID *a2)
{
  int result; // eax
  const unsigned __int16 *v4; // [rsp+28h] [rbp-80h]
  int *v5; // [rsp+30h] [rbp-78h]
  OLECHAR sz[40]; // [rsp+40h] [rbp-68h] BYREF

  result = XcGetNodeStringValue(a1, 0LL, (unsigned __int16 *)sz, 0x28uLL, 0, v4, v5);
  if ( !result )
    return IIDFromString(sz, a2) != 0 ? 0x4B6 : 0;
  return result;
}
