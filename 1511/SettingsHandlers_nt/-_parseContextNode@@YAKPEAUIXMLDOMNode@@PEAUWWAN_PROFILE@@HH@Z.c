/*
 * XREFs of ?_parseContextNode@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HH@Z @ 0x1802443E0
 * Callers:
 *     <none>
 * Callees:
 *     _getOptNodeStringValue @ 0x18024427C (_getOptNodeStringValue.c)
 *     ?_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHH@ZPEAUWWAN_PROFILE@@HH@Z @ 0x180244828 (-_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHH@ZPEAUWWAN_PROFILE@@HH@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x180246980 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 */

unsigned int __fastcall _parseContextNode(struct IXMLDOMNode *a1, struct WWAN_PROFILE *a2, __int64 a3, int a4)
{
  const wchar_t *v5; // rdx
  unsigned int result; // eax
  const unsigned __int16 *v9; // rdx
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rdx
  const unsigned __int16 *v12; // rdx
  int v13; // [rsp+68h] [rbp+20h] BYREF

  v5 = L"MBNProfileV4:AccessString";
  if ( !a4 )
    v5 = L"MBNProfile:AccessString";
  result = getOptNodeStringValue((__int64)a1, (__int64)v5, (unsigned __int16 *)a2 + 1608, 0x65uLL, &v13);
  if ( !result )
  {
    if ( v13 )
      *((_DWORD *)a2 + 802) |= 1u;
    v9 = L"MBNProfileV4:UserLogonCred";
    if ( !a4 )
      v9 = L"MBNProfile:UserLogonCred";
    result = _parseNode(
               a1,
               v9,
               1,
               (unsigned int (*)(struct IXMLDOMNode *, void *, int, int))parseUserLogonCredNode,
               a2,
               0,
               a4);
    if ( !result )
    {
      v10 = L"MBNProfileV4:Compression";
      if ( !a4 )
        v10 = L"MBNProfile:Compression";
      result = XcGetNodeEnumValue(
                 a1,
                 v10,
                 (const struct _XC_STRING_VALUE_MAPPING *)&off_18039F6F0,
                 2u,
                 (unsigned int *)a2 + 1112,
                 1,
                 0,
                 0LL);
      if ( !result )
      {
        v11 = L"MBNProfileV4:IPType";
        if ( !a4 )
          v11 = L"MBNProfile:IPType";
        result = XcGetNodeEnumValue(
                   a1,
                   v11,
                   (const struct _XC_STRING_VALUE_MAPPING *)&off_18039F620,
                   5u,
                   (unsigned int *)a2 + 1118,
                   1,
                   0,
                   &v13);
        if ( !result )
        {
          if ( v13 )
            *((_DWORD *)a2 + 802) |= 8u;
          v12 = L"MBNProfileV4:AuthProtocol";
          if ( !a4 )
            v12 = L"MBNProfile:AuthProtocol";
          return XcGetNodeEnumValue(
                   a1,
                   v12,
                   (const struct _XC_STRING_VALUE_MAPPING *)&off_18039F670,
                   5u,
                   (unsigned int *)a2 + 1113,
                   1,
                   0,
                   0LL);
        }
      }
    }
  }
  return result;
}
