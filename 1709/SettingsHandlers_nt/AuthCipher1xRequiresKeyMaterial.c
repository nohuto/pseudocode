/*
 * XREFs of AuthCipher1xRequiresKeyMaterial @ 0x18024338C
 * Callers:
 *     ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x18021AA94 (-XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     XwpParseAPSecuritySettings @ 0x18021B8B8 (XwpParseAPSecuritySettings.c)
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
