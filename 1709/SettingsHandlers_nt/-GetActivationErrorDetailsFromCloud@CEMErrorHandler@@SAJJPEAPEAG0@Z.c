/*
 * XREFs of ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x180225540
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800879F8 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180012A50 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18004FA2C (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     _TlgCreateWsz @ 0x180072B48 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180072BF4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085620 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x18008563C (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z @ 0x1800883A0 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800896D8 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x18008A25C (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 *     ??0LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x18008E644 (--0LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x18008E68C (--1DH_SSTRING@@QEAA@XZ.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x18008E694 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?GetValueInformation@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x1802259F0 (-GetValueInformation@-$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x180225CE8 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 */

__int64 __fastcall CEMErrorHandler::GetActivationErrorDetailsFromCloud(
        unsigned int a1,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  __int64 v3; // rdi
  unsigned int v6; // ebx
  int v7; // ecx
  int LicensingStatus; // r14d
  int v9; // edx
  int v10; // ecx
  int v11; // r8d
  int LastError; // eax
  __int64 v13; // rcx
  int Value; // esi
  unsigned int v15; // ecx
  unsigned __int16 **v16; // rdx
  unsigned __int16 **v17; // r8
  unsigned __int16 *v18; // rcx
  int v19; // r8d
  const WCHAR *v20; // r9
  int v21; // r10d
  int v22; // r11d
  unsigned int v23; // esi
  DH_SSTRING *v24; // rbx
  HKEY cData; // [rsp+20h] [rbp-E0h]
  unsigned int cDataa; // [rsp+20h] [rbp-E0h]
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  int v29; // [rsp+34h] [rbp-CCh] BYREF
  struct ERROR_DETAILS *v30; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v31; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v32; // [rsp+44h] [rbp-BCh] BYREF
  DWORD pdwValue; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v34; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v35; // [rsp+58h] [rbp-A8h] BYREF
  void *v36[12]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v37; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 *v38; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 *v39; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 *v40; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 *v41; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v42; // [rsp+E8h] [rbp-18h] BYREF
  const wchar_t *v43; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v44[11]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE pData[32]; // [rsp+150h] [rbp+50h] BYREF
  unsigned int *v46; // [rsp+170h] [rbp+70h]
  int v47; // [rsp+178h] [rbp+78h]
  int v48; // [rsp+17Ch] [rbp+7Ch]
  int *v49; // [rsp+180h] [rbp+80h]
  int v50; // [rsp+188h] [rbp+88h]
  int v51; // [rsp+18Ch] [rbp+8Ch]
  _BYTE v52[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v53; // [rsp+1A0h] [rbp+A0h]
  int v54; // [rsp+1A8h] [rbp+A8h]
  int v55; // [rsp+1ACh] [rbp+ACh]
  _BYTE v56[528]; // [rsp+1B0h] [rbp+B0h] BYREF

  v34 = a1;
  v43 = L"Edition";
  v44[0] = &PreviousValue;
  v44[1] = L"ProductKeyChannel";
  v44[2] = &PreviousValue;
  v44[3] = L"NotificationId";
  v3 = 6LL;
  v44[4] = &PreviousValue;
  v44[6] = &PreviousValue;
  v44[7] = L"DownlevelActivation";
  v44[8] = &PreviousValue;
  v44[10] = &PreviousValue;
  v44[9] = L"AllowStoreGetGenuine";
  v44[5] = L"InstallType";
  `vector constructor iterator'(
    (char *)&v37,
    8LL,
    6LL,
    (void (__fastcall *)(char *))CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v35);
  v6 = 0;
  v31 = 0;
  CNameValuePairs::LICENSING_STATUS_INFO::LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v36);
  v30 = 0LL;
  v28 = 0;
  GetTickCount();
  v32 = 0;
  pdwValue = 0;
  if ( !a2 || !a3 )
  {
    v7 = -2147024809;
LABEL_35:
    v28 = v7;
    goto LABEL_36;
  }
  LicensingStatus = CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)v36);
  if ( !(unsigned int)BrandingLoadString(L"Basebrd", 11LL, v56, 260LL) )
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
    v28 = LastError;
    goto LABEL_10;
  }
  if ( (int)CRegUtilT<CEmptyType,CRegType,0,0>::GetValueInformation(v10, v9, v11, (int)&v29, cData) >= 0 && v29 )
  {
    LastError = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
                  v13,
                  L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\OOBE",
                  L"InstallType",
                  &v31,
                  cDataa);
    v28 = LastError;
    if ( LastError < 0 )
    {
LABEL_10:
      v7 = LastError;
LABEL_36:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
      goto LABEL_37;
    }
    v6 = v31;
  }
  Value = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
            v13,
            (const WCHAR *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
            L"DownlevelActivation",
            &v32,
            cDataa);
  LastError = STRAPI_Format(&v37, (size_t *)L"%s", v56);
  v28 = LastError;
  if ( LastError < 0 )
    goto LABEL_10;
  if ( LicensingStatus >= 0 )
  {
    LastError = STRAPI_Format(&v38, (size_t *)L"%s", v36[6]);
    v28 = LastError;
    if ( LastError < 0 )
      goto LABEL_10;
    LastError = STRAPI_Format(&v39, (size_t *)L"%d", LODWORD(v36[0]));
    v28 = LastError;
    if ( LastError < 0 )
      goto LABEL_10;
    LastError = STRAPI_Format(&v40, (size_t *)L"%d", v6);
    v28 = LastError;
    if ( LastError < 0 )
      goto LABEL_10;
  }
  if ( Value >= 0 )
  {
    LastError = STRAPI_Format(&v41, (size_t *)L"%d", v32);
    v28 = LastError;
    if ( LastError < 0 )
      goto LABEL_10;
  }
  LastError = SLGetWindowsInformationDWORD(L"Security-SPP-AllowStoreGetGenuine", &pdwValue);
  v28 = LastError;
  if ( LastError < 0 )
    goto LABEL_10;
  LastError = STRAPI_Format(&v42, (size_t *)L"%d", pdwValue);
  v28 = LastError;
  if ( LastError < 0 )
    goto LABEL_10;
  LastError = STRAPI_Format(&v35, (size_t *)L"0x%x", v34);
  v28 = LastError;
  if ( LastError < 0 )
    goto LABEL_10;
  v15 = 0;
  v16 = (unsigned __int16 **)v44;
  v17 = &v37;
  do
  {
    ++v15;
    *v16 = *v17;
    v16 += 2;
    ++v17;
  }
  while ( v15 < 6 );
  LastError = GetErrorDetailsWithContext(0LL, v35, L"Microsoft-Windows-Activation", 6LL, &v43, &v30);
  v28 = LastError;
  if ( LastError < 0 )
    goto LABEL_10;
  if ( !v30 || *((_DWORD *)v30 + 10) || (v18 = (unsigned __int16 *)*((_QWORD *)v30 + 1), !*v18) )
  {
    v7 = -2147467263;
    goto LABEL_35;
  }
  LastError = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(v18, (__int64)a2, *v18);
  v28 = LastError;
  if ( LastError < 0 )
    goto LABEL_10;
  LastError = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                *((unsigned __int16 **)v30 + 2),
                (__int64)a3,
                v19);
  v28 = LastError;
  if ( LastError < 0 )
    goto LABEL_10;
LABEL_37:
  GetTickCount();
  if ( dword_1803AEF40 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1803AEF40, 0x400000000000uLL) )
  {
    v48 = 0;
    v51 = 0;
    v46 = &v34;
    v47 = 4;
    v49 = &v28;
    v50 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, v20);
    v55 = 0;
    v53 = &v29;
    v29 = v21;
    v54 = v22;
    TlgWrite((TraceLoggingHProvider)&dword_1803AEF40, &unk_180301B9A, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v28);
  v23 = v28;
  if ( v30 )
  {
    FreeErrorDetails(v30);
    v30 = 0LL;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO(v36);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&v35);
  v24 = (DH_SSTRING *)&v43;
  do
  {
    v24 = (DH_SSTRING *)((char *)v24 - 8);
    DH_SSTRING::~DH_SSTRING(v24);
    --v3;
  }
  while ( v3 );
  return v23;
}
