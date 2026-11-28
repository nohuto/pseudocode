/*
 * XREFs of _generateProfileConditionsNode @ 0x1802B4F70
 * Callers:
 *     _generateRootNode @ 0x1802B5330 (_generateRootNode.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x1802B7548 (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     ?XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAPPING@@KPEAPEAU2@@Z @ 0x1802B78EC (-XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAP.c)
 */

__int64 __fastcall generateProfileConditionsNode(struct IXMLDOMDocument2 *a1, __int64 a2, __int64 a3)
{
  struct IXMLDOMNode *v6; // rdx
  unsigned int v7; // esi
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  struct IXMLDOMNode **v11; // [rsp+38h] [rbp-20h]
  struct IXMLDOMNode *v12; // [rsp+70h] [rbp+18h] BYREF

  if ( !*(_QWORD *)a3 && !*(_DWORD *)(a3 + 8) && !*(_DWORD *)(a3 + 44) && !*(_WORD *)(a3 + 12) )
    return 0LL;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v12);
  v7 = XcAddChildElement(
         a1,
         v6,
         L"ProfileConditionedOn",
         L"http://www.microsoft.com/networking/WWAN/profile/v4",
         0LL,
         &v12);
  if ( !v7
    && (!*(_DWORD *)a3
     || (v7 = XcAddChildElementEnum(
                a1,
                v12,
                L"CellularClass",
                L"http://www.microsoft.com/networking/WWAN/profile/v4",
                *(_DWORD *)a3,
                (const struct _XC_STRING_VALUE_MAPPING *)&off_18044AED0,
                2u,
                v11)) == 0) )
  {
    v8 = *(_DWORD *)(a3 + 4);
    if ( !v8
      || (v7 = XcAddChildElementEnum(
                 a1,
                 v12,
                 L"RATApplicability",
                 L"http://www.microsoft.com/networking/WWAN/profile/v4",
                 v8,
                 (const struct _XC_STRING_VALUE_MAPPING *)&off_18044AEF0,
                 2u,
                 v11)) == 0 )
    {
      v9 = *(_DWORD *)(a3 + 8);
      if ( (!v9
         || (v7 = XcAddChildElementEnum(
                    a1,
                    v12,
                    L"RoamApplicability",
                    L"http://www.microsoft.com/networking/WWAN/profile/v4",
                    v9,
                    (const struct _XC_STRING_VALUE_MAPPING *)&off_18044AF10,
                    6u,
                    v11)) == 0)
        && (!*(_WORD *)(a3 + 12)
         || (v7 = XcAddChildElement(
                    a1,
                    v12,
                    L"IMSI",
                    L"http://www.microsoft.com/networking/WWAN/profile/v4",
                    (const unsigned __int16 *)(a3 + 12),
                    0LL)) == 0) )
      {
        v10 = *(_DWORD *)(a3 + 44);
        if ( v10 )
          v7 = XcAddChildElementEnum(
                 a1,
                 v12,
                 L"IwlanApplicability",
                 L"http://www.microsoft.com/networking/WWAN/profile/v4",
                 v10,
                 (const struct _XC_STRING_VALUE_MAPPING *)&off_18044B060,
                 3u,
                 v11);
      }
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v12);
  return v7;
}
