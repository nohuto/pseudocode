/*
 * XREFs of AuthCipher1xRequiresKeyMaterial @ 0x180293D98
 * Callers:
 *     ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x18025E490 (-XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     XwpParseAPSecuritySettings @ 0x18025F2B4 (XwpParseAPSecuritySettings.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AuthCipher1xRequiresKeyMaterial(int a1, int a2, int a3)
{
  __int64 result; // rax

  result = 0LL;
  switch ( a1 )
  {
    case 1:
      if ( a2 == 257 && !a3 )
        return 1LL;
      break;
    case 2:
      return 1LL;
    case 4:
    case 7:
      return 1LL;
  }
  return result;
}
