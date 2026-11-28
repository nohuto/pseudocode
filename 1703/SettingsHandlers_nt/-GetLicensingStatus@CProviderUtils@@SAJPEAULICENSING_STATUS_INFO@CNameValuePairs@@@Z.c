/*
 * XREFs of ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x1802686B8
 * Callers:
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x1800936D0 (-GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800937D0 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x180268EF4 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086600 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x18008661C (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180087788 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008A900 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??0?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ @ 0x1800934AC (--0-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ.c)
 *     ??0LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800934BC (--0LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ??1?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ @ 0x1800934E4 (--1-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ.c)
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x180093510 (--1DH_SSTRING@@QEAA@XZ.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x180093518 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ??4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z @ 0x180268470 (--4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?Reset@?$SP@EV?$SP_SLC@E@@@@QEAAXXZ @ 0x18026B600 (-Reset@-$SP@EV-$SP_SLC@E@@@@QEAAXXZ.c)
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x18026C954 (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x18026D658 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CProviderUtils::GetLicensingStatus(struct CNameValuePairs::LICENSING_STATUS_INFO *a1)
{
  int v2; // r8d
  int v3; // edi
  int v4; // ecx
  int LicensingStatusInfo; // eax
  void *v6; // rbx
  unsigned int v7; // edi
  int v8; // eax
  void *Src; // [rsp+20h] [rbp-E0h] BYREF
  PBYTE ppbValue; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v12[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v14[2]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v15[2]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v16[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v17; // [rsp+78h] [rbp-88h] BYREF
  __int64 v18; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v19[2]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v20[5]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v21[112]; // [rsp+C0h] [rbp-40h] BYREF
  UINT pcbValue; // [rsp+148h] [rbp+48h] BYREF
  SLDATATYPE peDataType; // [rsp+150h] [rbp+50h] BYREF
  __int64 v24; // [rsp+158h] [rbp+58h] BYREF

  CNameValuePairs::LICENSING_STATUS_INFO::LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v21);
  ppbValue = 0LL;
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&Src);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v24);
  memset_0(v12, 0, 0x88uLL);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v13);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(v14);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(v15);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(v16);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v17);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v18);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(v19);
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>(v20);
  if ( SLGetWindowsInformation(L"Security-SPP-Action-StateData", &peDataType, &pcbValue, &ppbValue) >= 0 )
  {
    LicensingStatusInfo = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                            (unsigned __int16 *)ppbValue,
                            (__int64)&Src,
                            v2);
    v3 = LicensingStatusInfo;
    if ( LicensingStatusInfo >= 0 )
    {
      v6 = Src;
      if ( Src )
      {
        v7 = *((_DWORD *)Src - 1);
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        v8 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v6, v7, &v24);
        v3 = v8;
        if ( v8 < 0 )
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
      }
      else
      {
        v3 = 0;
        v24 = 0LL;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
      if ( v3 < 0 )
        goto LABEL_3;
      CNameValuePairs::ParsePolicy((CNameValuePairs *)v12, (const unsigned __int16 *)v6);
      LicensingStatusInfo = CNameValuePairs::GetLicensingStatusInfo(
                              (CNameValuePairs *)v12,
                              (struct CNameValuePairs::LICENSING_STATUS_INFO *)v21);
      if ( LicensingStatusInfo >= 0 )
      {
        CNameValuePairs::LICENSING_STATUS_INFO::operator=((__int64)a1, (__int64)v21);
        goto LABEL_15;
      }
      v3 = LicensingStatusInfo;
    }
    v4 = LicensingStatusInfo;
    goto LABEL_4;
  }
  v3 = -2147467259;
LABEL_3:
  v4 = v3;
LABEL_4:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
LABEL_15:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::~CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>((__int64)v20);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)v19);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&v18);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&v17);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)v16);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)v15);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)v14);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&v13);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&v24);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&Src);
  SP<unsigned char,SP_SLC<unsigned char>>::Reset(&ppbValue);
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v21);
  return (unsigned int)v3;
}
