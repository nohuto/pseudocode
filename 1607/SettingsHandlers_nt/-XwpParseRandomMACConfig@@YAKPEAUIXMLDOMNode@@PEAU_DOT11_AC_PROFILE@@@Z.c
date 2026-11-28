/*
 * XREFs of ?XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x1802BA4C8
 * Callers:
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x1802B96F0 (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x1802B82BC (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x1802B83A8 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x1802B8B00 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 */

__int64 __fastcall XwpParseRandomMACConfig(struct IXMLDOMNode *a1, struct _DOT11_AC_PROFILE *a2)
{
  _DWORD *v3; // rdx
  int v4; // eax
  struct IXMLDOMNode *v5; // r9
  unsigned int NodeEnumValue; // edi
  struct IXMLDOMNode *v7; // rcx
  int v9; // [rsp+68h] [rbp+28h] BYREF
  unsigned int v10; // [rsp+70h] [rbp+30h] BYREF
  struct IXMLDOMNode *v11; // [rsp+78h] [rbp+38h] BYREF

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v11);
  v4 = v3[6];
  v3[1] &= ~8u;
  v3[16] = 0;
  v3[6] = v4 & 0xFFFFFFCF | 0x10;
  if ( (unsigned int)XcGetSingleNode(v5, L"WLANProfileV3:MacRandomization", &v11) == 1168 )
  {
    NodeEnumValue = 0;
  }
  else
  {
    v7 = v11;
    *((_DWORD *)a2 + 1) |= 8u;
    NodeEnumValue = XcGetNodeEnumValue(
                      v7,
                      L"WLANProfileV3:enableRandomization",
                      (LPCWSTR *)&off_1802EEA20,
                      4u,
                      &v10,
                      1,
                      0,
                      &v9);
    if ( !NodeEnumValue )
    {
      if ( v9 && v10 )
        *((_DWORD *)a2 + 6) &= ~0x10u;
      NodeEnumValue = XcGetNodeEnumValue(
                        v11,
                        L"WLANProfileV3:randomizeEveryday",
                        (LPCWSTR *)&off_1802EEA20,
                        4u,
                        &v10,
                        1,
                        0,
                        &v9);
      if ( !NodeEnumValue )
      {
        if ( v9 && v10 )
          *((_DWORD *)a2 + 6) |= 0x20u;
        NodeEnumValue = XcGetNodeDWORDValue(
                          v11,
                          L"WLANProfileV3:randomizationSeed",
                          (unsigned int *)a2 + 16,
                          0,
                          0xFFFFFFFF,
                          1,
                          0,
                          &v9);
      }
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v11);
  return NodeEnumValue;
}
