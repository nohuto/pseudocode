/*
 * XREFs of ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800805D0
 * Callers:
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x18007FD40 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180052CB4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800802FC (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?IsNetworkError@CLicensingMappings@@SAJJPEAH@Z @ 0x1800808F0 (-IsNetworkError@CLicensingMappings@@SAJJPEAH@Z.c)
 *     ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x1802C90C4 (-GetLastActivationError@CProviderUtils@@SAJPEAJ@Z.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x1802C9140 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802C96FC (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     ?MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z @ 0x1802CC614 (-MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLicensingMappings::GetLicensingInformation(struct CLicensingMappings::SLicensingData *a1)
{
  int v2; // ebx
  unsigned int v3; // edi
  int v4; // eax
  int v5; // r14d
  int v6; // r14d
  int IsNetworkError; // eax
  int v8; // eax
  int v9; // r10d
  __int64 v10; // rcx
  _OWORD *v11; // rax
  __int64 v12; // rcx
  int v14; // [rsp+28h] [rbp-E0h] BYREF
  int v15; // [rsp+2Ch] [rbp-DCh] BYREF
  int v16; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int16 *v17[2]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v18[2]; // [rsp+48h] [rbp-C0h]
  unsigned __int16 *v19[2]; // [rsp+58h] [rbp-B0h]
  wchar_t *String1; // [rsp+68h] [rbp-A0h]
  int v21; // [rsp+70h] [rbp-98h]
  int v22; // [rsp+78h] [rbp-90h]
  int v23; // [rsp+7Ch] [rbp-8Ch]
  __int64 v24; // [rsp+80h] [rbp-88h]
  __int64 v25; // [rsp+88h] [rbp-80h]
  __int64 v26; // [rsp+98h] [rbp-70h]
  _DWORD v27[3]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v28[6]; // [rsp+B4h] [rbp-54h] BYREF
  unsigned __int16 v29[260]; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int16 v30[260]; // [rsp+2C8h] [rbp+1C0h] BYREF
  unsigned __int16 v31[260]; // [rsp+4D0h] [rbp+3C8h] BYREF
  int v32; // [rsp+6D8h] [rbp+5D0h]
  int v33; // [rsp+6DCh] [rbp+5D4h]
  BOOL v34; // [rsp+6E0h] [rbp+5D8h]
  int v35; // [rsp+6E4h] [rbp+5DCh]
  BOOL v36; // [rsp+6E8h] [rbp+5E0h]
  int v37; // [rsp+6ECh] [rbp+5E4h]

  v26 = -2LL;
  v2 = 0;
  v14 = 0;
  v3 = 0;
  v4 = SLIsWindowsGenuineLocal(&v15);
  if ( v4 < 0 )
    CProviderUtils::LogError(v4, 0x1C27u);
  v17[1] = 0LL;
  *(_OWORD *)v18 = 0LL;
  *(_OWORD *)v19 = 0LL;
  String1 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v5 = 0;
  if ( (int)CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)v17) >= 0 )
    v5 = v21;
  memset_0(v27, 0, 0x648uLL);
  v34 = v5 == 1;
  if ( v15 || (v32 = 1, v5 != 2) )
    v32 = 0;
  v27[2] = v17[0];
  v6 = v23;
  v27[1] = v23;
  if ( v19[1] )
  {
    IsNetworkError = StringCchCopyW(v28, 6uLL, (size_t *)v19[1]);
    v3 = IsNetworkError;
    if ( IsNetworkError < 0 )
      goto LABEL_10;
  }
  if ( v19[0] )
  {
    IsNetworkError = StringCchCopyW(v29, 0x104uLL, (size_t *)v19[0]);
    v3 = IsNetworkError;
    if ( IsNetworkError < 0 )
      goto LABEL_10;
  }
  if ( v18[1] )
  {
    IsNetworkError = StringCchCopyW(v30, 0x104uLL, (size_t *)v18[1]);
    v3 = IsNetworkError;
    if ( IsNetworkError < 0 )
      goto LABEL_10;
  }
  if ( v18[0] )
  {
    IsNetworkError = StringCchCopyW(v31, 0x104uLL, (size_t *)v18[0]);
    v3 = IsNetworkError;
    if ( IsNetworkError < 0 )
      goto LABEL_10;
  }
  if ( (unsigned int)(v6 - 4) <= 1 || (v8 = _wcsicmp(String1, L"Volume:GVLK"), v35 = 0, !v8) )
    v35 = 1;
  if ( (int)CProviderUtils::GetLastActivationError(&v16) < 0 )
    goto LABEL_28;
  if ( v16 >= 0 )
    goto LABEL_28;
  CErrorMapping::MapActivationResultToErrorType(v16, (enum CErrorMapping::tagE_ACTIVATION_RESULT_TYPE *)v27);
  if ( !v35 )
    goto LABEL_28;
  if ( v9 == -2147156974 || v9 == -2147024773 )
    goto LABEL_27;
  IsNetworkError = CLicensingMappings::IsNetworkError(v9, &v14);
  v3 = IsNetworkError;
  if ( IsNetworkError < 0 )
  {
LABEL_10:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(IsNetworkError);
    goto LABEL_39;
  }
  if ( v14 )
LABEL_27:
    v27[0] = 19;
LABEL_28:
  v36 = v6 == 8;
  if ( HIDWORD(v24) )
  {
    if ( SHIDWORD(v24) > 0 )
    {
      v10 = 0LL;
      while ( *(_DWORD *)(v10 + v25) != 2 )
      {
        ++v2;
        v10 += 4LL;
        if ( v2 >= SHIDWORD(v24) )
          goto LABEL_36;
      }
      v33 = 1;
    }
  }
  else
  {
    v33 = 0;
  }
LABEL_36:
  v37 = v22;
  v11 = v27;
  v12 = 12LL;
  do
  {
    *(_OWORD *)a1 = *v11;
    *((_OWORD *)a1 + 1) = v11[1];
    *((_OWORD *)a1 + 2) = v11[2];
    *((_OWORD *)a1 + 3) = v11[3];
    *((_OWORD *)a1 + 4) = v11[4];
    *((_OWORD *)a1 + 5) = v11[5];
    *((_OWORD *)a1 + 6) = v11[6];
    a1 = (struct CLicensingMappings::SLicensingData *)((char *)a1 + 128);
    *((_OWORD *)a1 - 1) = v11[7];
    v11 += 8;
    --v12;
  }
  while ( v12 );
  *(_OWORD *)a1 = *v11;
  *((_OWORD *)a1 + 1) = v11[1];
  *((_OWORD *)a1 + 2) = v11[2];
  *((_OWORD *)a1 + 3) = v11[3];
  *((_QWORD *)a1 + 8) = *((_QWORD *)v11 + 8);
LABEL_39:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v17);
  return v3;
}
