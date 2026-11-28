/*
 * XREFs of SetLocaleInfoW @ 0x1800A5890
 * Callers:
 *     <none>
 * Callees:
 *     NlsGetEtwStringByteSize @ 0x180005F38 (NlsGetEtwStringByteSize.c)
 *     NlsWriteEtwEvent @ 0x180005F60 (NlsWriteEtwEvent.c)
 *     CheckGroupPolicyEnabled @ 0x180008C60 (CheckGroupPolicyEnabled.c)
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     GetModuleFileNameW @ 0x18005B780 (GetModuleFileNameW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     SetLocaleInfoHelper @ 0x1800A4DBC (SetLocaleInfoHelper.c)
 *     NlsEventDataDescCreate @ 0x1800ABE60 (NlsEventDataDescCreate.c)
 */

BOOL __stdcall SetLocaleInfoW(LCID Locale, LCTYPE LCType, LPCWSTR lpLCData)
{
  int *v4; // rsi
  DWORD v5; // ecx
  __int64 v6; // rdx
  int UniqueProcess; // ecx
  int EtwStringByteSize; // eax
  int v9; // eax
  LCTYPE Buffer; // [rsp+30h] [rbp-D0h] BYREF
  int v12; // [rsp+38h] [rbp-C8h] BYREF
  ULONGLONG RegHandle; // [rsp+40h] [rbp-C0h] BYREF
  LCID v14; // [rsp+48h] [rbp-B8h] BYREF
  int *v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+58h] [rbp-A8h]
  int v17; // [rsp+5Ch] [rbp-A4h]
  WCHAR *v18; // [rsp+60h] [rbp-A0h] BYREF
  int v19; // [rsp+68h] [rbp-98h]
  int v20; // [rsp+6Ch] [rbp-94h]
  int *v21; // [rsp+70h] [rbp-90h]
  int v22; // [rsp+78h] [rbp-88h]
  int v23; // [rsp+7Ch] [rbp-84h]
  LCTYPE *p_Buffer; // [rsp+80h] [rbp-80h]
  int v25; // [rsp+88h] [rbp-78h]
  int v26; // [rsp+8Ch] [rbp-74h]
  LPCWSTR v27; // [rsp+90h] [rbp-70h]
  int v28; // [rsp+98h] [rbp-68h]
  int v29; // [rsp+9Ch] [rbp-64h]
  WCHAR Filename[512]; // [rsp+A0h] [rbp-60h] BYREF

  RegHandle = 0LL;
  v14 = Locale;
  Buffer = LCType;
  v4 = NlsValidateLocale((int *)&v14, 0);
  if ( !v4 || !lpLCData )
  {
    v5 = 87;
    goto LABEL_13;
  }
  if ( (unsigned int)CheckGroupPolicyEnabled((__int64)L"PreventUserOverrides", 1) )
  {
    NlsEventDataDescCreate(&v15, 1LL, &v12, 4LL);
    NlsEventDataDescCreate(&v18, 0LL, Filename, 1024LL);
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_POLICY_NO_USER_OVERRIDE, 2u, (_EVENT_DATA_DESCRIPTOR *)&v15);
    v5 = 1260;
LABEL_13:
    SetLastError_0(v5);
    return 0;
  }
  v6 = Buffer;
  Buffer &= ~0x40000000u;
  LODWORD(v6) = Buffer;
  if ( !(unsigned int)SetLocaleInfoHelper((unsigned int *)v4, v6, (__int16 *)lpLCData) )
    return 0;
  if ( !EtwEventRegister(&NLS_ETW_PROVIDER, 0LL, 0LL, &RegHandle)
    && EtwEventEnabled(RegHandle, &NLS_ETW_EVENT_SET_LOCALE_INFO) )
  {
    if ( GetModuleFileNameW(0LL, Filename, 0x200u) )
    {
      UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
      v17 = 0;
      v15 = &v12;
      v12 = UniqueProcess;
      v18 = Filename;
      v16 = 4;
      EtwStringByteSize = NlsGetEtwStringByteSize((__int64)Filename);
      v20 = 0;
      v23 = 0;
      v26 = 0;
      v19 = EtwStringByteSize;
      p_Buffer = &Buffer;
      v21 = v4;
      v22 = 4;
      v25 = 4;
      v27 = lpLCData;
      v9 = NlsGetEtwStringByteSize((__int64)lpLCData);
      v29 = 0;
      v28 = v9;
      NlsWriteEtwEvent(RegHandle, &NLS_ETW_EVENT_SET_LOCALE_INFO, 5u, (_EVENT_DATA_DESCRIPTOR *)&v15);
    }
    EtwEventUnregister(RegHandle);
  }
  RtlPublishWnfStateData(WNF_NLS_LOCALE_INFO_CHANGED, 0LL, &Buffer, 4u, 0LL);
  return 1;
}
