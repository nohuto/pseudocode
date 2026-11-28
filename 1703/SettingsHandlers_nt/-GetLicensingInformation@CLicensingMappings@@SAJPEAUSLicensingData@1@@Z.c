/*
 * XREFs of ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800937D0
 * Callers:
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x180092F20 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180056664 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086600 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008A900 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x180093518 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?IsNetworkError@CLicensingMappings@@SAJJPEAH@Z @ 0x180093AD4 (-IsNetworkError@CLicensingMappings@@SAJJPEAH@Z.c)
 *     ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x180268644 (-GetLastActivationError@CProviderUtils@@SAJPEAJ@Z.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x1802686B8 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x180268BD0 (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     ?MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z @ 0x18026C0C0 (-MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z.c)
 */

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
  __int64 v11; // rcx
  _OWORD *v12; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int64 v23; // rax
  int v25; // [rsp+28h] [rbp-E0h] BYREF
  int v26; // [rsp+2Ch] [rbp-DCh] BYREF
  int v27; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int16 *v28[2]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v29[2]; // [rsp+48h] [rbp-C0h]
  unsigned __int16 *v30[2]; // [rsp+58h] [rbp-B0h]
  wchar_t *String1; // [rsp+68h] [rbp-A0h]
  int v32; // [rsp+70h] [rbp-98h]
  int v33; // [rsp+78h] [rbp-90h]
  int v34; // [rsp+7Ch] [rbp-8Ch]
  __int64 v35; // [rsp+80h] [rbp-88h]
  __int64 v36; // [rsp+88h] [rbp-80h]
  _DWORD v37[3]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int16 v38[6]; // [rsp+A4h] [rbp-64h] BYREF
  unsigned __int16 v39[260]; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int16 v40[260]; // [rsp+2B8h] [rbp+1B0h] BYREF
  unsigned __int16 v41[260]; // [rsp+4C0h] [rbp+3B8h] BYREF
  int v42; // [rsp+6C8h] [rbp+5C0h]
  int v43; // [rsp+6CCh] [rbp+5C4h]
  BOOL v44; // [rsp+6D0h] [rbp+5C8h]
  int v45; // [rsp+6D4h] [rbp+5CCh]
  BOOL v46; // [rsp+6D8h] [rbp+5D0h]
  int v47; // [rsp+6DCh] [rbp+5D4h]

  v2 = 0;
  v25 = 0;
  v3 = 0;
  v4 = SLIsWindowsGenuineLocal(&v26);
  if ( v4 < 0 )
    CProviderUtils::LogError(v4, 0x1C27u);
  v28[1] = 0LL;
  *(_OWORD *)v29 = 0LL;
  *(_OWORD *)v30 = 0LL;
  String1 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v5 = 0;
  if ( (int)CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)v28) >= 0 )
    v5 = v32;
  memset_0(v37, 0, 0x648uLL);
  v44 = v5 == 1;
  if ( v26 || (v42 = 1, v5 != 2) )
    v42 = 0;
  v6 = v34;
  v37[2] = v28[0];
  v37[1] = v34;
  if ( v30[1] )
  {
    IsNetworkError = StringCchCopyW(v38, 6uLL, (size_t *)v30[1]);
    v3 = IsNetworkError;
    if ( IsNetworkError < 0 )
      goto LABEL_10;
  }
  if ( v30[0] )
  {
    IsNetworkError = StringCchCopyW(v39, 0x104uLL, (size_t *)v30[0]);
    v3 = IsNetworkError;
    if ( IsNetworkError < 0 )
      goto LABEL_10;
  }
  if ( v29[1] )
  {
    IsNetworkError = StringCchCopyW(v40, 0x104uLL, (size_t *)v29[1]);
    v3 = IsNetworkError;
    if ( IsNetworkError < 0 )
      goto LABEL_10;
  }
  if ( v29[0] )
  {
    IsNetworkError = StringCchCopyW(v41, 0x104uLL, (size_t *)v29[0]);
    v3 = IsNetworkError;
    if ( IsNetworkError < 0 )
      goto LABEL_10;
  }
  if ( (unsigned int)(v6 - 4) <= 1 || (v8 = _wcsicmp(String1, L"Volume:GVLK"), v45 = 0, !v8) )
    v45 = 1;
  if ( (int)CProviderUtils::GetLastActivationError(&v27) < 0 )
    goto LABEL_28;
  if ( v27 >= 0 )
    goto LABEL_28;
  CErrorMapping::MapActivationResultToErrorType(v27, (enum CErrorMapping::tagE_ACTIVATION_RESULT_TYPE *)v37);
  if ( !v45 )
    goto LABEL_28;
  if ( v9 == -2147156974 || v9 == -2147024773 )
    goto LABEL_27;
  IsNetworkError = CLicensingMappings::IsNetworkError(v9, &v25);
  v3 = IsNetworkError;
  if ( IsNetworkError < 0 )
  {
LABEL_10:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(IsNetworkError);
    goto LABEL_39;
  }
  if ( v25 )
LABEL_27:
    v37[0] = 19;
LABEL_28:
  v46 = v6 == 8;
  if ( HIDWORD(v35) )
  {
    if ( SHIDWORD(v35) > 0 )
    {
      v10 = 0LL;
      while ( *(_DWORD *)(v10 + v36) != 2 )
      {
        ++v2;
        v10 += 4LL;
        if ( v2 >= SHIDWORD(v35) )
          goto LABEL_36;
      }
      v43 = 1;
    }
  }
  else
  {
    v43 = 0;
  }
LABEL_36:
  v11 = 12LL;
  v47 = v33;
  v12 = v37;
  do
  {
    v13 = v12[1];
    *(_OWORD *)a1 = *v12;
    v14 = v12[2];
    *((_OWORD *)a1 + 1) = v13;
    v15 = v12[3];
    *((_OWORD *)a1 + 2) = v14;
    v16 = v12[4];
    *((_OWORD *)a1 + 3) = v15;
    v17 = v12[5];
    *((_OWORD *)a1 + 4) = v16;
    v18 = v12[6];
    *((_OWORD *)a1 + 5) = v17;
    v19 = v12[7];
    v12 += 8;
    *((_OWORD *)a1 + 6) = v18;
    a1 = (struct CLicensingMappings::SLicensingData *)((char *)a1 + 128);
    *((_OWORD *)a1 - 1) = v19;
    --v11;
  }
  while ( v11 );
  v20 = v12[1];
  *(_OWORD *)a1 = *v12;
  v21 = v12[2];
  *((_OWORD *)a1 + 1) = v20;
  v22 = v12[3];
  v23 = *((_QWORD *)v12 + 8);
  *((_OWORD *)a1 + 2) = v21;
  *((_OWORD *)a1 + 3) = v22;
  *((_QWORD *)a1 + 8) = v23;
LABEL_39:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v28);
  return v3;
}
