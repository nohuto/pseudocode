/*
 * XREFs of ?_parseContextNode@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HH@Z @ 0x180258870
 * Callers:
 *     <none>
 * Callees:
 *     _getOptNodeStringValue @ 0x18025870C (_getOptNodeStringValue.c)
 *     ?_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHH@ZPEAUWWAN_PROFILE@@HH@Z @ 0x180258CC8 (-_parseNode@@YAKPEAUIXMLDOMNode@@PEBGHP6AK0PEAXHH@ZPEAUWWAN_PROFILE@@HH@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x18025B364 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 */

unsigned int __fastcall _parseContextNode(struct IXMLDOMNode *a1, struct WWAN_PROFILE *a2, __int64 a3, int a4)
{
  unsigned __int16 *v5; // r8
  const wchar_t *v7; // rdx
  unsigned int result; // eax
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rdx
  const unsigned __int16 *v12; // rdx
  const unsigned __int16 *v13; // rdx
  int v14; // [rsp+68h] [rbp+20h] BYREF

  v5 = (unsigned __int16 *)((char *)a2 + 3216);
  v7 = L"MBNProfileV4:AccessString";
  if ( !a4 )
    v7 = L"MBNProfile:AccessString";
  result = getOptNodeStringValue((__int64)a1, (__int64)v7, v5, 0x65uLL, &v14);
  if ( !result )
  {
    if ( v14 )
      *((_DWORD *)a2 + 802) |= 1u;
    v10 = L"MBNProfileV4:UserLogonCred";
    if ( !a4 )
      v10 = L"MBNProfile:UserLogonCred";
    result = _parseNode(
               a1,
               v10,
               1,
               (unsigned int (*)(struct IXMLDOMNode *, void *, int, int))parseUserLogonCredNode,
               a2,
               0,
               a4);
    if ( !result )
    {
      v11 = L"MBNProfileV4:Compression";
      if ( !a4 )
        v11 = L"MBNProfile:Compression";
      result = XcGetNodeEnumValue(
                 a1,
                 v11,
                 (const struct _XC_STRING_VALUE_MAPPING *)&off_1804018F0,
                 2u,
                 (unsigned int *)a2 + 1112,
                 1,
                 0,
                 0LL);
      if ( !result )
      {
        v12 = L"MBNProfileV4:IPType";
        if ( !a4 )
          v12 = L"MBNProfile:IPType";
        result = XcGetNodeEnumValue(
                   a1,
                   v12,
                   (const struct _XC_STRING_VALUE_MAPPING *)&off_180401A20,
                   5u,
                   (unsigned int *)a2 + 1118,
                   1,
                   0,
                   &v14);
        if ( !result )
        {
          if ( v14 )
            *((_DWORD *)a2 + 802) |= 8u;
          v13 = L"MBNProfileV4:AuthProtocol";
          if ( !a4 )
            v13 = L"MBNProfile:AuthProtocol";
          return XcGetNodeEnumValue(
                   a1,
                   v13,
                   (const struct _XC_STRING_VALUE_MAPPING *)&off_1804019D0,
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
