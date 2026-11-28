/*
 * XREFs of SetLocaleInfoW @ 0x1800BA020
 * Callers:
 *     <none>
 * Callees:
 *     NlsGetEtwStringByteSize @ 0x180005CA8 (NlsGetEtwStringByteSize.c)
 *     NlsWriteEtwEvent @ 0x180005CD0 (NlsWriteEtwEvent.c)
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     GetModuleFileNameW @ 0x18005AF40 (GetModuleFileNameW.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     CheckGroupPolicyEnabled @ 0x1800B6B00 (CheckGroupPolicyEnabled.c)
 *     SetLocaleInfoHelper @ 0x1800B9464 (SetLocaleInfoHelper.c)
 *     NlsEventDataDescCreate @ 0x1800C17C0 (NlsEventDataDescCreate.c)
 */

BOOL __stdcall SetLocaleInfoW(LCID Locale, LCTYPE LCType, LPCWSTR lpLCData)
{
  __int64 v3; // r9
  unsigned int *v5; // rsi
  DWORD v6; // ecx
  __int64 v7; // rdx
  int UniqueProcess; // ecx
  int EtwStringByteSize; // eax
  int v10; // eax
  LCTYPE Buffer; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+38h] [rbp-C8h] BYREF
  ULONGLONG RegHandle; // [rsp+40h] [rbp-C0h] BYREF
  LCID v15; // [rsp+48h] [rbp-B8h] BYREF
  int *v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+58h] [rbp-A8h]
  int v18; // [rsp+5Ch] [rbp-A4h]
  WCHAR *v19; // [rsp+60h] [rbp-A0h] BYREF
  int v20; // [rsp+68h] [rbp-98h]
  int v21; // [rsp+6Ch] [rbp-94h]
  unsigned int *v22; // [rsp+70h] [rbp-90h]
  int v23; // [rsp+78h] [rbp-88h]
  int v24; // [rsp+7Ch] [rbp-84h]
  LCTYPE *p_Buffer; // [rsp+80h] [rbp-80h]
  int v26; // [rsp+88h] [rbp-78h]
  int v27; // [rsp+8Ch] [rbp-74h]
  LPCWSTR v28; // [rsp+90h] [rbp-70h]
  int v29; // [rsp+98h] [rbp-68h]
  int v30; // [rsp+9Ch] [rbp-64h]
  WCHAR Filename[512]; // [rsp+A0h] [rbp-60h] BYREF

  RegHandle = 0LL;
  v15 = Locale;
  Buffer = LCType;
  v5 = NlsValidateLocale(&v15, 0LL, (__int64)lpLCData, v3);
  if ( !v5 || !lpLCData )
  {
    v6 = 87;
    goto LABEL_13;
  }
  if ( (unsigned int)CheckGroupPolicyEnabled(L"PreventUserOverrides", 1) )
  {
    NlsEventDataDescCreate(&v16, 1LL, &v13, 4LL);
    NlsEventDataDescCreate(&v19, 0LL, Filename, 1024LL);
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_POLICY_NO_USER_OVERRIDE, 2u, (_EVENT_DATA_DESCRIPTOR *)&v16);
    v6 = 1260;
LABEL_13:
    SetLastError_0(v6);
    return 0;
  }
  v7 = Buffer;
  Buffer &= ~0x40000000u;
  LODWORD(v7) = Buffer;
  if ( !(unsigned int)SetLocaleInfoHelper(v5, v7, (__int16 *)lpLCData) )
    return 0;
  if ( !EtwEventRegister(&NLS_ETW_PROVIDER, 0LL, 0LL, &RegHandle)
    && EtwEventEnabled(RegHandle, &NLS_ETW_EVENT_SET_LOCALE_INFO) )
  {
    if ( GetModuleFileNameW(0LL, Filename, 0x200u) )
    {
      UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
      v18 = 0;
      v16 = &v13;
      v13 = UniqueProcess;
      v19 = Filename;
      v17 = 4;
      EtwStringByteSize = NlsGetEtwStringByteSize((__int64)Filename);
      v21 = 0;
      v24 = 0;
      v27 = 0;
      v20 = EtwStringByteSize;
      p_Buffer = &Buffer;
      v22 = v5;
      v23 = 4;
      v26 = 4;
      v28 = lpLCData;
      v10 = NlsGetEtwStringByteSize((__int64)lpLCData);
      v30 = 0;
      v29 = v10;
      NlsWriteEtwEvent(RegHandle, &NLS_ETW_EVENT_SET_LOCALE_INFO, 5u, (_EVENT_DATA_DESCRIPTOR *)&v16);
    }
    EtwEventUnregister(RegHandle);
  }
  RtlPublishWnfStateData(WNF_NLS_LOCALE_INFO_CHANGED, 0LL, &Buffer, 4u, 0LL);
  return 1;
}
