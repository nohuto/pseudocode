/*
 * XREFs of _parseProfile @ 0x1802448B0
 * Callers:
 *     WwanProfileLoadXml @ 0x180245868 (WwanProfileLoadXml.c)
 * Callees:
 *     ?_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHH@ZPEAUWWAN_PROFILE@@HH@Z @ 0x180244828 (-_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHH@ZPEAUWWAN_PROFILE@@HH@Z.c)
 */

__int64 __fastcall parseProfile(struct IXMLDOMNode *a1, struct WWAN_PROFILE *a2)
{
  __int64 result; // rax

  result = _parseNode(
             a1,
             L"MBNProfileV4:MBNProfileExt",
             0,
             (unsigned int (*)(struct IXMLDOMNode *, void *, int, int))parseRootNodeExt,
             a2,
             0,
             1u);
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result == 1168 )
      return _parseNode(
               a1,
               L"MBNProfile:MBNProfile",
               0,
               (unsigned int (*)(struct IXMLDOMNode *, void *, int, int))parseRootNodeExt,
               a2,
               0,
               0);
  }
  else
  {
    *((_DWORD *)a2 + 1136) = 1;
  }
  return result;
}
