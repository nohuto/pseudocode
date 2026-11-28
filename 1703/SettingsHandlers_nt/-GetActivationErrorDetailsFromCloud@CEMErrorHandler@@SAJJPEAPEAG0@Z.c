/*
 * XREFs of ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x180268EF4
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800888BC (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18005366C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800536BC (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _TlgCreateWsz @ 0x18007492C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800749E4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086600 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x18008661C (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008A900 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x18008B520 (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z @ 0x180092C8C (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z.c)
 *     ??0LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800934BC (--0LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x180093510 (--1DH_SSTRING@@QEAA@XZ.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x180093518 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x1802686B8 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?GetValueInformation@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x18026939C (-GetValueInformation@-$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@.c)
 */

__int64 __fastcall CEMErrorHandler::GetActivationErrorDetailsFromCloud(
        unsigned int a1,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  unsigned int v5; // ebx
  int v6; // ecx
  int LicensingStatus; // esi
  int v8; // edx
  int v9; // ecx
  int v10; // r8d
  int LastError; // eax
  __int64 v12; // rcx
  int Value; // edi
  unsigned int v14; // ecx
  unsigned __int16 **v15; // rdx
  unsigned __int16 **v16; // r8
  unsigned __int16 *v17; // rcx
  int v18; // r8d
  const WCHAR *v19; // r9
  int v20; // r10d
  int v21; // r11d
  unsigned int v22; // ebx
  HKEY cData; // [rsp+20h] [rbp-E0h]
  unsigned int cDataa; // [rsp+20h] [rbp-E0h]
  int v26; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+34h] [rbp-CCh] BYREF
  struct ERROR_DETAILS *v28; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v29; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v30; // [rsp+44h] [rbp-BCh] BYREF
  DWORD pdwValue; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v32; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v33; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v34[12]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v36; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 *v37; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 *v38; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 *v39; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 *v40; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v41; // [rsp+E8h] [rbp-18h] BYREF
  const wchar_t *v42; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v43[11]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE pData[32]; // [rsp+150h] [rbp+50h] BYREF
  unsigned int *v45; // [rsp+170h] [rbp+70h]
  int v46; // [rsp+178h] [rbp+78h]
  int v47; // [rsp+17Ch] [rbp+7Ch]
  int *v48; // [rsp+180h] [rbp+80h]
  int v49; // [rsp+188h] [rbp+88h]
  int v50; // [rsp+18Ch] [rbp+8Ch]
  _BYTE v51[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v52; // [rsp+1A0h] [rbp+A0h]
  int v53; // [rsp+1A8h] [rbp+A8h]
  int v54; // [rsp+1ACh] [rbp+ACh]
  _BYTE v55[528]; // [rsp+1C0h] [rbp+C0h] BYREF

  v32 = a1;
  v42 = L"Edition";
  v43[0] = &pszDefault;
  v43[1] = L"ProductKeyChannel";
  v43[2] = &pszDefault;
  v43[3] = L"NotificationId";
  v43[4] = &pszDefault;
  v43[6] = &pszDefault;
  v43[8] = &pszDefault;
  v43[7] = L"DownlevelActivation";
  v43[10] = &pszDefault;
  v43[9] = L"AllowStoreGetGenuine";
  v43[5] = L"InstallType";
  `vector constructor iterator'(
    (char *)&v36,
    8LL,
    6LL,
    (void (__fastcall *)(char *))CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v33);
  v5 = 0;
  v29 = 0;
  CNameValuePairs::LICENSING_STATUS_INFO::LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v34);
  v28 = 0LL;
  v26 = 0;
  GetTickCount();
  v30 = 0;
  pdwValue = 0;
  if ( !a2 || !a3 )
  {
    v6 = -2147024809;
LABEL_35:
    v26 = v6;
    goto LABEL_36;
  }
  LicensingStatus = CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)v34);
  if ( !(unsigned int)BrandingLoadString(L"Basebrd", 11LL, v55, 260LL) )
  {
    LastError = GetLastError();
    if ( LastError )
    {
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      LastError = -2147467259;
    }
    v26 = LastError;
    goto LABEL_10;
  }
  if ( (int)CRegUtilT<CEmptyType,CRegType,0,0>::GetValueInformation(v9, v8, v10, (int)&v27, cData) >= 0 && v27 )
  {
    LastError = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
                  v12,
                  L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\OOBE",
                  L"InstallType",
                  &v29,
                  cDataa);
    v26 = LastError;
    if ( LastError < 0 )
    {
LABEL_10:
      v6 = LastError;
LABEL_36:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
      goto LABEL_37;
    }
    v5 = v29;
  }
  Value = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
            v12,
            (const WCHAR *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
            L"DownlevelActivation",
            &v30,
            cDataa);
  LastError = STRAPI_Format(&v36, (size_t *)L"%s", v55);
  v26 = LastError;
  if ( LastError < 0 )
    goto LABEL_10;
  if ( LicensingStatus >= 0 )
  {
    LastError = STRAPI_Format(&v37, (size_t *)L"%s", v35);
    v26 = LastError;
    if ( LastError < 0 )
      goto LABEL_10;
    LastError = STRAPI_Format(&v38, (size_t *)L"%d", v34[0]);
    v26 = LastError;
    if ( LastError < 0 )
      goto LABEL_10;
    LastError = STRAPI_Format(&v39, (size_t *)L"%d", v5);
    v26 = LastError;
    if ( LastError < 0 )
      goto LABEL_10;
  }
  if ( Value >= 0 )
  {
    LastError = STRAPI_Format(&v40, (size_t *)L"%d", v30);
    v26 = LastError;
    if ( LastError < 0 )
      goto LABEL_10;
  }
  LastError = SLGetWindowsInformationDWORD(L"Security-SPP-AllowStoreGetGenuine", &pdwValue);
  v26 = LastError;
  if ( LastError < 0 )
    goto LABEL_10;
  LastError = STRAPI_Format(&v41, (size_t *)L"%d", pdwValue);
  v26 = LastError;
  if ( LastError < 0 )
    goto LABEL_10;
  LastError = STRAPI_Format(&v33, (size_t *)L"0x%x", v32);
  v26 = LastError;
  if ( LastError < 0 )
    goto LABEL_10;
  v14 = 0;
  v15 = (unsigned __int16 **)v43;
  v16 = &v36;
  do
  {
    ++v14;
    *v15 = *v16;
    v15 += 2;
    ++v16;
  }
  while ( v14 < 6 );
  LastError = GetErrorDetailsWithContext(0LL, v33, L"Microsoft-Windows-Activation", 6LL, &v42, &v28);
  v26 = LastError;
  if ( LastError < 0 )
    goto LABEL_10;
  if ( !v28 || *((_DWORD *)v28 + 10) || (v17 = (unsigned __int16 *)*((_QWORD *)v28 + 1), !*v17) )
  {
    v6 = -2147467263;
    goto LABEL_35;
  }
  LastError = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(v17, (__int64)a2, *v17);
  v26 = LastError;
  if ( LastError < 0 )
    goto LABEL_10;
  LastError = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                *((unsigned __int16 **)v28 + 2),
                (__int64)a3,
                v18);
  v26 = LastError;
  if ( LastError < 0 )
    goto LABEL_10;
LABEL_37:
  GetTickCount();
  if ( dword_180400D20 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_180400D20, 0x400000000000uLL) )
  {
    v47 = 0;
    v50 = 0;
    v45 = &v32;
    v46 = 4;
    v48 = &v26;
    v49 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, v19);
    v54 = 0;
    v52 = &v27;
    v27 = v20;
    v53 = v21;
    TlgWrite((TraceLoggingHProvider)&dword_180400D20, &unk_180332878, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v26);
  v22 = v26;
  if ( v28 )
  {
    FreeErrorDetails(v28);
    v28 = 0LL;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v34);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&v33);
  `vector destructor iterator'((char *)&v36, 8LL, 6LL, (void (__fastcall *)(char *))DH_SSTRING::~DH_SSTRING);
  return v22;
}
