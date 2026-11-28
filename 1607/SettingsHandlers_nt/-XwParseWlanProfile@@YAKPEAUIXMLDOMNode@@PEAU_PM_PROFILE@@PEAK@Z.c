/*
 * XREFs of ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x1802B96F0
 * Callers:
 *     WpParseProfileNode @ 0x1802B91C0 (WpParseProfileNode.c)
 * Callees:
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x1802B83A8 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1802B8658 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x1802B8E14 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     WcFreeDot11ACProfile @ 0x1802B956C (WcFreeDot11ACProfile.c)
 *     ?XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z @ 0x1802B9BAC (-XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z.c)
 *     ?XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x1802B9CE0 (-XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z @ 0x1802BA200 (-XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z.c)
 *     ?XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x1802BA4C8 (-XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x1802BA618 (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x1802BACC8 (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 */

__int64 __fastcall XwParseWlanProfile(struct IXMLDOMNode *a1, struct _PM_PROFILE *a2, unsigned int *a3)
{
  unsigned int NodeStringValue; // esi
  _DWORD *v7; // rax
  int *v8; // r9
  _DWORD *v9; // rdi
  unsigned int v10; // ebx
  unsigned int v11; // eax
  struct _DOT11_MSM_CONNECTIVITY_SETTINGS *v12; // rax
  int v14; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v15; // [rsp+80h] [rbp+18h] BYREF

  if ( a3 )
    *a3 = 0;
  NodeStringValue = XcGetNodeStringValue(a1, L"WLANProfile:name", (unsigned __int16 *)a2 + 12, 0x100uLL, 0, 0LL, 0LL);
  if ( !NodeStringValue )
  {
    v7 = Xc_Process_user_allocate(0x48uLL);
    v9 = v7;
    if ( !v7 )
    {
LABEL_5:
      NodeStringValue = GetLastError();
      goto LABEL_23;
    }
    v7[6] = 5;
    *v7 = 1;
    v7[5] = 4;
    v10 = XwpParseSSIDConfig(a1, (struct _DOT11_AC_PROFILE *)v7, a3, v8);
    v11 = XwpParseHotspot2Config(a1, (struct _DOT11_AC_PROFILE *)v9);
    NodeStringValue = v11;
    if ( !v10 || !v11 )
    {
      NodeStringValue = XcGetNodeEnumValue(
                          a1,
                          L"WLANProfile:connectionType",
                          (LPCWSTR *)&off_18032B510,
                          2u,
                          v9 + 4,
                          0,
                          0,
                          0LL);
      if ( !NodeStringValue )
      {
        NodeStringValue = XcGetNodeEnumValue(
                            a1,
                            L"WLANProfile:connectionMode",
                            (LPCWSTR *)&off_18032B530,
                            2u,
                            &v15,
                            1,
                            1u,
                            &v14);
        if ( !NodeStringValue )
        {
          if ( v14 )
          {
            v9[1] |= 1u;
            if ( !v15 )
              v9[6] &= ~1u;
          }
          NodeStringValue = XcGetNodeEnumValue(
                              a1,
                              L"WLANProfile:autoSwitch",
                              (LPCWSTR *)&off_1802EEA20,
                              4u,
                              &v15,
                              1,
                              1u,
                              &v14);
          if ( !NodeStringValue )
          {
            if ( v14 )
            {
              v9[1] |= 2u;
              if ( !v15 )
                v9[6] &= ~4u;
            }
            v12 = (struct _DOT11_MSM_CONNECTIVITY_SETTINGS *)Xc_Process_user_allocate(0x1C0uLL);
            *((_QWORD *)v9 + 4) = v12;
            if ( !v12 )
              goto LABEL_5;
            NodeStringValue = XwpParseConnectivitySettings(a1, v12);
            if ( !NodeStringValue )
            {
              NodeStringValue = XwpParseSecuritySettings(
                                  a1,
                                  (struct _DOT11_MSM_SECURITY_SETTINGS *)(*((_QWORD *)v9 + 4) + 416LL),
                                  a3);
              if ( !NodeStringValue )
              {
                NodeStringValue = XwpParseIHVSettings(a1, *((struct _DOT11_MSM_PROFILE **)v9 + 4));
                if ( !NodeStringValue )
                {
                  NodeStringValue = XwpParseRandomMACConfig(a1, (struct _DOT11_AC_PROFILE *)v9);
                  if ( !NodeStringValue )
                  {
                    *((_QWORD *)a2 + 69) = v9;
LABEL_23:
                    if ( !NodeStringValue )
                      return NodeStringValue;
                  }
                }
              }
            }
          }
        }
      }
    }
    if ( v9 )
      WcFreeDot11ACProfile(v9);
  }
  return NodeStringValue;
}
