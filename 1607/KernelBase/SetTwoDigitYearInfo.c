/*
 * XREFs of SetTwoDigitYearInfo @ 0x1800A5AB4
 * Callers:
 *     SetCalendarInfoW @ 0x1800A4B70 (SetCalendarInfoW.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     NlsConvertIntegerToString @ 0x18001FDE4 (NlsConvertIntegerToString.c)
 *     OpenRegKeyForUser @ 0x180029C30 (OpenRegKeyForUser.c)
 *     SetRegValue @ 0x1800721F8 (SetRegValue.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall SetTwoDigitYearInfo(ULONG a1, void *a2, int a3)
{
  unsigned int v6; // ebx
  DWORD v7; // ecx
  ULONG v9; // esi
  NTSTATUS v10; // edi
  ULONG v11; // r9d
  const WCHAR *v12; // rdx
  HANDLE Handle[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE ApiMessage[64]; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+80h] [rbp-80h]
  wchar_t v16[264]; // [rsp+1F0h] [rbp+F0h] BYREF

  v6 = 0;
  Handle[0] = 0LL;
  if ( (int)OpenRegKeyForUser(
              Handle,
              0LL,
              (size_t *)L"Control Panel\\International\\Calendars\\TwoDigitYearMax",
              0x2001Fu,
              3u) < 0 )
  {
    if ( (int)OpenRegKeyForUser(Handle, 0LL, (size_t *)L"Control Panel\\International\\Calendars", 0x2001Fu, 3u) < 0
      || (NtClose(Handle[0]),
          (int)OpenRegKeyForUser(
                 Handle,
                 0LL,
                 (size_t *)L"Control Panel\\International\\Calendars\\TwoDigitYearMax",
                 0x2001Fu,
                 3u) < 0) )
    {
      v7 = 1359;
LABEL_5:
      SetLastError_0(v7);
      return 0LL;
    }
  }
  if ( !a1 || a1 > 2 && a1 - 9 > 3 )
  {
    if ( NlsConvertIntegerToString(a1, 0xAu, 0, v16, 0x104u) )
    {
      NtClose(Handle[0]);
      v7 = 87;
      goto LABEL_5;
    }
    v11 = 2 * a3;
    v12 = v16;
    goto LABEL_18;
  }
  v9 = 2 * a3;
  v10 = SetRegValue(Handle[0], L"1", a2, v9);
  if ( v10 >= 0 )
  {
    v10 = SetRegValue(Handle[0], L"2", a2, v9);
    if ( v10 >= 0 )
    {
      v10 = SetRegValue(Handle[0], L"9", a2, v9);
      if ( v10 >= 0 )
      {
        v10 = SetRegValue(Handle[0], L"10", a2, v9);
        if ( v10 >= 0 )
        {
          v10 = SetRegValue(Handle[0], L"11", a2, v9);
          if ( v10 >= 0 )
          {
            v11 = v9;
            v12 = L"12";
LABEL_18:
            v10 = SetRegValue(Handle[0], v12, a2, v11);
          }
        }
      }
    }
  }
  if ( !v10 )
  {
    v15 = 0;
    CsrClientCallServer(ApiMessage, 0LL, (CSR_API_NUMBER)0x1001C, 4u);
  }
  NtClose(Handle[0]);
  LOBYTE(v6) = v10 == 0;
  return v6;
}
