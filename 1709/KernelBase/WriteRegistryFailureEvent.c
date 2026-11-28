/*
 * XREFs of WriteRegistryFailureEvent @ 0x180005BA0
 * Callers:
 *     OpenRegistryInternationalKey @ 0x18002B6B0 (OpenRegistryInternationalKey.c)
 *     OpenLocaleKey @ 0x18002BEB0 (OpenLocaleKey.c)
 *     OpenAltSortsKey @ 0x18002C0C0 (OpenAltSortsKey.c)
 *     OpenLangGroupsKey @ 0x18002C2D0 (OpenLangGroupsKey.c)
 *     OpenSortingKey @ 0x18002CB50 (OpenSortingKey.c)
 *     OpenRegKeyForUser @ 0x18002FC30 (OpenRegKeyForUser.c)
 *     OpenCodePageKey @ 0x180066D40 (OpenCodePageKey.c)
 *     GetUserGeoID @ 0x1800731C0 (GetUserGeoID.c)
 *     CreateTransientLocales @ 0x180074470 (CreateTransientLocales.c)
 *     OpenExtendedLocaleKey @ 0x18007EE90 (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x18007F090 (OpenCustomLocaleKey.c)
 *     SetTwoDigitYearInfo @ 0x1800BA240 (SetTwoDigitYearInfo.c)
 *     OpenJapaneseErasKey @ 0x1800C2A60 (OpenJapaneseErasKey.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800C32B8 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     NlsGetEtwStringByteSize @ 0x180005CA8 (NlsGetEtwStringByteSize.c)
 *     NlsWriteEtwEvent @ 0x180005CD0 (NlsWriteEtwEvent.c)
 *     FormatMessageW @ 0x1800467B0 (FormatMessageW.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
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
  WCHAR Buffer[512]; // [rsp+80h] [rbp-80h] BYREF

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
