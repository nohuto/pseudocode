/*
 * XREFs of ?GetActivationErrorDetailsFromCloud@CProviderUtils@@SAJJPEAPEAG0@Z @ 0x1802C8C68
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800744C8 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18004EBD8 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18004EC30 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _TlgCreateWsz @ 0x18005D70C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x180072368 (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800723CC (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x1800783C8 (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z @ 0x18007F950 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z.c)
 *     ??0LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x180080288 (--0LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x1800802F0 (--1DH_SSTRING@@QEAA@XZ.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800802FC (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x1802C9140 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?GetValueInformation@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x1802C93A8 (-GetValueInformation@-$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@.c)
 */

__int64 __fastcall CProviderUtils::GetActivationErrorDetailsFromCloud(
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
  DWORD LastError; // eax
  int Value; // eax
  __int64 v13; // rcx
  int v14; // edi
  int v15; // ecx
  _QWORD *v16; // rdx
  unsigned __int16 **v17; // r8
  unsigned __int16 *v18; // rcx
  int v19; // r8d
  const WCHAR *v20; // r9
  int v21; // r10d
  int v22; // r11d
  unsigned int v23; // ebx
  HKEY cData; // [rsp+20h] [rbp-E0h]
  UINT32 cDataa; // [rsp+20h] [rbp-E0h]
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+44h] [rbp-BCh] BYREF
  struct ERROR_DETAILS *v29; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v30; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v31; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v32; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v33[2]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v34[12]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v36; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 *v37; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 *v38; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v39; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int16 *v40; // [rsp+F0h] [rbp-10h] BYREF
  const wchar_t *v41; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v42[9]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE pData[32]; // [rsp+150h] [rbp+50h] BYREF
  unsigned int *v44; // [rsp+170h] [rbp+70h]
  int v45; // [rsp+178h] [rbp+78h]
  int v46; // [rsp+17Ch] [rbp+7Ch]
  int *v47; // [rsp+180h] [rbp+80h]
  int v48; // [rsp+188h] [rbp+88h]
  int v49; // [rsp+18Ch] [rbp+8Ch]
  _BYTE v50[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v51; // [rsp+1A0h] [rbp+A0h]
  int v52; // [rsp+1A8h] [rbp+A8h]
  int v53; // [rsp+1ACh] [rbp+ACh]
  _BYTE v54[528]; // [rsp+1B0h] [rbp+B0h] BYREF

  v32 = a1;
  v41 = L"Edition";
  v42[0] = &PreviousValue;
  v42[1] = L"ProductKeyChannel";
  v42[2] = &PreviousValue;
  v42[4] = &PreviousValue;
  v42[6] = &PreviousValue;
  v42[3] = L"NotificationId";
  v42[8] = &PreviousValue;
  v42[7] = L"DownlevelActivation";
  v42[5] = L"InstallType";
  `vector constructor iterator'(
    (char *)&v36,
    8LL,
    5LL,
    (void (__fastcall *)(char *))ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(v33);
  v5 = 0;
  v30 = 0;
  CNameValuePairs::LICENSING_STATUS_INFO::LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v34);
  v29 = 0LL;
  v27 = 0;
  GetTickCount();
  v31 = 0;
  if ( !a2 || !a3 )
  {
    v6 = -2147024809;
LABEL_29:
    v27 = v6;
    goto LABEL_30;
  }
  LicensingStatus = CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)v34);
  if ( !(unsigned int)BrandingLoadString(L"Basebrd", 11LL, v54, 260LL) )
  {
    LastError = GetLastError();
    Value = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    v27 = Value;
LABEL_6:
    v6 = Value;
LABEL_30:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
    goto LABEL_31;
  }
  if ( (int)CRegUtilT<CEmptyType,CRegType,0,0>::GetValueInformation(v9, v8, v10, (int)&v28, cData) >= 0 && v28 )
  {
    Value = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
              v13,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\OOBE",
              L"InstallType",
              &v30,
              cDataa);
    v27 = Value;
    if ( Value < 0 )
      goto LABEL_6;
    v5 = v30;
  }
  v14 = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
          v13,
          (const WCHAR *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
          (const WCHAR *)L"DownlevelActivation",
          &v31,
          cDataa);
  Value = STRAPI_Format(&v36, (size_t *)L"%s", v54);
  v27 = Value;
  if ( Value < 0 )
    goto LABEL_6;
  if ( LicensingStatus >= 0 )
  {
    Value = STRAPI_Format(&v37, (size_t *)L"%s", v35);
    v27 = Value;
    if ( Value < 0 )
      goto LABEL_6;
    Value = STRAPI_Format(&v38, (size_t *)L"%d", v34[0]);
    v27 = Value;
    if ( Value < 0 )
      goto LABEL_6;
    Value = STRAPI_Format(&v39, (size_t *)L"%d", v5);
    v27 = Value;
    if ( Value < 0 )
      goto LABEL_6;
  }
  if ( v14 >= 0 )
  {
    Value = STRAPI_Format(&v40, (size_t *)L"%d", v31);
    v27 = Value;
    if ( Value < 0 )
      goto LABEL_6;
  }
  Value = STRAPI_Format(v33, (size_t *)L"0x%x", v32);
  v27 = Value;
  if ( Value < 0 )
    goto LABEL_6;
  v15 = 0;
  v16 = v42;
  v17 = &v36;
  do
  {
    ++v15;
    *v16 = *v17++;
    v16 += 2;
  }
  while ( (unsigned __int64)v15 < 5 );
  Value = GetErrorDetails(v33[0], L"Microsoft-Windows-Activation", 5u, (struct ERROR_CONTEXT *)&v41, 1u, 0x1F4u, &v29);
  v27 = Value;
  if ( Value < 0 )
    goto LABEL_6;
  if ( !v29 || *((_DWORD *)v29 + 10) || (v18 = (unsigned __int16 *)*((_QWORD *)v29 + 1), !*v18) )
  {
    v6 = -2147467263;
    goto LABEL_29;
  }
  Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(v18, (__int64)a2, *v18);
  v27 = Value;
  if ( Value < 0 )
    goto LABEL_6;
  Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
            *((unsigned __int16 **)v29 + 2),
            (__int64)a3,
            v19);
  v27 = Value;
  if ( Value < 0 )
    goto LABEL_6;
LABEL_31:
  GetTickCount();
  if ( dword_18044A1F0 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_18044A1F0, 0x400000000000uLL) )
  {
    v46 = 0;
    v49 = 0;
    v44 = &v32;
    v45 = 4;
    v47 = &v27;
    v48 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, v20);
    v53 = 0;
    v51 = &v28;
    v28 = v21;
    v52 = v22;
    TlgWrite((TraceLoggingHProvider)&dword_18044A1F0, &unk_180384B35, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v27);
  v23 = v27;
  if ( v29 )
  {
    FreeErrorDetails(v29);
    v29 = 0LL;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v34);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)v33);
  `vector destructor iterator'((char *)&v36, 8LL, 5LL, (void (__fastcall *)(char *))DH_SSTRING::~DH_SSTRING);
  return v23;
}
