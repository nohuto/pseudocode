/*
 * XREFs of ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x180043CA4
 * Callers:
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x1800433D4 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18003AFBC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003F8DC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800439E0 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x18025C07C (-GetLastActivationError@CProviderUtils@@SAJPEAJ@Z.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x18025C0F8 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18025C3E4 (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     ?MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z @ 0x18025CD1C (-MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z.c)
 */

__int64 __fastcall CLicensingMappings::GetLicensingInformation(struct CLicensingMappings::SLicensingData *a1)
{
  int v2; // ebx
  unsigned int v3; // edi
  int v4; // eax
  int v5; // r14d
  int v6; // r14d
  int v7; // eax
  int v8; // r10d
  int v9; // eax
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
  int v23; // eax
  int v25; // [rsp+28h] [rbp-E0h] BYREF
  _DWORD v26[3]; // [rsp+2Ch] [rbp-DCh] BYREF
  unsigned __int16 *v27[2]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v28[2]; // [rsp+48h] [rbp-C0h]
  unsigned __int16 *v29[2]; // [rsp+58h] [rbp-B0h]
  wchar_t *String1; // [rsp+68h] [rbp-A0h]
  int v31; // [rsp+70h] [rbp-98h]
  __int64 v32; // [rsp+78h] [rbp-90h]
  __int64 v33; // [rsp+80h] [rbp-88h]
  __int64 v34; // [rsp+88h] [rbp-80h]
  _DWORD v35[3]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int16 v36[6]; // [rsp+A4h] [rbp-64h] BYREF
  unsigned __int16 v37[260]; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int16 v38[260]; // [rsp+2B8h] [rbp+1B0h] BYREF
  unsigned __int16 v39[260]; // [rsp+4C0h] [rbp+3B8h] BYREF
  int v40; // [rsp+6C8h] [rbp+5C0h]
  int v41; // [rsp+6CCh] [rbp+5C4h]
  BOOL v42; // [rsp+6D0h] [rbp+5C8h]
  int v43; // [rsp+6D4h] [rbp+5CCh]
  BOOL v44; // [rsp+6D8h] [rbp+5D0h]

  v2 = 0;
  v3 = 0;
  v4 = SLIsWindowsGenuineLocal(v26);
  if ( v4 < 0 )
    CProviderUtils::LogError(v4, 0x1C27u);
  v27[1] = 0LL;
  *(_OWORD *)v28 = 0LL;
  *(_OWORD *)v29 = 0LL;
  String1 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v5 = 0;
  if ( (int)CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)v27) >= 0 )
    v5 = v31;
  memset_0(v35, 0, 0x644uLL);
  v42 = v5 == 1;
  if ( v26[0] || (v40 = 1, v5 != 2) )
    v40 = 0;
  v6 = HIDWORD(v32);
  v35[2] = v27[0];
  v35[1] = HIDWORD(v32);
  if ( v29[1] )
  {
    v7 = StringCchCopyW(v36, 6uLL, v29[1]);
    v3 = v7;
    if ( v7 < 0 )
      goto LABEL_10;
  }
  if ( v29[0] && (v7 = StringCchCopyW(v37, 0x104uLL, v29[0]), v3 = v7, v7 < 0)
    || v28[1] && (v7 = StringCchCopyW(v38, 0x104uLL, v28[1]), v3 = v7, v7 < 0)
    || v28[0] && (v7 = StringCchCopyW(v39, 0x104uLL, v28[0]), v3 = v7, v7 < 0) )
  {
LABEL_10:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    goto LABEL_38;
  }
  if ( (int)CProviderUtils::GetLastActivationError(&v25) < 0
    || v25 >= 0
    || (CErrorMapping::MapActivationResultToErrorType(v25, (enum CErrorMapping::tagE_ACTIVATION_RESULT_TYPE *)v35),
        v6 != 5) )
  {
LABEL_24:
    if ( (unsigned int)(v6 - 4) > 1 )
    {
      v9 = _wcsicmp(String1, L"Volume:MAK");
      v43 = 0;
      if ( v9 )
        goto LABEL_27;
    }
    goto LABEL_26;
  }
  if ( v8 == -2147156974 || v8 == -2147024773 || v8 == 123 )
  {
    v35[0] = 19;
    goto LABEL_24;
  }
LABEL_26:
  v43 = 1;
LABEL_27:
  v44 = v6 == 8;
  if ( HIDWORD(v33) )
  {
    if ( SHIDWORD(v33) > 0 )
    {
      v10 = 0LL;
      while ( *(_DWORD *)(v10 + v34) != 2 )
      {
        ++v2;
        v10 += 4LL;
        if ( v2 >= SHIDWORD(v33) )
          goto LABEL_35;
      }
      v41 = 1;
    }
  }
  else
  {
    v41 = 0;
  }
LABEL_35:
  v11 = 12LL;
  v12 = v35;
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
  v23 = *((_DWORD *)v12 + 16);
  *((_OWORD *)a1 + 2) = v21;
  *((_OWORD *)a1 + 3) = v22;
  *((_DWORD *)a1 + 16) = v23;
LABEL_38:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v27);
  return v3;
}
