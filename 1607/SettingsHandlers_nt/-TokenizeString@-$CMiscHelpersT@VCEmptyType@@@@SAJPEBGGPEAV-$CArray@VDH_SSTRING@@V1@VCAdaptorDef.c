/*
 * XREFs of ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z @ 0x1802CE47C
 * Callers:
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x1802CE044 (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800723CC (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z @ 0x180078360 (-STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z.c)
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x1800802F0 (--1DH_SSTRING@@QEAA@XZ.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x180080D24 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ??1?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ @ 0x1802CCB08 (--1-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ.c)
 *     ?Insert@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBVDH_SSTRING@@@Z @ 0x1802CD33C (-Insert@-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBVDH_SSTRING@@@Z.c)
 *     ?Swap@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x1802CE3D8 (-Swap@-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::TokenizeString(wchar_t *Src, __int64 a2, int *a3)
{
  int v4; // r14d
  __int64 v6; // r8
  unsigned int v7; // ebx
  wchar_t *v8; // rsi
  wchar_t *v9; // rax
  int v10; // eax
  int v11; // ecx
  _QWORD v13[2]; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v14[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 *v15; // [rsp+70h] [rbp+30h] BYREF

  v13[0] = 0LL;
  v4 = 0;
  v13[1] = 0LL;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v15);
  v7 = 0;
  if ( Src && *Src && v6 )
  {
    v8 = Src;
    do
    {
      if ( !*v8 )
        break;
      SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v15);
      v9 = wcschr(Src, 0x2Cu);
      if ( !v9 )
        break;
      v8 = v9 + 1;
      if ( v9 != (wchar_t *)-2LL )
      {
        do
        {
          if ( *v8 != 44 )
            break;
          ++v8;
        }
        while ( v8 );
      }
      if ( Src != v9 )
      {
        v10 = STRAPI_CreateN(Src, v9 - Src, &v15);
        v7 = v10;
        if ( v10 < 0 )
          goto LABEL_20;
        v10 = CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Insert((__int64)v13, v4, (__int64 *)&v15);
        v7 = v10;
        if ( v10 < 0 )
          goto LABEL_20;
        v4 = HIDWORD(v13[0]);
      }
      Src = v8;
    }
    while ( v8 );
    if ( !Src
      || !*Src
      || (v10 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(Src, (__int64)&v15, v6),
          v7 = v10,
          v10 >= 0)
      && (v10 = CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Insert(
                  (__int64)v13,
                  v4,
                  (__int64 *)&v15),
          v7 = v10,
          v10 >= 0) )
    {
      v14[0] = 0LL;
      v14[1] = 0LL;
      CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Swap((int *)v14, (int *)v13);
      CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Swap((int *)v14, a3);
      CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::~CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>((__int64)v14);
      goto LABEL_23;
    }
LABEL_20:
    v11 = v10;
  }
  else
  {
    v11 = -2147024809;
    v7 = -2147024809;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
LABEL_23:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&v15);
  CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::~CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>((__int64)v13);
  return v7;
}
