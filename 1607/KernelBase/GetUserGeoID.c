/*
 * XREFs of GetUserGeoID @ 0x1800682F0
 * Callers:
 *     <none>
 * Callees:
 *     QueryRegValue @ 0x18002770C (QueryRegValue.c)
 *     OpenRegKeyForUser @ 0x180029C30 (OpenRegKeyForUser.c)
 *     StringCchCopyW @ 0x180032AF0 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

GEOID __stdcall GetUserGeoID(GEOCLASS GeoClass)
{
  GEOID v1; // ebx
  const WCHAR *v2; // rdi
  size_t v3; // rdx
  HANDLE Handle; // [rsp+30h] [rbp-2E8h] BYREF
  char *v6; // [rsp+38h] [rbp-2E0h] BYREF
  wchar_t pszDest[80]; // [rsp+40h] [rbp-2D8h] BYREF
  char v8; // [rsp+E0h] [rbp-238h] BYREF

  Handle = 0LL;
  v1 = -1;
  if ( GeoClass == 14 )
  {
    v2 = L"Region";
  }
  else
  {
    if ( GeoClass != 16 )
      return v1;
    v2 = L"Nation";
  }
  if ( (unsigned int)OpenRegKeyForUser(&Handle, 0LL, (size_t *)L"Control Panel\\International\\Geo", 0x20019u, 1u) )
  {
    RtlSetLastWin32Error(0x3F1u);
  }
  else
  {
    v6 = &v8;
    if ( (int)QueryRegValue(Handle, v2, (void **)&v6, 0x214u, 1, 0LL) >= 0 && *((_DWORD *)v6 + 3) > 2u )
    {
      if ( (*((_DWORD *)v6 + 3) & 0xFFFFFFFE) > 0xA0 )
        v3 = 80LL;
      else
        v3 = (unsigned __int64)*((unsigned int *)v6 + 3) >> 1;
      StringCchCopyW(pszDest, v3, (STRSAFE_LPCWSTR)&v6[*((unsigned int *)v6 + 2)]);
      v1 = _wtol(pszDest);
    }
    if ( Handle )
      NtClose(Handle);
  }
  return v1;
}
