/*
 * XREFs of WriteRegistryFailureEvent @ 0x1800044E8
 * Callers:
 *     CreateTransientLocales @ 0x18000E260 (CreateTransientLocales.c)
 *     OpenSortingKey @ 0x180021CF0 (OpenSortingKey.c)
 *     OpenRegistryInternationalKey @ 0x180031500 (OpenRegistryInternationalKey.c)
 *     OpenRegKeyForUser @ 0x180031B80 (OpenRegKeyForUser.c)
 *     OpenCodePageKey @ 0x180060530 (OpenCodePageKey.c)
 *     OpenLangGroupsKey @ 0x1800691D0 (OpenLangGroupsKey.c)
 *     OpenAltSortsKey @ 0x1800693E0 (OpenAltSortsKey.c)
 *     OpenLocaleKey @ 0x1800695F0 (OpenLocaleKey.c)
 *     GetUserGeoID @ 0x18006ACF0 (GetUserGeoID.c)
 *     OpenExtendedLocaleKey @ 0x180076780 (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x180076990 (OpenCustomLocaleKey.c)
 *     SetTwoDigitYearInfo @ 0x1800B7C50 (SetTwoDigitYearInfo.c)
 *     OpenJapaneseErasKey @ 0x1800BFC04 (OpenJapaneseErasKey.c)
 *     SetUserGeoID @ 0x1800C05B0 (SetUserGeoID.c)
 * Callees:
 *     NlsGetEtwStringByteSize @ 0x1800045F0 (NlsGetEtwStringByteSize.c)
 *     NlsWriteEtwEvent @ 0x180004620 (NlsWriteEtwEvent.c)
 *     FormatMessageW @ 0x1800366B0 (FormatMessageW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall WriteRegistryFailureEvent(__int64 a1, int a2)
{
  NTSTATUS v2; // edx
  ULONG v3; // eax
  unsigned int v4; // ebx
  void *v5; // rdx
  int v7; // [rsp+40h] [rbp-C0h] BYREF
  ULONG v8; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v9; // [rsp+50h] [rbp-B0h] BYREF
  int v10; // [rsp+58h] [rbp-A8h]
  int v11; // [rsp+5Ch] [rbp-A4h]
  ULONG *v12; // [rsp+60h] [rbp-A0h]
  __int64 v13; // [rsp+68h] [rbp-98h]
  WCHAR *v14; // [rsp+70h] [rbp-90h]
  int EtwStringByteSize; // [rsp+78h] [rbp-88h]
  int v16; // [rsp+7Ch] [rbp-84h]
  WCHAR Buffer[512]; // [rsp+90h] [rbp-70h] BYREF

  v7 = a2;
  v9 = a1;
  v10 = ((__int64 (*)(void))NlsGetEtwStringByteSize)();
  v11 = 0;
  if ( v2 == 1073741833 )
  {
    v4 = 1;
    v5 = &NLS_ETW_EVENT_REG_KEY_OPEN_WARNING;
  }
  else
  {
    v3 = RtlNtStatusToDosError(v2);
    v8 = v3;
    v13 = 4LL;
    if ( v3 == 317 )
    {
      v4 = 2;
      v12 = (ULONG *)&v7;
      v5 = &NLS_ETW_EVENT_REG_KEY_OPEN_FAILURE_NTSTATUS;
    }
    else
    {
      v12 = &v8;
      v4 = 3;
      if ( !FormatMessageW(0x1000u, 0LL, v3, 0x400u, Buffer, 0x200u, 0LL) )
        Buffer[0] = 0;
      v14 = Buffer;
      EtwStringByteSize = NlsGetEtwStringByteSize(Buffer);
      v5 = &NLS_ETW_EVENT_REG_KEY_OPEN_FAILURE_WIN32_ERROR;
      v16 = 0;
    }
  }
  return NlsWriteEtwEvent(0LL, v5, v4, &v9);
}
