/*
 * XREFs of SetCalendarInfoW @ 0x1800B6C30
 * Callers:
 *     <none>
 * Callees:
 *     NlsGetEtwStringByteSize @ 0x1800045F0 (NlsGetEtwStringByteSize.c)
 *     NlsWriteEtwEvent @ 0x180004620 (NlsWriteEtwEvent.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 *     NlsStrLenW @ 0x18002BC44 (NlsStrLenW.c)
 *     GetCalendar @ 0x18002FFA0 (GetCalendar.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     SetTwoDigitYearInfo @ 0x1800B7C50 (SetTwoDigitYearInfo.c)
 *     NlsEventDataDescCreate @ 0x1800BE950 (NlsEventDataDescCreate.c)
 */

BOOL __stdcall SetCalendarInfoW(LCID Locale, CALID Calendar, CALTYPE CalType, LPCWSTR lpCalData)
{
  LCID *v5; // rsi
  int v6; // edi
  __int64 v7; // rcx
  DWORD v8; // ecx
  int v9; // edi
  int EtwStringByteSize; // eax
  ULONG Value; // [rsp+20h] [rbp-E0h] BYREF
  CALID v13; // [rsp+28h] [rbp-D8h] BYREF
  LCID v14; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v15[8]; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v17[16]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v18[16]; // [rsp+60h] [rbp-A0h] BYREF
  LCID *v19; // [rsp+70h] [rbp-90h]
  int v20; // [rsp+78h] [rbp-88h]
  int v21; // [rsp+7Ch] [rbp-84h]
  CALID *v22; // [rsp+80h] [rbp-80h]
  int v23; // [rsp+88h] [rbp-78h]
  int v24; // [rsp+8Ch] [rbp-74h]
  CALTYPE *v25; // [rsp+90h] [rbp-70h]
  int v26; // [rsp+98h] [rbp-68h]
  int v27; // [rsp+9Ch] [rbp-64h]
  LPCWSTR v28; // [rsp+A0h] [rbp-60h]
  int v29; // [rsp+A8h] [rbp-58h]
  int v30; // [rsp+ACh] [rbp-54h]
  _BYTE v31[528]; // [rsp+C0h] [rbp-40h] BYREF
  CALTYPE v32; // [rsp+320h] [rbp+220h] BYREF

  v32 = CalType;
  v14 = Locale;
  v13 = Calendar;
  v5 = NlsValidateLocale(&v14, 0);
  if ( !v5 )
    goto LABEL_12;
  if ( !lpCalData )
    goto LABEL_12;
  v6 = NlsStrLenW(lpCalData) + 1;
  v7 = GetCalendar((__int64)v5, v13);
  if ( !v7 )
    goto LABEL_12;
  v32 &= ~0x40000000u;
  if ( v32 != 48 )
  {
    v8 = 1004;
LABEL_13:
    SetLastError_0(v8);
    return 0;
  }
  Value = *(unsigned __int16 *)(v7 + 2);
  if ( Value <= 0x63
    || (Value = 0,
        RtlInitUnicodeString(&DestinationString, lpCalData),
        RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value),
        v6 > 5)
    || Value - 99 > 0x26AC )
  {
LABEL_12:
    v8 = 87;
    goto LABEL_13;
  }
  v9 = SetTwoDigitYearInfo(v13, lpCalData, (unsigned int)v6);
  if ( v9 )
  {
    NlsEventDataDescCreate(v17, 1LL, v15, 4LL);
    NlsEventDataDescCreate(v18, 0LL, v31, 520LL);
    v21 = 0;
    v24 = 0;
    v27 = 0;
    v22 = &v13;
    v25 = &v32;
    v19 = v5;
    v20 = 4;
    v23 = 4;
    v26 = 4;
    v28 = lpCalData;
    EtwStringByteSize = NlsGetEtwStringByteSize((__int64)lpCalData);
    v30 = 0;
    v29 = EtwStringByteSize;
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_SET_CALENDAR_INFO, 6u, (_EVENT_DATA_DESCRIPTOR *)v17);
  }
  return v9;
}
